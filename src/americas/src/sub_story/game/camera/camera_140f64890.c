#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f64890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c6f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int32_t sub_140f64890(struct s_140f64890_0 *a1, struct s_140f64890_1 *a2, struct s_140f64890_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_140f64890_32 *v3;
    uint16_t v4, v6;
    struct s_140f64890_33 *v7;

    v1 = sub_140a0ae50(a1, 1);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (a1->f0x30_8 != 3) {
        v1 = 3;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140f64890_32 *)sub_144dd7540(v2);
        if (a2 != NULL) {
            if (v3 != NULL) {
                v4 = v3->f0x10_32;
                if (((uint8_t)v4 & 0x20) != 0 && v3->f0x898_64 != 0) {
                    v5 = v2;
                    goto L_b7;
                }
                if ((v4 >> 11) & 1 && v3->f0x8e8_64 != 0) {
                    v5 = v2;
                    goto L_b7;
                }
            }
            if ((uint8_t)sub_14530eff0(a2, 1) == 0) {
                return 14;
            }
            if ((uint8_t)sub_140f64a00(a2->f0x9c_32, 2) != 0) {
                return 15;
            }
            v5 = a1->f0x9c_32;
        L_b7:
            if ((uint8_t)sub_144e238f0(v5) == 0) {
                if ((uint8_t)sub_14530eff0(a2, 8) == 0) {
                    return 19;
                }
            }
        }
        if (v3 == NULL) {
            return 1;
        }
        v6 = v3->f0x10_32;
        if ((!((v6 >> 11) & 1) || v3->f0x8e8_64 == 0) && (((uint8_t)v6 & 0x20) == 0 || v3->f0x898_64 == 0)) {
            return 1;
        }
        if ((uint8_t)sub_14109c6f0(a1, a2, a3) != 0) {
            return 1;
        }
        v7 = (struct s_140f64890_33 *)v3->f0x898_64;
        if (v7 == NULL) {
            return 16;
        }
        if ((uint8_t)(v7->f0xfa_8 - 9) > 2) {
            return 16;
        }
        if ((a3->f0xb3_8 & 2) == 0) {
            return 16;
        }
        v1 = 1;
    }
    return v1;
}
