#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ba77f0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/audio/audio_141824110.h"
#include "americas/src/sub_story/game/audio/audio_141fc9c40.h"
#include "americas/src/sub_story/game/audio/audio_141fc9cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b360.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/camera/camera_144e746d0.h"
#include "americas/src/sub_story/game/audio/audio_144f27ff0.h"
#include "americas/src/sub_story/game/audio/audio_14509a1b0.h"

void class_14633bc60::vf3(uint8_t a2, uint8_t a3, void *a4)
{
    uint32_t v1;

    v1 = (uint32_t)a2 - 7;
    if (v1 > 10) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_14436b360(((struct s_140cb9a00_0 *)(*(uint64_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144db7840)(this->f0x8_64, 180)))   + 120)))); return;
    case 1:
        if ((uint32_t)((uint64_t)a3 - 1) <= 2) {
            sub_144e746d0(this, a3); return;
        }
        if (a3 == 0) {
            sub_14509a1b0(this); return;
        }
        break;
    case 2: case 4: case 6: case 7: case 8:
        break;
    case 3:
        if (a3 <= 2) {
            sub_144db77b0(this, a3); return;
        }
        if (a3 == 3) {
            ((struct s_144f27ff0_16 * (*)(FD_ANYARGS))sub_144f27ff0)(this, 180); return;
        }
        break;
    case 5:
        ((int32_t (*)(FD_ANYARGS))sub_141fc9cd0)(this->f0x8_64, 180); return;
    case 9:
        ((int32_t (*)(FD_ANYARGS))sub_141fc9c40)(this, 180); return;
    case 10:
        sub_141824110(this, *(uint64_u *)a4); return;
    default:
        __unreachable();
    }
    return;
}
