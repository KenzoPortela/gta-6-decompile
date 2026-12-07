#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442ba8f0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8670 *sub_1442ba8f0(void)
{
    struct class_1465d8670 *v1;

    v1 = (struct class_1465d8670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d8670;
    }
    return v1;
}
