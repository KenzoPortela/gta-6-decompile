#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1415107e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/peds/peds_140e43150.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/system/system_141510c10.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

int8_t sub_1415107e0(struct s_1415107e0_0 *a1, struct s_1415107e0_1 *a2, void *a3, struct s_1400d0320_1 *a4)
{
    uint64_t rax;
    int16_t v1;
    uint8_t v2;
    struct s_1415107e0_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v48;
    void *v10, *v14, *v50;
    uint128_t v11, v15, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v43, v44, v45, v46, v47, v49, v52;
    struct s_1415107e0_35 *v20;
    uint64_t v22;
    struct s_1415107e0_38 *v23;
    struct s_1415107e0_41 *v42;
    v256_t v51;
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[60];

    if ((a2->f0x84_8 & 8) == 0) {
        return 1;
    }
    v1 = *(uint16_u *)(*(uint64_u *)a2->f0xf8_64 + 1124);
    if (v1 == -1) {
        return 0;
    }
    v2 = a1->f0x84_8;
    if ((v2 & 8) != 0) {
        v3 = (struct s_1415107e0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
        if (v3 != NULL) {
            v4 = v3->f0x20_32;
            if (v4 != 0) {
                v5 = v4 - 1;
                v6 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
                v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v9 = (v8 >> 16) ^ v8;
                v10 = (void *)v3->f0x28_64;
                v11 = (uint8_t)v9 & 0x7f;
                v12 = v9 >> 7;
                for (;;) {
                    v13 = v12 & v5;
                    v14 = v10 + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_141510998;
                            v19 = (v13 << 4) | v18;
                            if (v19 == -1) goto break_b13;
                            v20 = *(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                            if (v20 == NULL) goto break_b13;
                            v21 = v20->f0x50_32;
                            if (v21 == 0) goto break_b13;
                            v22 = sub_140e43150(a1->f0x58_32, v2, v21);
                            if ((uint32_t)v22 == -1) goto break_b13;
                            v23 = *(ptr_u *)(*(uint64_u *)(sub_144e4c850(a2->f0x58_32, a2->f0x84_8) + 24) + 24);
                            sub_144f4f860(v23->f0x28_64, v23->f0x38_64, (uint32_t)v1, local_118);
                            v24 = *(uint128_t *)local_118;
                            v25 = *(uint128_t *)&local_118[32];
                            v26 = *(uint128_t *)&local_118[16];
                            v27 = *(uint32_u *)&local_118[56];
                            v28 = *(uint32_u *)local_118;
                            v29 = *(uint32_u *)&local_118[16];
                            v30 = *(uint32_u *)&local_118[32];
                            v31 = *(uint32_u *)&local_118[4];
                            v32 = *(uint32_u *)&local_118[20];
                            v33 = *(uint32_u *)&local_118[36];
                            v34 = *(uint32_u *)&local_118[8];
                            v35 = *(uint32_u *)&local_118[24];
                            v36 = *(uint32_u *)&local_118[40];
                            v37 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
                            v38 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
                            v39 = *(uint32_u *)&local_118[52];
                            v40 = *(uint32_u *)&local_118[48];
                            v41 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v37, v38, 0, 4, 1, 5))));
                            v42 = *(ptr_u *)(*(uint64_u *)(sub_144e4c850(a1->f0x58_32, a1->f0x84_8) + 24) + 24);
                            sub_1401016a0(v42->f0x28_64, v42->f0x38_64, (uint32_t)v22, a3, local_158);
                            v43 = *(uint128_t *)local_158;
                            v44 = *(uint128_t *)&local_158[16];
                            v45 = *(uint128_t *)&local_158[32];
                            v46 = (uint32_t)v41;
                            v47 = v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_158[48]));
                            *(uint128_t *)local_198 = v_fmuladd32x4(v45, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v43)));
                            *(uint128_t *)&local_198[16] = v_fmuladd32x4(v45, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v43)));
                            *(uint128_t *)&local_198[32] = v_fmuladd32x4(v45, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v43)));
                            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v47)));
                            goto L_b19;
                        continue_141510998:
                            v48 = (v17 - 1) & v17;
                            v17 = v48;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        }
    }
break_b13:
    v49 = (uint128_t)as_u32((a1->f0x44_f32 - (a1->f0x34_f32 + a2->f0x34_f32) + a2->f0x44_f32) * -0.5f);
    v50 = a3 + 16;
    v51 = *(v256_u *)a3;
    v52 = v_fmuladd32x4(0, *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v50, v_fmuladd32x4(0, *(uint128_t *)a3, *(uint128_u *)(a3 + 48))));
    *(v256_u *)&local_198[16] = *(v256_u *)v50;
    *(v256_u *)local_198 = v51;
    *(uint128_t *)&local_198[48] = v52;
L_b19:
    rax = sub_141510c10(a2->f0x58_32, a2->f0x84_8, local_198, a4);
    if ((uint8_t)rax == 0) {
        return 1;
    }
    return 0;
}
