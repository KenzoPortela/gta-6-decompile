#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661a790 *sub_1443f4ec0(void)
{
    struct class_14661a790 *v1;

    v1 = (struct class_14661a790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14661a790;
    }
    return v1;
}

void sub_1443f4ef0(uint64_t a1, struct class_14661a790 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14661a790;
    }
    return;
}
