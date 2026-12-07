#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142040ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"

int32_t class_1464be1d0__vf50(uint64_t a1, void *a2)
{
    struct s_142040ce0_32 *v1;
    uint32_t v2, v4, v8, v10, v13;
    struct s_142040ce0_33 *v3;
    struct s_142040ce0_34 *v5;
    struct s_142040ce0_35 *v6;
    struct s_142040ce0_36 *v7;
    uint64_t v9;
    struct s_142040ce0_38 *v11;
    void *v12;
    struct s_142040ce0_37 *v14;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142040ce0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 77;
    } else if ((v3->f0x170_8 & 0x40) != 0) {
        v4 = 78;
    } else {
        v5 = (struct s_142040ce0_34 *)sub_144da6540(v2);
        if (v5 != NULL) {
            v6 = (struct s_142040ce0_35 *)v5->f0x1080_64;
            if (v6 != NULL && ((uint32_t)v6->f0x1c_16 & 0x102) != 0) {
                return 433;
            }
        }
        if ((uint32_t)sub_14077cbf0(v2) - 1 < 2) {
            v4 = 296;
        } else {
            v7 = (struct s_142040ce0_36 *)sub_144f661b0(v1, 0);
            if (v7 != NULL && (v7->f0x154_8 & 0x40) == 0) {
                if ((uint8_t)sub_14134ca50(v7, 1) == 0) {
                    if ((uint8_t)sub_142f8d910(v7, 0) == 0) {
                        return 782;
                    }
                    if ((uint8_t)sub_14134c740(v7, 0, 0, 0, 0) == 0) {
                        return 782;
                    }
                    v8 = *(uint32_u *)(*(uint64_u *)a2 + 156);
                } else {
                    v9 = v7->f0x158_64;
                    v10 = v7->f0x3a4_32;
                    v11 = (struct s_142040ce0_38 *)sub_141778f20(v9, v10);
                    if (v11 == NULL || (v11->f0x106_8 & 4) == 0) {
                        v12 = (void *)sub_141778eb0(v9, v10);
                        if (v12 == NULL) {
                            v8 = v2;
                        } else {
                            v13 = v3->f0x14_32;
                            if ((uint8_t)sub_144f14c70(v13, 0) != 0) {
                                if ((uint8_t)sub_142f97eb0(v12, 1) == 0) {
                                    return 782;
                                }
                            }
                            if ((uint8_t)sub_144f14c70(v13, 1) == 0) {
                                v8 = v2;
                            } else {
                                if ((uint8_t)sub_142f97eb0(v12, 0) == 0) {
                                    return 782;
                                }
                                v8 = v2;
                            }
                        }
                    } else {
                        v8 = v2;
                    }
                }
            } else {
                v8 = v2;
            }
            v14 = (struct s_142040ce0_37 *)sub_144f3e9a0(v8, 0, 0xffffffff);
            if (v14 != NULL) {
                if ((uint8_t)sub_1409cca30(v14->f0x1e0_64, v14->f0x3f0_64) != 0) {
                    return 449;
                }
            }
            v4 = 1;
        }
    }
    return v4;
}
