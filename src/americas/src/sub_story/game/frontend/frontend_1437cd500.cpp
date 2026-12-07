#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cd500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

int32_t class_14650a270::vf11(uint64_t a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v24, v36, v39, v43;
    uint32_t v2, v4, v5, v6, v11, v12, v23, v25, v27, v31, v33, v37, v42, v44;
    struct s_1437cd500_32 *v3;
    void *v7, *v8, *v28, *v29, *v30, *v35, *v38, *v40;
    uint16_t v9;
    struct s_1437cd500_33 *v10;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20;
    float v21, v22;
    struct s_1437cd500_34 *v26;
    uint8_t v32;
    struct s_1437cd500_35 *v34;
    struct s_1437cd500_36 *v41;
    uint8_t local_78[16];
    uint32_t local_64;
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf11(((struct s_140506590_37 *)(a2)));
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    if (a3 == NULL) {
        v1 = 13;
    } else {
        v2 = *(uint32_u *)(a2 + 168);
        if (v2 == 0x1ffff) {
            return 6;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            return 6;
        }
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            return 6;
        }
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            return 6;
        }
        v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
        v9 = *(uint16_u *)(((char *)(v8)) + 76);
        if ((uint8_t)sub_1433e2c10(v9) == 0) {
            v1 = 6;
        } else {
            v10 = (struct s_1437cd500_33 *)sub_144f1b9b0(v9);
            if (v10 == NULL) {
                return 6;
            }
            if (v10->f0xea_8 == 0) {
                if ((uint8_t)sub_140b89d40(((void *)(a2))) != 0) {
                    return 10;
                }
            }
            if ((uint8_t)sub_140bae2c0(((struct s_140090fb0_0 *)(v8)), v9) != 0) {
                return 8;
            }
            if ((uint8_t)sub_140bae580(((struct s_140090fb0_0 *)(v8)), v9) == 0) {
                if ((uint8_t)sub_140bae8d0(((struct s_140090fb0_0 *)(v8)), v9, 1) != 0) {
                    return 8;
                }
                v11 = v10->f0x2c_32;
                if ((v11 >> 25) & 1) {
                    v12 = v11;
                } else {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(a2 + 96)), local_78);
                    v13 = *(uint128_t *)(this->f0x38_64 + 112);
                    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v15 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)local_78), *(uint128_u *)(a2 + 64)), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                        return 1;
                    }
                    v12 = v10->f0x2c_32;
                }
                if (!((v12 >> 27) & 1)) {
                    sub_144fa06a0(((struct s_1401013c0_1 *)(a2 + 96)), local_78);
                    v17 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v19 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v18, v18, 1, 3)), 0x4200000042000000, v_fneg32x4(v17)), *(uint128_u *)local_78), *(uint128_u *)(a2 + 64)), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                        return 2;
                    }
                }
                if ((*(uint8_t *)(((char *)(v8)) + 89) & 0x10) == 0) {
                    *(uint32_u *)local_78 = 0;
                    sub_1402ba4e0(a3, local_78, local_5c);
                    v21 = v10->f0xf0_f32;
                    v22 = as_f32(v10->f0xec_32);
                    if (v21 >= 0.0f) {
                        if (1.0f >= v21) {
                            local_64 = 0;
                            sub_1402ba4e0(a3, local_60, &local_64);
                            v22 = v21 * as_f32(local_64);
                            a2 = (uint64_t)&local_64;
                        }
                    }
                    if (v22 >= 1.1920929e-7f) {
                        if (*(float_u *)local_78 > v22) {
                            return 9;
                        }
                    }
                }
                v23 = *(uint32_u *)(((char *)(v8)) + 72);
                if (v23 == 0) {
                    return 0;
                }
                v24 = 0;
                for (;;) {
                    v25 = *(uint32_u *)(((char *)(v8)) + (v24 << 2) + 40);
                    if ((v25 & 0x3f8000) == 0x68000) break;
                    v24 = v24 + 1;
                    if (v23 == v24) {
                        return 0;
                    }
                }
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6f8));
                v27 = v25 & 0x7fff;
                v28 = (void *)v26->f0x0_64;
                if (((v28 == NULL) | ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & v26->f0x30_32) != 0)) != 0) {
                    return 0;
                }
                v29 = ((char *)(v28)) + v27 * v26->f0x8_32;
                v30 = ((char *)(v29)) + 4;
                v31 = *(uint32_u *)v30;
                *(uint32_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = 0;
                v32 = v31 == 0;
                sub_1453b7790(((struct s_14075cca0_32 *)(local_78)));
                v33 = *(uint32_u *)v30;
                if (v33 != 0) {
                    v34 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
                    v35 = *(ptr_u *)(((char *)(v29)) + 8);
                    v36 = (uint64_t)v33 << 4;
                    v37 = v34->f0x0_32;
                    v38 = (void *)v34->f0x8_64;
                    v39 = 0;
                    do {
                        v40 = ((char *)(v35)) + v39;
                        v41 = (struct s_1437cd500_36 *)sub_14513c8c0(v37, v38, *(uint64_u *)v40);
                        if (v41 == NULL) goto continue_b45;
                        v42 = *(uint32_u *)(((char *)(v40)) + 8);
                        if (((uint8_t)v42 & 1) != 0) {
                            v32 = (uint8_t)sub_140d56bf0(v41->f0x70_32);
                        }
                        if (((uint8_t)v42 & 8) != 0) {
                            v32 = (v41->f0x73_8 & 4) >> 2;
                        }
                        if (((uint8_t)v42 & 4) != 0) {
                            v43 = sub_140d56bf0(v41->f0x70_32);
                            v32 = (uint8_t)v43 ^ 1;
                        }
                        v44 = v42 & 2;
                        v32 = (uint8_t)(v44 >> 1) | v32;
                    continue_b45:
                        v39 = v39 + 16;
                    } while (v36 != v39);
                }
                while (*(uint32_u *)local_78 != 0) {
                    sub_1453b77c0(((struct s_14075cca0_32 *)(local_78)));
                }
                return (uint64_t)((v32 & 1) != 0 ? (uint32_t)0 : 15);
            }
            v1 = 8;
        }
    }
    return v1;
}
