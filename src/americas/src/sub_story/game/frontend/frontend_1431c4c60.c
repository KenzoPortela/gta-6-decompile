#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c4c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d78b0 *sub_1431c4c60(void)
{
    struct class_1463d78b0 *v1;

    v1 = (struct class_1463d78b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d78b0;
    }
    return v1;
}

void sub_1431c4c90(uint64_t a1, struct class_1463d78b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463d78b0;
    }
    return;
}
