#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b01e0 *sub_141f6b6e0(void)
{
    struct class_1461b01e0 *v1;

    v1 = (struct class_1461b01e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0xc_32 = 0;
        v1->vt = (void *)&g_1461b01e0;
    }
    return v1;
}
