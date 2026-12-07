#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207e980.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533390 *sub_14207e980(void)
{
    struct class_146533390 *v1;

    v1 = (struct class_146533390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_146533390;
    }
    return v1;
}
