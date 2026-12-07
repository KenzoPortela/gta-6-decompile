#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2980.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"

void class_1463c0040::sub_141ff2980(uint32_t a2, struct s_1408a6810_49 *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2) != 0 && this != NULL && this->f0x18_64 != 0 && (this->f0x5a6_8 & 1) == 0) {
        v1 = a3->f0x208_64;
        if (((uint8_t)v1 & 0x10) == 0) {
            v2 = *(uint32_u *)(((char *)(sub_1452feca0(((struct class_146628a10 *)(this))))) + 72);
            if ((uint8_t)sub_1452fecb0(v2, 3) != 0) {
                a3->f0x208_64 = v1 | 4;
            }
        }
    }
    return;
}
