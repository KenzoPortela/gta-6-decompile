#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438dca00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"

int32_t sub_1438dca00(struct s_1438dca00_0 *a1, struct class_14651ccc0 *a2, uint64_t a3)
{
    uint64_t rbp;
    struct s_1438dca00_32 *v1;
    struct s_1438dca00_33 *v2;
    struct s_1438dca00_34 *v3;
    uint8_t v4, v5, v6, v10;
    struct s_1438dca00_35 *v7;
    struct s_1402c4ea0_0 *v8;
    uint64_t v9, v13, v18, v24;
    uint128_t v11, v19;
    uint32_t v12, v14, v15, v21;
    struct s_1411de0c0_0 *v16;
    struct s_1438dca00_36 *v17;
    void *v20;
    struct s_1438dca00_37 *v22;
    struct s_1451edfd0_0 *v23;
    uint8_t local_68[24];

    if ((uint8_t)sub_1451edfd0(a1) != 0 || (a1->f0x155_8 & 0xfb) == 9 || (a2->f0xfa_8 & 8) != 0) {
        return 0;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1438dca00_32 *)a1->f0x48_64;
    }
    v2 = (struct s_1438dca00_33 *)sub_1450bb7f0(a1);
    v3 = (struct s_1438dca00_34 *)a2->f0x48_64;
    v4 = (v3 == NULL) | ((a2->f0x154_8 & 1) == 0);
    if (v4 == 0) {
        v5 = v3->f0x30_8;
        if (v5 != 2) {
            v6 = v5;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, v4)   != 0) {
                v7 = (struct s_1438dca00_35 *)a1->f0x170_64;
                if (v7 != NULL && (v7->f0x51a_8 & 1) != 0) {
                    return 0;
                }
            }
            if (v2 == NULL) {
                v8 = (struct s_1402c4ea0_0 *)__clobbered_rcx;
            } else {
                v9 = sub_144f51b50(v2->f0x9c_32);
                v10 = a1->f0x156_8 != 1;
                v8 = (struct s_1402c4ea0_0 *)((__clobbered_rcx & 0xffffffffffffff00) | v10);
                if (v2->f0x30_8 == 4 && ((uint8_t)v9 & v10) == 0) {
                    v11 = *(uint128_u *)&g_14ab440c8;
                    *(uint64_u *)&local_68[16] = *(uint64_u *)&g_14ab440d8;
                    *(uint128_t *)local_68 = v11;
                    if ((uint8_t)sub_140441670(a1, 0xffffffff00000000, local_68) == 0) {
                        v8 = (struct s_1402c4ea0_0 *)__clobbered_rcx;
                    } else {
                        sub_1402c5300(local_68, a1);
                        v12 = *(uint32_u *)local_68;
                        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
                        if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                            return 0;
                        }
                        v8 = *(ptr_u *)v13;
                        if (v8 == NULL) {
                            return 0;
                        }
                        if ((void *)v8 != a2) {
                            if (sub_1402c4ea0(v8) != (uint64_t)a2) {
                                return 0;
                            }
                            v8 = (struct s_1402c4ea0_0 *)__clobbered_rcx;
                        }
                    }
                }
            }
            v6 = v3->f0x30_8;
        }
        if (v6 == 4) {
            if ((uint8_t)sub_14526c780(v3->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    v14 = (rbp & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v14;
    }
    v15 = v1->f0x30_32;
    if (!(((uint32_t)28 >> (v15 & 0x1f)) & 1)) {
        return v14;
    }
    if ((uint8_t)v15 == 2) {
        if ((uint8_t)sub_14444d340(a1->f0x20_64) == 0) {
            if (a2->f0x156_8 == 3) {
                v16 = (struct s_1411de0c0_0 *)sub_14515d910(v1->f0x9c_32);
                if (v16 != NULL) {
                    if ((uint8_t)sub_1411de0c0(v16) != 0) {
                        return 0;
                    }
                }
            }
            v17 = (struct s_1438dca00_36 *)sub_144ebbf10(v1->f0x9c_32);
            if (v17 != NULL) {
                v18 = sub_14208ec30(v17, a3);
                if ((uint32_t)v18 != -1) {
                    if (as_f32((uint32_t)sub_14018fc60(v17->f0x2c4_32, v17->f0x2c8_64, (uint32_t)v18)) > 1.0f) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v1->f0x30_8 != 4) {
        return v14;
    }
    v19 = a2->vt->vf7(a2, a3, 1, 0, 0);
    v20 = (void *)a2->f0x8_64;
    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v20, 6))(v20)) * 0.1f > as_f32((uint32_t)v19)) {
        return 0;
    }
    v21 = v1->f0x9c_32;
    if ((uint8_t)sub_14526c780(v21) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(v21) == 0) {
        return 1;
    }
    v22 = (struct s_1438dca00_37 *)sub_144f515e0(v1);
    if (v22->f0x30_8 != 3) {
        return 1;
    }
    v23 = (struct s_1451edfd0_0 *)v22->f0x38_64;
    if (v23 == NULL) {
        return 1;
    }
    v24 = sub_1451edfd0(v23);
    return ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
}
