#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c43d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e6250 *sub_1432c43d0(void)
{
    struct class_1463e6250 *v1;

    v1 = (struct class_1463e6250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e6250;
    }
    return v1;
}

void sub_1432c4400(uint64_t a1, struct class_1463e6250 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463e6250;
    }
    return;
}
