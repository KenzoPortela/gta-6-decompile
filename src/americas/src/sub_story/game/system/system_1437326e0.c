#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437326e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eedd0 *sub_1437326e0(void)
{
    struct class_1464eedd0 *v1;

    v1 = (struct class_1464eedd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eedd0;
    }
    return v1;
}

void sub_143732710(uint64_t a1, struct class_1464eedd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff;
        a2->vt = (void *)&g_1464eedd0;
    }
    return;
}
