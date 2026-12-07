#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_143bd9d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

int8_t sub_141ce8220(struct s_141ce8220_0 *a1, struct s_141ce8220_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v14, *v15, *v33, *v60;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint32_t v28, v31, v32, v51, v54, v55, v58, v59;
    uint64_t v29, v36, v52, v56;
    struct s_141ce8220_32 *v30;
    struct s_141ce8220_33 *v34;
    struct s_144feb630_0 *v35;
    struct s_141ce8220_35 *v37;
    uint16_t v39;
    float v50;
    struct s_141ce8220_36 *v53;
    struct s_141ce8220_37 *v57;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[24];
    uint128_t local_108;
    uint128_t local_f8;

    if (*(uint8_t *)&g_14929cea8 != 1) {
        return 0;
    }
    v1 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a6;
    v3 = (void *)sub_14523d920(a2->f0x130_16);
    if (v3 == NULL) {
        sub_140302130(a2, local_128);
        v4 = *(uint128_t *)local_128;
        v5 = *(uint128_t *)a3;
    } else if ((uint8_t)sub_1405788f0(v3, 10) != 0) {
        if ((uint8_t)sub_143bd9d80(v3) != 0) {
            sub_140302130(a2, local_128);
            v4 = *(uint128_t *)local_128;
            v5 = *(uint128_t *)a3;
        } else {
            v5 = *(uint128_t *)a3;
            v6 = v_shuffle32x4(v_fsub32x4(v5, *(uint128_u *)a4), 0, 0, 1, 6, 3);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v4 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        }
    } else {
        sub_140302130(a2, local_128);
        v4 = *(uint128_t *)local_128;
        v5 = *(uint128_t *)a3;
    }
    sub_144f7ac60(&local_f8);
    v11 = local_f8;
    v12 = *(uint128_t *)v2;
    sub_144f7ac60(&local_108);
    v13 = local_108;
    sub_145454950(v1, local_128);
    v14 = *(ptr_u *)&local_128[8];
    v15 = *(ptr_u *)&local_128[16];
    if (v14 == v15) {
        return 0;
    }
    v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v17 = v_shuffle32x4(v4, v13, 0, 4, 1, 5);
    v18 = a5;
    v19 = v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v5));
    v20 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v17, v20, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v17, v20, 2, 6, 3, 7);
    v23 = v_shuffle32x4(v_shuffle32x4(v4, v13, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v24 = (uint32_t)v19;
    v25 = v_fmuladd32x4(v23, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v26 = v_fadd32x4(v12, v25);
    v27 = v_fsub32x4(v12, v25);
    do {
        v28 = *(uint32_u *)v14;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 == 0x1ffff) goto continue_141ce86ec;
        v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
        if (v30 == NULL) goto continue_141ce86ec;
        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
        if (((v31 >> 17) & 0x3ff) != v28 >> 22 || (v32 = v30->f0x30_32, (v31 & v32) != v32)) goto continue_141ce86ec;
        v33 = (void *)v30->f0x0_64;
        if (v33 == NULL) goto continue_141ce86ec;
        *(ptr_u *)local_128 = v14;
        v34 = v33 + (uint32_t)v29 * v30->f0x8_32;
        do {
            if ((void *)v34 != a1 && v34->f0x30_8 == 3) {
                if ((uint8_t)sub_144e23920(v34->f0x9c_32) == 0) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v34->f0x20_64 + 612)) != 0) {
                        local_138 = *(uint128_t *)((void *)v34 + 112);
                        sub_144dc3790(&local_138, &local_148);
                        v35 = (struct s_144feb630_0 *)sub_144e23bb0(v34->f0x9c_32);
                        if (v35 != NULL) {
                            v36 = (uint32_t)sub_144feb630(v35, 1);
                        } else {
                            v36 = 0;
                        }
                        v37 = (struct s_141ce8220_35 *)sub_144f1b9b0(v36);
                        if (v37 != NULL) {
                            v38 = local_148;
                            v39 = v37->f0x38_16;
                            if (((uint32_t)v39 & 0x75c) == 0) {
                                v37 = (struct s_141ce8220_35 *)(uint64_t)v39;
                            } else {
                                v40 = *(uint128_t *)((void *)v34 + 80);
                                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                v44 = rsqrtps(v43);
                                v38 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fmul32x4(v40, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v38);
                                v37 = (struct s_141ce8220_35 *)(uint64_t)v39;
                            }
                        } else {
                            v38 = local_148;
                        }
                        v45 = (uint32_t)v38;
                        v46 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_fmuladd32x4(v23, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v21, v_shuffle32x4(v45, v45, 0, 0, 0, 0)))), v_fmul32x4(v_fsub32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fadd32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = as_f32(rsqrtss((uint32_t)v49));
                        if (as_f32(a7) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v49)), 0, 32) & insert128(v49, as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * as_f32((uint32_t)v49), 0.5f), v50, v50) * as_f32((uint32_t)v49)), 0, 32)))) {
                            return 1;
                        }
                    }
                }
            }
            v14 = v14 + 4;
            for (;;) {
                if (v14 == v15) {
                    return 0;
                }
                v51 = *(uint32_u *)v14;
                v52 = (uint64_t)v51 & 0x1ffff;
                if (v52 != 0x1ffff) {
                    v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                    if (v53 != NULL) {
                        v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                        if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                            v55 = v53->f0x30_32;
                            if ((v54 & v55) != v55) {
                                v56 = 0;
                                goto continue_b29;
                            }
                            v56 = v53->f0x8_32 * (uint32_t)v52 + v53->f0x0_64;
                            goto continue_b29;
                        }
                    }
                }
                v56 = 0;
            continue_b29:
                if (v56 == 0) {
                    v14 = v14 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v52 == 0x1ffff) {
                return 0;
            }
            v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
            if (v57 == NULL) {
                return 0;
            }
            v58 = *(uint32_u *)(v57->f0x28_64 + (v52 << 2));
            if (((v58 >> 17) & 0x3ff) != v51 >> 22) {
                return 0;
            }
            v59 = v57->f0x30_32;
            if ((v58 & v59) != v59) {
                return 0;
            }
            v60 = (void *)v57->f0x0_64;
            v34 = v60 + v57->f0x8_32 * (uint32_t)v52;
        } while (v60 != NULL);
        return 0;
    continue_141ce86ec:
        v14 = v14 + 4;
    } while (v14 != v15);
    return 0;
}
