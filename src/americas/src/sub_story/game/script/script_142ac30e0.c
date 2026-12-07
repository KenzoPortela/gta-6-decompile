#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac30e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632f320 *sub_142ac30e0(void)
{
    struct class_14632f320 *v1;

    v1 = (struct class_14632f320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632f320;
    }
    return v1;
}

void sub_142ac3110(uint64_t a1, struct class_14632f320 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14632f320;
    }
    return;
}
