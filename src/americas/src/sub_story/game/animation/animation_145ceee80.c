#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ceee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144bc53f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146335d30 *sub_145ceee80(void)
{
    struct class_146335d30 *v1;

    v1 = (struct class_146335d30 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146335d30;
    }
    return v1;
}
