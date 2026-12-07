#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146617d90 *sub_1420e1890(void)
{
    struct class_146617d90 *v1;

    v1 = (struct class_146617d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146617d90;
    }
    return v1;
}
