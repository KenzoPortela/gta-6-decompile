#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420dce70.h"
#include "americas/src/sub_story/game/physics/physics_140d2bb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146620fb0 *sub_1420dce70(void)
{
    struct class_146620fb0 *v1;

    v1 = (struct class_146620fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146620fb0;
        v1->f0x1c_32 = 0;
    }
    return v1;
}
