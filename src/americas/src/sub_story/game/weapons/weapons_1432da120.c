#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432da120.h"
#include "americas/src/sub_story/game/frontend/frontend_142010f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146471610 *sub_1432da120(void)
{
    struct class_146471610 *v1;

    v1 = (struct class_146471610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146471610;
        v1->f0x28_64 = 0;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}
