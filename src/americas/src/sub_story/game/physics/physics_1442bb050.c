#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442bb050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8370 *sub_1442bb050(void)
{
    struct class_1465d8370 *v1;

    v1 = (struct class_1465d8370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d8370;
    }
    return v1;
}
