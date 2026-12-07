#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471ec70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/physics/physics_142c76f70.h"
#include "americas/src/sub_story/game/network/network_142f56410.h"
#include "americas/src/sub_story/game/physics/physics_142f56730.h"
#include "americas/src/sub_story/game/physics/physics_142f56750.h"
#include "americas/src/sub_story/game/physics/physics_142f56770.h"
#include "americas/src/sub_story/game/physics/physics_142f56790.h"
#include "americas/src/sub_story/game/physics/physics_142f567c0.h"
#include "americas/src/sub_story/game/peds/peds_14380b920.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11520.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145764420.h"
#include "americas/src/sub_story/game/peds/peds_1457b85a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145866a60.h"
#include "americas/src/sub_story/game/physics/physics_1459fccc0.h"
#include "americas/src/sub_story/game/physics/physics_1459fcd30.h"
#include "americas/src/sub_story/game/physics/physics_1459fcfc0.h"

void sub_14471ec70(struct class_14666e300 *a1)
{
    struct s_14471ec70_32 *v1;
    uint64_t v2, v6;
    struct s_14471ec70_33 *v3;
    uint32_t v4;
    struct s_14471ec70_34 *v5;
    uint8_t v7;
    uint128_t v8, v9, v10;
    struct s_1408f0f80_0 *v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14471ec70_32 *)sub_141cc1a20(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 12;
    } else {
        v3 = (struct s_14471ec70_33 *)a1->f0x10_64;
        v4 = v3->f0x9c_32;
        v5 = (struct s_14471ec70_34 *)sub_144dd7540(v4);
        if (v5 == NULL) {
            v2 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        if ((v5->f0x10_8 & 0x20) == 0 || v5->f0x898_64 == 0) {
            v2 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
        v6 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144fcdfb0)(v1->f0x88_32, 1)));
        if (v6 == 0) {
            v7 = 0;
        } else {
            local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v8 = v_fsub32x4(local_48, *(uint128_u *)(v6 + 0x2ad0));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v7 = 1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        }
        v11 = (struct s_1408f0f80_0 *)sub_144dd7510(v4);
        if ((a1->f0xca_8 & 1) == 0 && v11 != NULL && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            if ((uint8_t)sub_1408f0f80(v11, 0) == 0) {
                return;
            }
        }
        sub_141772a00(v1);
        if (v7 == 0) {
            sub_141af30b0(v1);
            v2 = 11;
        } else if ((uint8_t)sub_144720480(a1, v1->f0x88_32) != 0) {
            v2 = 8;
        } else {
            v2 = ((void * (*)(FD_ANYARGS))sub_1459fcfc0)(v1->f0x88_32, 8)   == 0 ? (uint32_t)12 : 5;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14471edd0(struct class_14666e300 *a1)
{
    struct s_14471edd0_32 *v1;
    uint64_t v2, v4;
    uint128_t v3;
    int32_t v5, v6;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[128];

    v1 = (struct s_14471edd0_32 *)sub_141cc1a20(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = sub_1459fcf60(v1->f0x88_32, ((void *)(a1->f0x10_64)));
    if (v2 == 0) {
        v3 = *(uint128_t *)(((char *)(sub_144fcdfb0(v1->f0x88_32))) + 0x2ad0);
        v4 = 0x3fff;
    } else {
        v3 = *(uint128_t *)(v2 + 32);
        v5 = ((int64_t)(v2 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
        if (__builtin_expect(!!(((v5 == -1) | (v5 >= *(uint64_u *)&g_14ab83ef0)) == 0), 0)) {
            v4 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v5 << 1)) << 16) | (v5 & 0x3fff);
        } else {
            v6 = ((int64_t)(v2 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
            if (((v6 == -1) | (v6 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                v4 = 0x3fff;
            } else {
                v4 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v6 << 1)) << 16) + (uint64_t)(v6 & 0x3fff) + 0x4000;
            }
        }
    }
    sub_1447203a0(a1, v4);
    local_f8 = v3;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_e8)), &local_f8);
    sub_1410975e0(((struct class_1464029b0 *)(local_a8)), ((struct s_1404e9720_34 *)(local_e8)));
    *(uint128_t *)&local_a8[112] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142c76f70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1411e4d50_1 *)(local_a8)), 0, 0xc6ee6b4c, 0, 0xffffffff))), 0);
    return;
}

void sub_14471ef50(struct class_14666e300 *a1)
{
    struct s_14471ef50_32 *v1;
    struct s_14471ef50_33 *v2;
    struct s_14471ef50_34 *v3;
    uint64_t v4, v5, v6, v7, v13, v21, v23, v25, v27, v30, v31, v32;
    uint32_t v8, v9, v10, v11, v20, v22;
    bool v12;
    void *v14, *v15;
    uint128_t v16, v17, v18;
    struct s_14471ef50_37 *v19;
    int32_t v24, v26, v29;
    struct s_14471ef50_36 *v28;
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[128];
    uint8_t local_88[72];

    v1 = (struct s_14471ef50_32 *)sub_141cc1a20(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14471ef50_33 *)sub_1459fcfc0(v1->f0x88_32);
    } else {
        v2 = NULL;
    }
    if ((a1->f0xca_8 & 1) == 0) {
        if (a1->f0x68_32 != 0) {
            if (a1->f0x20_64 != 0) {
                v3 = (struct s_14471ef50_34 *)a1->f0x10_64;
                if (v2 == NULL) {
                    if (v1 == NULL) {
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    if (sub_144fcdfb0(v1->f0x88_32) == 0) {
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                } else {
                    if (v2->f0x2ec0_32 == 0) {
                        sub_141af30b0(v1);
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    v5 = ((uint64_t)(sub_145764420(v2, v3)));
                    if (__builtin_expect(!!(v5 == 0), 1)) {
                        sub_141af30b0(v1);
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    v6 = *(uint64_u *)&g_14ab83ed0;
                    v7 = *(uint64_u *)&g_14ab83ef0;
                    v8 = ((int64_t)(v5 - v6) >> 4) * 1495681951922396077;
                    if (((v8 == -1) | (v8 >= v7)) == 0) {
                        v9 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v8 << 1)) << 16) | (v8 & 0x3fff);
                    } else {
                        v10 = ((int64_t)(v5 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
                        if (((v10 == -1) | (v10 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                            sub_141af30b0(v1);
                            v4 = 12;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                        }
                        v9 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v10 << 1)) << 16) + (uint64_t)(v10 & 0x3fff) + 0x4000;
                    }
                    v11 = v9 & 0x3fff;
                    if (__builtin_expect(!!((((v9 & 0xc000) != 0) | (v11 == 0x3fff)) != 0), 0)) {
                        sub_141af30b0(v1);
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    v12 = v7 <= v11;
                    if (v12) {
                        sub_141af30b0(v1);
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    v13 = *(uint64_u *)&g_14ab83ee8 + ((uint64_t)v11 << 1);
                    if (v9 >> 16 != *(uint16_u *)v13) {
                        sub_141af30b0(v1);
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    if (((v6 == 0) | !((*(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v11 >> 5) << 2)) >> (v9 & 0x1f)) & 1)) != 0) {
                        sub_141af30b0(v1);
                        v4 = 12;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    v14 = (void *)(v6 + (uint64_t)v11 * 592);
                    local_1b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    sub_144dc3790(&local_1b8, local_198);
                    v15 = ((char *)(v14)) + 32;
                    v16 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)v15);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 18.0625f) {
                        v19 = (struct s_14471ef50_37 *)sub_144dd7540(v3->f0x9c_32);
                        if (v19 == NULL || (v19->f0x10_8 & 0x20) == 0 || v19->f0x898_64 == 0) {
                            if (v12) {
                                v20 = ((int64_t)((uint64_t)v14 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
                                if (((v20 == -1) | (v20 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                                    v21 = 0x3fff;
                                } else {
                                    v21 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v20 << 1)) << 16) + (uint64_t)(v20 & 0x3fff) + 0x4000;
                                }
                            } else {
                                v21 = ((uint32_t)*(uint16_u *)v13 << 16) | v11;
                            }
                            sub_1447203a0(a1, v21);
                            v4 = 3;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                        }
                        if (v12) {
                            v22 = ((int64_t)((uint64_t)v14 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
                            if (((v22 == -1) | (v22 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                                v23 = 0x3fff;
                            } else {
                                v23 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v22 << 1)) << 16) + (uint64_t)(v22 & 0x3fff) + 0x4000;
                            }
                        } else {
                            v23 = ((uint32_t)*(uint16_u *)v13 << 16) | v11;
                        }
                        sub_1447203a0(a1, v23);
                        v4 = 9;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    sub_1410ce880(((struct s_14035ca10_32 *)(v14)));
                    v24 = a1->f0x68_32;
                    if (v24 >= 1) {
                        v25 = (int64_t)v24 + 1;
                        v26 = 0;
                        do {
                            v27 = *(uint64_u *)(((char *)((void *)a1)) + (v25 << 3) + 16);
                            if (v27 != 0) {
                                *(uint64_u *)(local_1d8 + ((int64_t)v26 << 3) + 64) = v27;
                                v26 = v26 + 1;
                            }
                            v25 = v25 - 1;
                        } while (v25 > 1);
                        if (v26 != 0) {
                            for (;;) {
                                v28 = ((struct s_14471ef50_36 *)(*(ptr_u *)(local_1d8 + ((int64_t)v26 << 3) + 56)));
                                if ((v28->f0xd0_32 & 0x7ff) == 338) break;
                                v29 = v28->f0x68_32;
                                v26 = v26 - 1;
                                if (v29 < 1) goto continue_b39;
                                v30 = (int64_t)v29 + 1;
                                do {
                                    v31 = *(uint64_u *)(((char *)((void *)v28)) + (v30 << 3) + 16);
                                    if (v31 != 0) {
                                        *(uint64_u *)(local_1d8 + ((int64_t)v26 << 3) + 64) = v31;
                                        v26 = v26 + 1;
                                    }
                                    v30 = v30 - 1;
                                } while (v30 > 1);
                            continue_b39:
                                if (v26 == 0) goto L_b18;
                            }
                            local_1a8 = *(uint128_t *)v15;
                            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_1a8);
                            sub_1410975e0(((struct class_1464029b0 *)(local_198)), ((struct s_1404e9720_34 *)(local_88)));
                            *(uint128_t *)&local_198[112] = 0;
                            ((struct class_146342a00 *)((struct class_146342a00 *)v28))->vf133(((struct s_140792d60_1 *)(local_198)));
                        }
                    }
                }
            L_b18:
                v32 = sub_144fa1860(v3->f0x9c_32) + 3691;
                *(uint8_t *)v32 = *(uint8_t *)v32 | 4;
                return;
            }
        }
    }
    if (v2 == NULL) {
        v4 = 12;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    sub_141af30b0(v1);
    v4 = 12;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_14471f3b0(struct class_14666e300 *a1)
{
    struct s_14471f3b0_32 *v1;
    struct s_145764420_0 *v2;
    struct s_14471f3b0_33 *v3;
    uint64_t v4, v5, v6, v11, v13, v14, v15, v16, v19;
    uint32_t v7, v8, v9, v10, v18;
    struct s_14471f3b0_34 *v12;
    bool v17;
    void *v20, *v21, *v22;
    uint128_t v23;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14471f3b0_32 *)sub_141cc1a20(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_145764420_0 *)sub_1459fcfc0(v1->f0x88_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14471f3b0_33 *)a1->f0x10_64;
    v4 = ((uint64_t)(sub_145764420(v2, v3)));
    if (v4 == 0) {
        return;
    }
    v5 = *(uint64_u *)&g_14ab83ed0;
    v6 = *(uint64_u *)&g_14ab83ef0;
    v7 = ((int64_t)(v4 - v5) >> 4) * 1495681951922396077;
    if (__builtin_expect(!!(((v7 == -1) | (v7 >= v6)) == 0), 1)) {
        v8 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v7 << 1)) << 16) | (v7 & 0x3fff);
    } else {
        v9 = ((int64_t)(v4 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
        if (((v9 == -1) | (v9 >= *(uint64_u *)&g_14ab83f20)) != 0) {
            return;
        }
        v8 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v9 << 1)) << 16) + (uint64_t)(v9 & 0x3fff) + 0x4000;
    }
    v10 = v8 & 0x3fff;
    if ((((v8 & 0xc000) != 0) | (v10 == 0x3fff)) != 0 || v6 <= v10) {
        return;
    }
    if (v8 >> 16 != *(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v10 << 1))) {
        return;
    }
    if (((v5 == 0) | !((*(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v10 >> 5) << 2)) >> (v8 & 0x1f)) & 1)) != 0) {
        return;
    }
    v11 = ((uint64_t)(sub_14166aa10(v3)));
    if (v11 == 0) {
        return;
    }
    if ((uint8_t)sub_140749bc0(((struct s_140407090_0 *)(v11 + 5136)), 0, 0) == 0) {
        return;
    }
    if (sub_144edb7b0(v3->f0x9c_32) == 0) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 0x2000f, 1, 1, 1, 1, 5);
    }
    sub_1447203a0(a1, v8);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_146669e00 *)((struct class_146669e00 *)v21))->ctor(3, 0, 0.34906584f);
            v22 = ((char *)(v21)) + 352;
            v23 = *(uint128_t *)(v5 + (uint64_t)v10 * 592 + 32);
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v22))) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v22)), &local_48);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, local_48)) & 7) == 0) {
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
                }
            }
            local_58 = v23;
            sub_145338810(((struct s_1401013c0_1 *)(v22)), &local_58);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_14471f6a0(struct class_14666e300 *a1)
{
    struct s_14471f6a0_33 *v1;
    struct s_14471f6a0_34 *v2;
    struct s_14471f6a0_35 *v3;
    uint64_t v4, v6, v7, v19, v20;
    uint8_t v5;
    uint32_t v8, v9, v10, v11;
    void *v12, *v13, *v16;
    uint128_t v14;
    struct s_14471f6a0_36 *v15;
    int32_t v17;
    struct s_14471f6a0_39 *v18;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[52];

    v1 = (struct s_14471f6a0_33 *)sub_141cc1a20(a1);
    if (v1 != NULL) {
        v2 = (struct s_14471f6a0_34 *)sub_1459fcfc0(v1->f0x88_32);
        if (v2 != NULL) {
            v3 = (struct s_14471f6a0_35 *)a1->f0x10_64;
            v4 = ((uint64_t)(sub_145764420(v2, v3)));
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint64_u *)&g_14ab83ed0;
                v7 = *(uint64_u *)&g_14ab83ef0;
                v8 = ((int64_t)(v4 - v6) >> 4) * 1495681951922396077;
                if (((v8 == -1) | (v8 >= v7)) == 0) {
                    v9 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v8 << 1)) << 16) | (v8 & 0x3fff);
                } else {
                    v10 = ((int64_t)(v4 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
                    if (((v10 == -1) | (v10 >= *(uint64_u *)&g_14ab83f20)) != 0) {
                        v5 = 0;
                        goto L_b5;
                    }
                    v9 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v10 << 1)) << 16) + (uint64_t)(v10 & 0x3fff) + 0x4000;
                }
                v11 = v9 & 0x3fff;
                if ((((v9 & 0xc000) != 0) | (v11 == 0x3fff)) != 0) {
                    v5 = 0;
                } else if (v7 <= v11) {
                    v5 = 0;
                } else if (v9 >> 16 != *(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v11 << 1))) {
                    v5 = 0;
                } else if (((v6 == 0) | !((*(uint32_u *)(*(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v11 >> 5) << 2)) >> (v9 & 0x1f)) & 1)) == 0) {
                    v12 = (void *)sub_144dd7510(v3->f0x9c_32);
                    if (v12 == NULL) {
                        v5 = 0;
                    } else {
                        v13 = (void *)(v6 + (uint64_t)v11 * 592);
                        v14 = *(uint128_t *)(((char *)(v13)) + 32);
                        local_158 = v14;
                        if ((uint8_t)sub_144720320(&local_158, v12) == 0) {
                            v5 = 1;
                        } else {
                            v15 = (struct s_14471f6a0_36 *)a1->f0x20_64;
                            if (((v15 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                                v5 = 0;
                            } else {
                                if ((v15->f0xd0_32 & 0x7ff) == 190) {
                                    sub_1447203a0(a1, v9);
                                    v16 = ((char *)((void *)v15)) + 352;
                                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v16))) != 0) {
                                        sub_144fa06a0(((struct s_1401013c0_1 *)(v16)), local_118);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, *(uint128_u *)local_118)) & 7) == 0) goto L_b31;
                                    }
                                    *(uint128_t *)local_148 = v14;
                                    sub_145338810(((struct s_1401013c0_1 *)(v16)), local_148);
                                L_b31:
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v17 = a1->f0x1f4_32 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
                                    a1->f0x1f4_32 = v17;
                                    if (v17 > -1) {
                                        return;
                                    }
                                    local_168 = v14;
                                    sub_143a11520(&local_168, 4.0f);
                                    v18 = (struct s_14471f6a0_39 *)sub_144de7c70(*(uint32_u *)(((char *)(v13)) + 144));
                                    if (v18 == NULL) {
                                        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_118))->ctor_5();
                                        *(uint32_u *)&local_118[32] = 1;
                                        *(uint64_u *)&local_118[40] = 0;
                                        *(uint32_u *)&local_118[48] = 0;
                                        *(uint8_t *)&local_118[36] = 1;
                                        *(ptr_u *)local_118 = (void *)&g_146719470;
                                        local_188 = v14;
                                        *(uint64_u *)local_148 = 0x3f800000;
                                        *(uint64_u *)&local_148[8] = 0;
                                        *(uint64_u *)&local_148[16] = 0x3f80000000000000;
                                        *(uint64_u *)&local_148[24] = 0;
                                        local_178 = u128(0x4000000040000000, 0x4000000040000000);
                                        *(uint64_u *)&local_148[32] = 0;
                                        *(uint64_u *)&local_148[40] = 0x3f800000;
                                        sub_144ea6fe0(((struct class_1466d3c90 *)(local_118)), &local_188, local_148, &local_178);
                                        sub_145866b10(local_118, 0);
                                        ((struct class_146719690 *)((struct class_146719690 *)local_118))->dtor();
                                        return;
                                    }
                                    if (v18->f0x30_8 != 2) {
                                        sub_140f190c0(v18, 0, 1, 1, 0);
                                        return;
                                    }
                                    sub_141b5d690(v18, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1); return;
                                }
                                v5 = 0;
                            }
                        }
                    }
                } else {
                    v5 = 0;
                }
            }
        } else {
            v5 = 0;
        }
    L_b5:
        if (5.0f > a1->f0xd4_f32) {
            return;
        }
        v19 = ((uint64_t)(sub_144fcdfb0(v1->f0x88_32)));
        if (v2 == NULL || v19 == 0) {
            v20 = 12;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20); return;
        }
        if (v2->f0x2ec0_32 == 0) {
            sub_141af30b0(v1);
            v20 = 11;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20); return;
        }
        if (v5 == 0) {
            return;
        }
        v20 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20); return;
    }
    if (5.0f > a1->f0xd4_f32) {
        return;
    }
    v20 = 12;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20); return;
}

void sub_14471fad0(struct class_14666e300 *a1)
{
    struct s_14471fad0_33 *v1;
    struct s_14471fad0_34 *v2;
    uint32_t v3, v7, v13, v17, v18, v21, v24, v26;
    struct s_14471fad0_35 *v4;
    struct s_14471fad0_36 *v5;
    uint64_t v6, v11, v14, v16, v27;
    uint8_t v8, v9, v10, v19;
    struct s_14471fad0_37 *v12;
    struct s_14471fad0_40 *v15;
    struct s_14471fad0_39 *v20;
    uint128_t v22, v23;
    bool v25;
    uint8_t local_260[24];
    uint8_t local_248[392];

    v1 = (struct s_14471fad0_33 *)sub_141cc1a20(a1);
    v2 = (struct s_14471fad0_34 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_14471fad0_35 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14471fad0_36 *)v4->f0x898_64;
    }
    if (v1 != NULL && v5 == NULL) {
        v5 = (struct s_14471fad0_36 *)sub_142f56730(v1->f0x88_32);
    }
    v6 = sub_144dd7510(v3);
    if (v5 == NULL || (uint64_t)v5 == v6) {
        v7 = v3;
    } else {
        v8 = a1->f0x1f8_8;
        v9 = v8 ^ 1;
        v10 = v9;
        if ((v8 & 1) == 0) {
            v11 = sub_144eb3780(v5->f0x9c_32);
            if (v11 != 0) {
                v12 = (struct s_14471fad0_37 *)sub_14380b970(((struct s_140212470_32 *)(v11 + 280)));
                if (v12 != NULL) {
                    v10 = (v12->f0x20_64 | v12->f0x10_64) == 0 ? 0 : (uint32_t)v9;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
        v13 = *(uint32_u *)&local_248[64];
        v14 = (uint64_t)v13 & 0x1ffff;
        if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v17 = v15->f0x30_32;
                v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
            }
        } else {
            v16 = 0;
        }
        if (__builtin_expect(!!(v16 != (uint64_t)v5), 0)) {
            v19 = v5->f0x30_8;
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = (uint32_t)(((uint64_t)v5 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_248[64] = (((uint32_t)v19 & 0x1f) << 17) | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000) | v21;
        }
        *(uint32_u *)local_260 = 0x4000;
        v22 = *(uint64_u *)&local_248[200];
        *(uint32_u *)&local_260[20] = 0;
        *(uint128_u *)&local_260[4] = 0;
        if ((((uint128_t)*(uint64_u *)&local_260[16] ^ v22) | (*(uint128_u *)local_260 ^ *(uint128_u *)&local_248[184])) != 0) {
            v23 = *(uint128_u *)local_260;
            *(uint64_u *)&local_248[200] = *(uint64_u *)&local_260[16];
            *(uint128_u *)&local_248[184] = v23;
        }
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if (sub_1459fcf60(v1->f0x88_32, v2) == 0) {
                v24 = 0x3f800000;
            } else {
                v24 = 0x40000000;
            }
        } else {
            v24 = 0x3f800000;
        }
        *(uint32_u *)&local_248[308] = v24;
        *(uint32_u *)&local_248[388] = 0;
        v25 = (v10 & 1) != 0;
        v26 = v25 ? (uint32_t)0 : 7;
        if (v26 != *(uint32_u *)&local_248[112]) {
            *(uint32_u *)&local_248[112] = v26;
        }
        if (!v25) {
            if (*(uint32_u *)&local_248[136] != 0) {
                *(uint32_u *)&local_248[136] = 0;
            }
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_248))))), 0);
        v7 = v2->f0x9c_32;
    }
    v27 = ((uint64_t)(sub_1450e1520(v7)));
    if (v27 != 0) {
        *(uint64_u *)local_248 = 0x300000002;
        *(uint8_t *)&local_248[12] = 0;
        *(uint32_u *)&local_248[8] = 0;
        *(uint16_u *)&local_248[13] = 257;
        *(uint32_u *)&local_248[15] = 0;
        *(uint16_u *)&local_248[19] = 0;
        *(uint128_u *)&local_248[24] = 0;
        *(uint64_u *)&local_248[40] = 0;
        sub_1457b85a0(v27 + 16, 0, ((struct s_140532b80_3 *)(local_248)));
    }
    return;
}

int32_t sub_14471fdf0(struct class_14666e300 *a1)
{
    struct s_14471fdf0_32 *v1;
    struct s_141af30b0_0 *v2;
    struct s_14471fdf0_33 *v3;
    uint8_t v4;

    v1 = (struct s_14471fdf0_32 *)a1->f0x10_64;
    v2 = (struct s_141af30b0_0 *)sub_141cc1a20(a1);
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if ((a1->f0xca_8 & 1) == 0) {
                return 0;
            }
        }
    }
    if (v2 != NULL) {
        sub_141af30b0(v2);
    }
    v3 = (struct s_14471fdf0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        return 1;
    }
    if ((v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        return 1;
    }
    v4 = a1->f0x1f8_8;
    if ((v4 & 1) != 0) {
        a1->f0x1f8_8 = v4 & 0xfe;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 11);
    return 0;
}

void sub_14471fe90(struct class_14666e300 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_228[424];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if (((uint8_t)~v1 & 0x60) != 0) {
        *(uint32_u *)&local_228[184] = v1 | 0x60;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    *(float_u *)&local_228[420] = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_14471ff20(struct class_14666e300 *a1)
{
    struct s_14471ff20_32 *v1;
    struct s_14471ff20_33 *v2;
    bool v3;
    struct s_14471ff20_34 *v4;
    uint64_t v5, v7, v9;
    uint32_t v6;
    struct s_14471ff20_35 *v8;

    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    v1 = (struct s_14471ff20_32 *)a1->f0x10_64;
    v2 = (struct s_14471ff20_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (v3 || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        if (__builtin_expect(!!((a1->f0x1f8_8 & 1) == 0), 1)) {
            v4 = (struct s_14471ff20_34 *)sub_141cc1a20(a1);
            if (v4 == NULL) {
                v5 = 12;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            v6 = v4->f0x88_32;
            if (sub_142f56750(v6) != 0) {
                v7 = sub_142f56770(v6);
                if (!v3 && (uint32_t)v7 == 0) {
                    v8 = (struct s_14471ff20_35 *)v2->f0x898_64;
                    if (v8 != NULL) {
                        v9 = sub_144eb3780(v8->f0x9c_32);
                        if (v9 != 0) {
                            if (((uint64_t)(sub_14503f300(((struct s_1404e0980_0 *)(v9 + 64)), 0))) == (uint64_t)v1) {
                                a1->f0x1f8_8 = a1->f0x1f8_8 | 4;
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((a1->f0x1f8_8 & 4) == 0), 0)) {
                if (sub_1459fcf60(v4->f0x88_32, v1) == 0) {
                    sub_141af30b0(v4);
                    v5 = 12;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                }
            }
            v5 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
        }
        v5 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_144720050(struct class_14666e300 *a1)
{
    struct s_144720050_32 *v1;
    struct s_144720050_33 *v2;
    uint32_t v3, v4, v9, v10, v11, v13;
    struct s_144720050_39 *v5;
    struct s_144720050_34 *v6;
    struct s_144720050_36 *v7;
    void *v8;
    struct s_144720050_37 *v12;
    struct s_144720050_38 *v14;

    v1 = (struct s_144720050_32 *)a1->f0x10_64;
    v2 = (struct s_144720050_33 *)sub_141cc1a20(a1);
    if (v2 != NULL) {
        v3 = v2->f0x88_32;
        if ((uint32_t)sub_142f56770(v3) != 0) {
            v4 = v3;
        } else {
            sub_141af30b0(v2);
            v4 = v2->f0x88_32;
        }
        if ((uint8_t)sub_142f56410(v2->f0x84_32, v4) == 0) {
            if (__builtin_expect(!!((a1->f0x1f8_8 & 2) != 0), 1)) {
                return;
            }
            v5 = (struct s_144720050_39 *)sub_144dd7540(v1->f0x9c_32);
            if (v5 == NULL || v5->f0x898_64 == 0) {
                return;
            }
            sub_1459fcf60(v4, v1); return;
        }
    }
    v6 = (struct s_144720050_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v6 == NULL) {
        a1->f0x1f8_8 = a1->f0x1f8_8 & 0xfd;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 12); return;
    }
    if ((uint8_t)sub_14501bf10(v6) == 0) {
        a1->f0x1f8_8 = a1->f0x1f8_8 & 0xfd;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 12); return;
    }
    v7 = (struct s_144720050_36 *)sub_144eb3780(*(uint32_u *)(v6->f0x898_64 + 156));
    v8 = ((char *)((void *)v7)) + 64;
    v9 = (uint32_t)sub_144db6280(v7->f0x8_64);
    v10 = v9 + (v9 == 0);
    v11 = 1;
    for (;;) {
        if (v10 == v11) break;
        v12 = (struct s_144720050_37 *)sub_14503f300(((struct s_1404e0980_0 *)(v8)), v11);
        if (v12 == NULL) goto continue_144720140;
        v13 = v12->f0x9c_32;
        if (sub_144dd7510(v13) != 0) goto continue_144720140;
        v14 = (struct s_144720050_38 *)sub_144da10f0(v13);
        if (v14 != NULL) {
            if (sub_144f3ea40(((struct class_146628a10 *)(v14->f0x650_64)), 85) != 0) {
                return;
            }
        }
    continue_144720140:
        v11 = v11 + 1;
    }
    a1->f0x1f8_8 = a1->f0x1f8_8 & 0xfd;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 12); return;
}

void sub_1447201b0(struct class_14666e300 *a1)
{
    struct s_1447201b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[128];

    v1 = (struct s_1447201b0_32 *)sub_141cc1a20(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x88_32;
    v3 = ((uint64_t)(sub_142f56750(v2)));
    if (v3 == 0) {
        local_f8 = *(uint128_t *)(((char *)(sub_144fcdfb0(v2))) + 0x2ad0);
    } else {
        local_e8 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_e8, &local_f8);
    }
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_d8)), &local_f8);
    sub_1410975e0(((struct class_1464029b0 *)(local_98)), ((struct s_1404e9720_34 *)(local_d8)));
    *(uint128_t *)&local_98[112] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142c76f70(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1411e4d50_1 *)(local_98)), 0, 0xc6ee6b4c, 1, 5000))), 0);
    return;
}

void sub_144720280(struct class_14666e300 *a1)
{
    struct s_144720280_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_144720280_32 *)sub_141cc1a20(a1);
    if ((a1->f0xca_8 & 1) == 0) {
        if (a1->f0x68_32 != 0) {
            if (a1->f0x20_64 != 0) {
                if (v1 == NULL) {
                    v2 = 12;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
                v3 = v1->f0x88_32;
                if (sub_144fcdfb0(v3) == 0) {
                    v2 = 12;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                }
                if (__builtin_expect(!!((int32_t)sub_142f56770(v3) > 0), 0)) {
                    if (sub_1459fcf60(v3, ((void *)(a1->f0x10_64))) != 0) {
                        v2 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                    }
                }
                v4 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3691;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
                return;
            }
        }
    }
    if (v1 == NULL) {
        v2 = 12;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    sub_141af30b0(v1);
    v2 = 12;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

uint64_t sub_144720320(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    int32_t v6;
    uint128_t local_28;

    VCALL(a2, 138)(a2, &local_28, 0);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle64x2(v1, v1, 1, 2);
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v6 = v_fcmp_olt32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0x441c4000) & v_fcmp_olt32x4(insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v3))), 0, 32), 0x40800000);
    return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void sub_1447203a0(struct class_14666e300 *a1, uint32_t a2)
{
    struct s_1447203a0_32 *v1;
    uint32_t v2;

    sub_144720400(a1);
    v1 = (struct s_1447203a0_32 *)sub_141cc1a20(a1);
    if (v1 != NULL) {
        v2 = a1->f0x1c8_32;
        if (v2 != a2) {
            sub_142f567c0(v1->f0x88_32, v2);
            sub_142f56790(v1->f0x88_32, a2, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
            a1->f0x1c8_32 = a2;
            a1->f0x1f4_32 = 2000;
        }
    }
    return;
}

void sub_144720400(struct class_14666e300 *a1)
{
    float v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_48;
    uint8_t local_38[16];

    if (__builtin_expect(!!((a1->f0x1f8_8 & 8) == 0), 0)) {
        v1 = *(float_u *)&g_149e4406c;
        v2 = (uint128_t)as_u32(v1 * v1);
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, local_38);
        v3 = sub_1459fccc0(90, local_38, v2);
        a1->f0x1f8_8 = (a1->f0x1f8_8 & 0xf7) | ((uint8_t)v3 << 3);
    }
    return;
}

int8_t sub_144720480(struct class_14666e300 *a1, uint32_t a2)
{
    struct s_145764420_0 *v1;
    struct s_144720480_32 *v2;
    struct s_144720480_33 *v3;
    uint64_t v4;
    uint128_t local_28;

    v1 = (struct s_145764420_0 *)sub_1459fcfc0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144720480_32 *)a1->f0x10_64;
    v3 = (struct s_144720480_33 *)sub_144dd7510(v2->f0x9c_32);
    if (v3 != NULL && v3->f0xfa_8 <= 6) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 480);
        if (__builtin_expect(!!((uint8_t)sub_144720320(&local_28, v3) != 0), 0)) {
            v4 = ((uint64_t)(sub_145764420(v1, v2)));
            return v4 != 0;
        }
    }
    return 0;
}
