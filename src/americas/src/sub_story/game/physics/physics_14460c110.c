#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14460c110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14664ccf0 *sub_14460c110(void)
{
    struct class_14664ccf0 *v1;

    v1 = (struct class_14664ccf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14664ccf0;
    }
    return v1;
}
