#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e4bd90.h"
#include "americas/src/sub_story/game/network/network_144409ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146611330 *sub_145e4bd90(void)
{
    struct class_146611330 *v1;

    v1 = (struct class_146611330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146611330;
    }
    return v1;
}
