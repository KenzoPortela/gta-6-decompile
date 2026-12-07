#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635ba30 *sub_142ce1be0(void)
{
    struct class_14635ba30 *v1;

    v1 = (struct class_14635ba30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635ba30;
    }
    return v1;
}

void sub_142ce1c10(uint64_t a1, struct class_14635ba30 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635ba30;
    }
    return;
}
