#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544b2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466078b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14544b2a0_32 *v1;
    struct s_14544b2a0_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    struct s_14544b2a0_34 *v6;

    v1 = (struct s_14544b2a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14544b2a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = this->f0x10_32;
        if (v4 > 5) {
            v3 = 0;
        } else {
            switch ((uint64_t)v4) {
            case 0:
                v5 = 9856;
                break;
            case 1:
                if (v2->f0x4a40_32 == 0) {
                    return 0;
                }
                v5 = 0x45f8;
                break;
            case 2:
                if (v2->f0x4a40_32 <= 1) {
                    return 0;
                }
                v5 = 0x46b0;
                break;
            case 3:
                if (v2->f0x4a40_32 <= 2) {
                    return 0;
                }
                v5 = 0x4768;
                break;
            case 4:
                if (v2->f0x4a40_32 <= 3) {
                    return 0;
                }
                v5 = 0x4820;
                break;
            case 5:
                if (v2->f0x4a40_32 <= 4) {
                    return 0;
                }
                v5 = 0x48d8;
                break;
            default:
                __unreachable();
            }
            v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)v2)) + v5)));
            if (v6 == NULL) {
                v3 = 0;
            } else {
                v3 = v6->f0x8_32 == this->f0x14_32;
            }
        }
    }
    return v3;
}
