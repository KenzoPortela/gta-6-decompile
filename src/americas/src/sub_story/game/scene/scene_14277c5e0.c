#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14277c5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462eb360 *sub_14277c5e0(void)
{
    struct class_1462eb360 *v1;

    v1 = (struct class_1462eb360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462eb360;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_14277c610(uint64_t a1, struct class_1462eb360 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1462eb360;
        a2->f0x8_32 = 0;
    }
    return;
}
