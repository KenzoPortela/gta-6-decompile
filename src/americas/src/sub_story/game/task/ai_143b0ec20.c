#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b0ec20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/task/ai_141f657f0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_143b0ec20(struct s_143b0ec20_0 *a1)
{
    struct s_144e258f0_0 *v1;
    struct s_141221a60_0 *v2;
    void *v3, *v11, *v18, *v19;
    struct s_143b0ec20_32 *v4, *v5, *v38;
    uint32_t v6, v13, v16, v17, v35, v36;
    int32_t v7, v22, v28, v29;
    uint128_t v8, v23, v24, v25, v26, v30, v31, v32;
    int64_t v9;
    float v10, v27, v33;
    uint64_t v12, v14, v37;
    struct s_143b0ec20_33 *v15;
    struct s_144e40a00_0 *v20;
    uint8_t v21;
    bool v34;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_144e258f0_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141221a60_0 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        if (sub_141221a60(v2) != 0) {
            a1->f0x24_8 = 1;
        }
    }
    v3 = (void *)sub_144e3bfa0(v1);
    v4 = (struct s_143b0ec20_32 *)sub_144e8f430(v3, *(uint32_u *)&g_1492d7a14);
    if (v4 != NULL) {
        if (a1->f0x24_8 != 1) {
            v5 = (struct s_143b0ec20_32 *)v4->f0x10_64;
            v5->f0x38_8 = 2;
            v5->f0x18_32 = 0x41000000;
            v5->f0x28_32 = 0x3f0a3d71;
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                local_b8 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_b8, local_108);
                v7 = v6 - 1;
                if (v7 >= 0) {
                    v8 = *(uint128_t *)local_108;
                    *(ptr_u *)&local_108[24] = v4;
                    v9 = (uint64_t)(uint32_t)v7 + 1;
                    v1 = NULL;
                    v10 = 100000000.0f;
                    for (;;) {
                        v11 = (void *)a1->f0x18_64;
                        v12 = (uint64_t)v11 + (v9 << 2) - 4;
                        v13 = *(uint32_u *)v12;
                        v14 = (uint64_t)v13 & 0x1ffff;
                        if (v14 != 0x1ffff) {
                            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                            if (v15 != NULL) {
                                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                                    v17 = v15->f0x30_32;
                                    if ((v16 & v17) == v17) {
                                        v18 = (void *)v15->f0x0_64;
                                        if (v18 != NULL) {
                                            v19 = v18 + (uint32_t)v14 * v15->f0x8_32;
                                            v20 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v19 + 156));
                                            if (v20 != NULL) {
                                                v21 = *(uint8_t *)(v19 + 48);
                                                local_10c = (uint32_t)(uint64_t)v1;
                                                v22 = v21 == 3 ? (uint32_t)20 : 10;
                                                sub_144e40a00(v20, &local_c8);
                                                v23 = local_c8;
                                                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                                v27 = as_f32(rsqrtss((uint32_t)v26));
                                                v28 = f32_to_i32_trunc(as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32))));
                                                v29 = v28 < 99 ? v28 : 99;
                                                local_e8 = *(uint128_t *)(v19 + 112);
                                                sub_144dc3790(&local_e8, &local_d8);
                                                v30 = v_fsub32x4(v8, local_d8);
                                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                                v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                                                v34 = ((v22 < v28) & (v10 > v33)) != 0;
                                                if (!v34) {
                                                    v33 = v10;
                                                }
                                                v1 = (struct s_144e258f0_0 *)(uint64_t)(v34 ? (uint32_t)v29 : local_10c);
                                                v10 = v33;
                                            }
                                            goto continue_b23;
                                        }
                                    }
                                }
                            }
                        }
                        v35 = a1->f0x14_32;
                        if ((uint32_t)v9 == v35) {
                            v36 = v9;
                        } else {
                            *(uint32_u *)v12 = *(uint32_u *)(v11 + ((uint64_t)(v35 - 1) << 2));
                            v36 = a1->f0x14_32;
                        }
                        a1->f0x14_32 = v36 - 1;
                    continue_b23:
                        if (v9 > 1) {
                            v9 = v9 - 1;
                        } else {
                            break;
                        }
                    }
                    v4 = *(ptr_u *)&local_108[24];
                    *(uint32_u *)(v4->f0x10_64 + 52) = (int32_t)(uint64_t)v1 > (int32_t)a1->f0x20_32 ? (uint32_t)0xff0000ff : 0xff00ff00;
                    if ((int32_t)(uint64_t)v1 < 1) {
                        v37 = (uint64_t)&g_14678a350;
                        v38 = v4;
                        sub_141f657f0(v4, 0, v37);
                        v4 = v38;
                        return (v4 != NULL) & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                    }
                    sub_1428bbc20(local_108, "%d", (uint32_t)(uint64_t)v1);
                    v37 = (uint64_t)local_108;
                    v38 = v4;
                    sub_141f657f0(v4, 0, v37);
                    v4 = v38;
                    return (v4 != NULL) & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                }
            }
            v5->f0x34_32 = (int32_t)a1->f0x20_32 < 0 ? (uint32_t)0xff0000ff : 0xff00ff00;
            v37 = (uint64_t)&g_14678a350;
            v38 = v4;
            sub_141f657f0(v4, 0, v37);
            v4 = v38;
            return (v4 != NULL) & (uint8_t)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        }
        sub_1428bbc20(local_108, &g_14678a350);
        sub_141f657f0(v4, 0, local_108);
        *(uint32_u *)(v4->f0x10_64 + 24) = 0;
        v1 = NULL;
    }
    return (v4 != NULL) & (uint8_t)(uint64_t)v1;
}
