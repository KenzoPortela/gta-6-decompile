#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ea1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140ed1aa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146607910::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ea1f0_32 *v1;
    struct s_1420ea1f0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1420ea1f0_34 *v5;

    v1 = (struct s_1420ea1f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ea1f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 != 4) {
        if (v3 > 5) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = 0x27c8;
            break;
        case 1:
            if (v2->f0x4fc0_32 == 0) {
                return 0;
            }
            v4 = 0x4b78;
            break;
        case 2:
            if (v2->f0x4fc0_32 <= 1) {
                return 0;
            }
            v4 = 0x4c30;
            break;
        case 3:
            if (v2->f0x4fc0_32 <= 2) {
                return 0;
            }
            v4 = 0x4ce8;
            break;
        case 4:
            return 0;
        case 5:
            if (v2->f0x4fc0_32 <= 4) {
                return 0;
            }
            v4 = 0x4e58;
            break;
        default:
            __unreachable();
        }
    } else {
        if (v2->f0x4fc0_32 < 4) {
            return 0;
        }
        v4 = 0x4da0;
    }
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)v2)) + v4)));
    if (v5 != NULL) {
        return (uint32_t)(v5->f0x8_32 == this->f0x14_32);
    }
    return 0;
}
