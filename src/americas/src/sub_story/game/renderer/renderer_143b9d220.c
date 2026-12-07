#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534210 *sub_143b9d220(void)
{
    struct class_146534210 *v1;

    v1 = (struct class_146534210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534210;
    }
    return v1;
}

void sub_143b9d250(uint64_t a1, struct class_146534210 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146534210;
    }
    return;
}
