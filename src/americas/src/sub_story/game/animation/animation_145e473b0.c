#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e473b0.h"
#include "americas/src/sub_story/game/physics/physics_1443e7860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146620350 *sub_145e473b0(void)
{
    struct class_146620350 *v1;

    v1 = (struct class_146620350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146620350;
        v1->f0x10_32 = 0;
    }
    return v1;
}
