#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb06a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467206b8 *sub_144cb06a0(void)
{
    struct class_1467206b8 *v1;

    v1 = (struct class_1467206b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1467206b8;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_144cb06d0(uint64_t a1, struct class_1467206b8 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1467206b8;
        a2->f0x8_32 = 0;
    }
    return;
}
