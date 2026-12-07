#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431766c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d1910 *sub_1431766c0(void)
{
    struct class_1463d1910 *v1;

    v1 = (struct class_1463d1910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->f0x50_32 = 0;
        v1->vt = (void *)&g_1463d1910;
    }
    return v1;
}

void sub_1431766f0(uint64_t a1, struct class_1463d1910 *a2)
{
    if (a2 != NULL) {
        a2->f0x50_32 = 0;
        a2->vt = (void *)&g_1463d1910;
    }
    return;
}
