#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a6290 *sub_141f6a7d0(void)
{
    struct class_1461a6290 *v1;

    v1 = (struct class_1461a6290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461a6290;
    }
    return v1;
}
