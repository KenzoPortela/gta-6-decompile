#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba67b0.h"
#include "americas/src/sub_story/game/physics/physics_1406539d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141760f30.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/control/control_145354c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5020.h"

void class_14633bd60::vf3(uint8_t a2, int8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142ba67b0_32 *v3;

    v1 = (uint32_t)a2 - 1;
    if (v1 > 13) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a3 == -1) {
            this->f0x2d8_8 = this->f0x2d8_8 | 0x1f;
        } else {
            v2 = (uint64_t)this + ((uint32_t)a3 >> 3) + 728;
            *(uint8_t *)v2 = *(uint8_t *)v2 | (1 << (a3 & 7));
        }
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 9:
        break;
    case 7:
        if (((uint32_t)*(uint8_t *)(((char *)((void *)this)) + ((uint32_t)a3 >> 3) + 728) >> ((uint32_t)(uint8_t)a3 & 7)) & 1) {
            sub_145354c60(this, (uint8_t)a3); return;
        }
        break;
    case 10: case 11:
        ((void (*)(FD_ANYARGS))sub_1455b5020)(this, 124); return;
    case 12:
        v3 = (struct s_142ba67b0_32 *)this->f0x348_64;
        if (v3 != NULL) {
            v3->f0x40_32 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144db7870)(this->f0x8_64, 124)   + 212);
            sub_141760f30(((struct s_140430870_37 *)(v3))); return;
        }
        break;
    case 13:
        v3 = (struct s_142ba67b0_32 *)this->f0x350_64;
        if (v3 != NULL) {
            v3->f0x40_8 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144db7870)(this->f0x8_64, 124)   + 213) != 0;
            sub_141760f30(((struct s_140430870_37 *)(v3))); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}
