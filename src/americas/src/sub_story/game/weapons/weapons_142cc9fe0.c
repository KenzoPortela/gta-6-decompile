#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146363bb0 *sub_142cc9fe0(void)
{
    struct class_146363bb0 *v1;

    v1 = (struct class_146363bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146363bb0;
    }
    return v1;
}
