#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ceed00.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146335a90 *sub_145ceed00(void)
{
    struct class_146335a90 *v1;

    v1 = (struct class_146335a90 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146335a90;
    }
    return v1;
}
