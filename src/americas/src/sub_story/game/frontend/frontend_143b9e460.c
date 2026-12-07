#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465339c0 *sub_143b9e460(void)
{
    struct class_1465339c0 *v1;

    v1 = (struct class_1465339c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465339c0;
    }
    return v1;
}

void sub_143b9e490(uint64_t a1, struct class_1465339c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465339c0;
    }
    return;
}
