#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238ea10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cbf30 *sub_14238ea10(void)
{
    struct class_1461cbf30 *v1;

    v1 = (struct class_1461cbf30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461cbf30;
        v1->f0x10_8 = 0;
    }
    return v1;
}

void sub_14238ea40(uint64_t a1, struct class_1461cbf30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1461cbf30;
        a2->f0x10_8 = 0;
    }
    return;
}
