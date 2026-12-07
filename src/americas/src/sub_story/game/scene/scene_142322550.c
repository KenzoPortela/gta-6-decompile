#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142322550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bf808 *sub_142322550(void)
{
    struct class_1461bf808 *v1;

    v1 = (struct class_1461bf808 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461bf808;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_142322590(uint64_t a1, struct class_1461bf808 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1461bf808;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    }
    return;
}
