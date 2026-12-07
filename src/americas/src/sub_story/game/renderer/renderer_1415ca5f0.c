#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/audio/audio_1419ed290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_1415ca5f0(void *a1, struct s_14522cfc0_0 *a2, struct s_1415ca5f0_2 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v34;
    float v2, v9, v28, v31, v32;
    struct s_1415ca5f0_32 *v3;
    void *v4, *v14, *v36, *v40, *v42, *v49, *v50, *v57;
    uint64_t v6, v7, v10, v11, v13, v15, v35, v38, v47, v56;
    struct s_1415ca5f0_34 *v8;
    uint128_t v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v46, v48;
    struct s_1415ca5f0_35 *v33;
    uint8_t v37, v41, v43, v44, v45, v51, v52, v55;
    struct s_1415ca5f0_36 *v39;
    bool v53, v54;
    uint8_t local_1a8[16];
    uint32_t local_17c;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[8];
    uint8_t local_d8[40];
    uint128_t local_a8;

    v1 = a3->f0x10_32;
    if (v1 == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        v2 = a3->f0x60_f32;
        *(uint64_u *)&local_d8[32] = 0;
        v3 = *(ptr_u *)&g_14abbf348;
        v4 = (void *)a5;
        *(ptr_u *)&local_178[24] = a1;
        *(ptr_u *)&local_158[24] = a4;
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(uint128_t *)local_178 = *(uint128_t *)((void *)a3 + 48);
        v5 = *(uint32_u *)(a3->f0x8_64 + 32);
        v6 = v3->f0x28_64 + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) {
                v7 = 0;
            } else if ((v8->f0x154_8 & 1) == 0) {
                v7 = 0;
            } else {
                v7 = v8->f0x48_64;
            }
        }
        v9 = v2 + -0.1f;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 3;
        v10 = 62;
        v11 = v7;
        v12 = 0;
        v13 = v1;
        do {
            v14 = (void *)a3->f0x0_64;
            v15 = a3->f0x8_64 + v10;
            v16 = *(uint128_t *)(v14 + 48);
            v17 = *(uint128_t *)(v14 + 96);
            v18 = *(uint32_u *)(v15 - 18);
            v19 = *(uint128_t *)(v14 + 64);
            v20 = *(uint32_u *)(v15 - 10);
            v21 = *(uint128_t *)(v14 + 80);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v15 - 2),   &v22);
            v23 = (uint32_t)v22;
            v24 = v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17)));
            *(uint128_t *)local_158 = v24;
            v25 = *(uint32_u *)(v15 - 14);
            v26 = *(uint32_u *)(v15 - 6);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v15,   &v27);
            v28 = *(float_u *)&local_178[8];
            v29 = (uint32_t)v27;
            v30 = v_fmuladd32x4(v21, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v17)));
            local_138 = v30;
            v31 = as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2));
            v32 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2));
            v33 = *(ptr_u *)&g_14abbf348;
            *(uint128_t *)local_178 = *(uint128_t *)(!(v28 > f32_min_x86(v32, v31)) ? (uint64_t)local_178 : (v31 > v32 ? (uint64_t)&local_138 : (uint64_t)local_158));
            v34 = *(uint32_u *)(v15 - 30);
            v35 = v33->f0x28_64 + ((uint32_t)(uint16_t)v34 << 4);
            if (*(uint16_u *)(v35 + 8) != (uint16_t)(v34 >> 16)) {
                v36 = (void *)a5;
                v37 = *(uint8_t *)v36 & 0xfe;
                v38 = 0;
                *(uint8_t *)a5 = v37;
            } else {
                v39 = *(ptr_u *)v35;
                if (v39 == NULL) {
                    v40 = (void *)a5;
                    v41 = *(uint8_t *)v40 & 0xfe;
                    v38 = 0;
                    *(uint8_t *)a5 = v41;
                } else {
                    if ((v39->f0x154_8 & 1) == 0) {
                        v38 = 0;
                    } else {
                        v38 = v39->f0x48_64;
                    }
                    if (v7 != v38) {
                        v42 = (void *)a5;
                        v43 = *(uint8_t *)v42;
                        v44 = v43;
                        if (v11 != v7 && v11 != v38) {
                            v44 = v43 & 0xfe;
                        }
                        v45 = v44 & 0xfd;
                        v11 = v38;
                        *(uint8_t *)a5 = v45;
                    } else {
                        v11 = v7;
                    }
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) != 0) {
                v46 = *(uint128_t *)local_158;
                local_108 = v12;
                local_f8 = v46;
                v47 = sub_1419ed520(a2, a3, &local_108, &local_f8, local_d8);
                if ((uint8_t)v47 != 0) goto L_b21;
            }
            v48 = *(uint128_t *)local_158;
            local_118 = local_138;
            local_128 = v48;
            v47 = sub_1419ed520(a2, a3, &local_128, &local_118, local_d8);
            if ((uint8_t)v47 != 0) goto L_b21;
            v10 = v10 + 64;
            v12 = v30;
            v13 = v13 - 1;
        } while (v13 != 0);
        *(uint128_t *)*(uint64_u *)&local_178[24] = 0;
    }
    return;
L_b21:
    if (*(float_u *)&local_d8[8] - a3->f0x38_f32 >= v9) {
        *(uint128_t *)*(uint64_u *)&local_178[24] = 0;
        return;
    }
    v49 = *(ptr_u *)&local_158[24];
    v50 = (void *)a5;
    *(uint64_u *)v49 = v38;
    v51 = *(uint8_t *)v50;
    v52 = v51;
    if ((v51 & 2) == 0) {
        v53 = v7 == 0;
        v54 = v38 == 0;
        if (v7 == v38 || v53 ^ v54) {
            v55 = v51 & 0xfc;
            *(uint8_t *)v50 = v55;
            v38 = *(uint64_u *)v49;
            v52 = v55;
        }
    }
    if (v7 == v38) {
        *(uint8_t *)v50 = v52 | 2;
    }
    local_17c = 0;
    sub_145362750(local_e0);
    local_a8 = *(uint128_t *)local_178;
    *(uint128_u *)local_1a8 = 0;
    v56 = sub_144f413e0(&local_a8, &local_17c, 0, 0, *(uint64_u *)local_1a8, __unset(stack_30), 1, local_e0, 0);
    v57 = *(ptr_u *)&local_178[24];
    if ((uint32_t)v56 != 0 && as_f32(local_17c) - *(float_u *)&local_178[8] > 0.5f) {
        *(uint8_t *)v50 = *(uint8_t *)v50 | 4;
    }
    *(uint128_t *)v57 = *(uint128_t *)local_d8;
    return;
}
