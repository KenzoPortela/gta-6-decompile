#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238eb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cbf00 *sub_14238eb40(void)
{
    struct class_1461cbf00 *v1;

    v1 = (struct class_1461cbf00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461cbf00;
    }
    return v1;
}

void sub_14238eb70(uint64_t a1, struct class_1461cbf00 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1461cbf00;
    }
    return;
}
