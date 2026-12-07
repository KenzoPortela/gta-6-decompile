#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b85700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146336970 *sub_142b85700(uint64_t a1)
{
    struct class_146336970 *v1;

    v1 = (struct class_146336970 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = (void *)&g_146336970;
    }
    return v1;
}
