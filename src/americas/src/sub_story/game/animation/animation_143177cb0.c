#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143177cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d18e0 *sub_143177cb0(void)
{
    struct class_1463d18e0 *v1;

    v1 = (struct class_1463d18e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d18e0;
    }
    return v1;
}

void sub_143177ce0(uint64_t a1, struct class_1463d18e0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d18e0;
    }
    return;
}
