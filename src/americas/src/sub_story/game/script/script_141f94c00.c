#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f94c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa4330.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0640.h"
#include "americas/src/sub_story/game/script/script_144ed4970.h"

void sub_141f94c00(void)
{
    struct s_141f94c00_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v24, v38, v40, v41, v42, v43;
    uint64_t v3, v8, v15, v23, v25, v27, v39;
    void *v4, *v12, *v16, *v29, *v36;
    struct s_141f94c00_33 *v9;
    int32_t v11;
    uint128_t v13, v14, v17, v18, v19, v20, v31, v32, v33, v34, v35;
    struct s_141f94c00_34 *v21;
    uint16_t v22, v26;
    struct s_141f94c00_35 *v28;
    struct class_14646fe50 *v30;
    struct s_144eb0640_2 *v37;
    uint16_t local_122;
    uint32_t local_120;
    uint8_t local_11c[36];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(ptr_u *)&g_149e58198;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                *(uint8_t *)&g_149588659 = 0;
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        *(uint8_t *)&g_149588659 = 0;
        return;
    }
    v7 = v2;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v9 = *(ptr_u *)(v8 + 400);
        if (v9 != NULL) {
            v10 = v9->f0xfc_32;
            if (v10 != 0) {
                v11 = v9->f0xc4_32;
                v12 = (void *)v9 + 208;
                if (v11 < 1) {
                    v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                } else {
                    v15 = 0;
                    v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    do {
                        if ((*(uint32_u *)(v12 + ((uint64_t)((uint32_t)v15 >> 5) << 2)) >> ((uint32_t)v15 & 0x1f)) & 1) {
                            v16 = *(ptr_u *)(v9->f0xc8_64 + (v15 << 3));
                            v17 = *(uint128_t *)(v16 + 16);
                            v18 = *(uint128_t *)(v16 + 32);
                            v19 = *(uint128_t *)(v16 + 48);
                            v20 = *(uint128_t *)(v16 + 64);
                            v14 = v_fmin_x86_32x4(v20, v_fmin_x86_32x4(v19, v_fmin_x86_32x4(v18, v_fmin_x86_32x4(v17, v14))));
                            v13 = v_fmax_x86_32x4(v20, v_fmax_x86_32x4(v19, v_fmax_x86_32x4(v18, v_fmax_x86_32x4(v17, v13))));
                        }
                        v15 = v15 + 1;
                    } while ((uint64_t)v11 != v15);
                }
                v21 = (struct s_141f94c00_34 *)v9->f0x80_64;
                v22 = v21->f0x4c_16;
                *(ptr_u *)&local_11c[4] = v21;
                if (v22 != 0) {
                    *(uint64_u *)&local_11c[12] = v9->f0x68_64;
                    v23 = 0;
                    v24 = v10;
                    v25 = 0;
                    v26 = v22;
                    do {
                        v27 = v23 << 2;
                        if ((*(uint32_u *)(*(uint64_u *)&local_11c[12] + v27) & v24) == 0) goto continue_b28;
                        v28 = *(ptr_u *)&local_11c[4];
                        local_120 = v24;
                        *(uint64_u *)&local_11c[28] = v25;
                        local_122 = v26;
                        v29 = (void *)v28->f0x8_64;
                        if (v29 == NULL) {
                            v30 = NULL;
                        } else {
                            v30 = *(ptr_u *)(v29 + v25);
                        }
                        local_f8 = 0;
                        *(ptr_u *)&local_11c[20] = v30;
                        class_14646fe50__vf68(v30, &local_f8);
                        v31 = local_f8;
                        v32 = v_fmul32x4(v31, v31);
                        v33 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v14, v13), v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v13, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000), v31) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v_shuffle32x4(v32, v32, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v26 = local_122;
                        } else {
                            sub_144d9d8a0(*(uint16_u *)(*(uint64_u *)&local_11c[20] + 162), local_11c);
                            v36 = (void *)v9->f0xc8_64;
                            v37 = *(ptr_u *)(*(uint64_u *)(v8 + 280) + (uint64_t)*(uint32_u *)local_11c * 80 + 32);
                            v38 = v9->f0xc4_32;
                            local_e8 = v31;
                            v39 = sub_144eb0640(v38, v36, v37, &local_e8, 0);
                            *(uint32_u *)(*(uint64_u *)&local_11c[12] + v27) = v39;
                            v26 = *(uint16_u *)(*(uint64_u *)&local_11c[4] + 76);
                        }
                        v25 = *(uint64_u *)&local_11c[28];
                        v24 = local_120;
                    continue_b28:
                        v23 = v23 + 1;
                        v25 = v25 + 80;
                    } while (v23 < v26);
                }
                v9->f0xfc_32 = 0;
                *(v256_u *)v12 = v256(0, 0, 0, 0);
                v7 = v1->f0xc_32;
            }
        }
        v40 = v3 + 1;
        v41 = v7 > v40 ? v7 : v40;
        v42 = v41 - 1;
        for (;;) {
            if (v42 == (uint32_t)v3) {
                v3 = v41;
                break;
            }
            v43 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v43;
                break;
            }
            v3 = v43;
        }
    } while ((uint32_t)v3 != v2);
    *(uint8_t *)&g_149588659 = 0;
    return;
}
