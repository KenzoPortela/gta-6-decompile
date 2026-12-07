#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_1464a2a90__vf50(uint64_t a1, struct s_142041350_1 *a2)
{
    struct s_142041350_32 *v1, *v7;
    uint32_t v2, v4, v8, v16;
    struct s_142041350_33 *v3;
    struct s_142041350_34 *v5;
    struct s_142041350_35 *v6;
    uint64_t v9, v12, v15;
    struct s_142041350_36 *v10;
    struct s_142041350_37 *v11;
    struct s_142041350_40 *v13;
    struct s_142041350_41 *v14;
    struct s_142041350_38 *v17;
    struct s_142041350_39 *v18;
    uint32_t local_2c;

    v1 = (struct s_142041350_32 *)a2->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142041350_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = 77;
    } else {
        if ((uint8_t)sub_145068190(v1->f0x20_64, v2) != 0) {
            return 578;
        }
        v5 = (struct s_142041350_34 *)sub_144f3ec20(v1, 0);
        if (v5 != NULL) {
            if ((uint8_t)sub_144f9a620(v5->f0x9c_32) != 0) {
                if ((uint8_t)sub_144ebbeb0(v5) != 0) {
                    return 578;
                }
            }
        }
        v6 = (struct s_142041350_35 *)sub_144f3ec20(a2->f0x0_64, 1);
        if (v6 != NULL) {
            if ((uint8_t)sub_144f9a620(v6->f0x9c_32) != 0) {
                if ((uint8_t)sub_144ebbeb0(v6) != 0) {
                    return 578;
                }
            }
        }
        v7 = (struct s_142041350_32 *)a2->f0x0_64;
        if ((uint8_t)sub_144f874e0(v7->f0x9c_32) != 0) {
            return 368;
        }
        if ((uint8_t)sub_144ead8e0(v7, 0) != 0) {
            return 368;
        }
        if ((uint8_t)sub_144ead890(a2->f0x0_64) != 0) {
            return 368;
        }
        v8 = *(uint32_u *)(a2->f0x0_64 + 156);
        v9 = sub_144ef6280(v8);
        if (v9 != 0) {
            if ((*(uint8_t *)(v9 + 138) & 0x10) != 0 || (*(uint8_t *)(v9 + 278) & 0x10) != 0) goto L_14204145a;
        }
        v10 = (struct s_142041350_36 *)sub_144da10f0(v8);
        if (v10 != NULL) {
            if (sub_145203960(v10->f0x650_64, v10->f0x660_64, 459, 1) == 0 && v3->f0x1d14_8 != 1) {
                return 19;
            }
        }
    L_14204145a:
        v11 = (struct s_142041350_37 *)a2->f0x58_64;
        if (v11 != NULL) {
            v12 = sub_144ef6280(v11->f0x9c_32);
            if (v12 != 0) {
                if ((*(uint8_t *)(v12 + 108) & 0x40) != 0 || (*(uint8_t *)(v12 + 248) & 0x40) != 0) {
                    return 180;
                }
            }
            v13 = (struct s_142041350_40 *)sub_144f3e9a0(v8, 0, 0xffffffff);
            if (v13 != NULL) {
                v14 = (struct s_142041350_41 *)sub_145440e00(v13->f0x1e0_64, v13->f0x3f0_64);
                if (v14 != NULL) {
                    if ((uint8_t)sub_1452fecb0(v14->f0x48_32, 32) != 0) {
                        return 619;
                    }
                }
            }
        }
        v15 = sub_144e6ea40(v8);
        if (v15 == 0) {
            v16 = v8;
        } else {
            sub_14013fb30(sub_144e6e9f0(v15), &local_2c, 0x46603a7b);
            if (local_2c == 0x379ab0fd) {
                return 180;
            }
            v16 = *(uint32_u *)(a2->f0x0_64 + 156);
        }
        v17 = (struct s_142041350_38 *)sub_144da10f0(v16);
        if (v17 != NULL) {
            v18 = (struct s_142041350_39 *)sub_144f3ea40(v17->f0x650_64, 459);
            if (v18 != NULL) {
                if (v18->f0x248_8 != 1) {
                    return 906;
                }
            }
        }
        v4 = 1;
    }
    return v4;
}
