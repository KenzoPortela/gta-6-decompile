#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144939620.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"

int32_t sub_144939620(struct class_146697800 *a1)
{
    uint32_t v1;

    if ((a1->f0x1089_8 & 4) == 0) {
        v1 = 0;
    } else if (a1->f0x1050_32 == 0) {
        v1 = 0.0f == a1->f0x48_f32;
    } else {
        v1 = 0;
    }
    return v1;
}
