#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd8440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635e8a0 *sub_142cd8440(void)
{
    struct class_14635e8a0 *v1;

    v1 = (struct class_14635e8a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635e8a0;
    }
    return v1;
}

void sub_142cd8470(uint64_t a1, struct class_14635e8a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635e8a0;
    }
    return;
}
