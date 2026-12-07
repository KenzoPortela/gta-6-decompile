#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3cfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655b980 *sub_143e3cfa0(void)
{
    struct class_14655b980 *v1;

    v1 = (struct class_14655b980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14655b980;
    }
    return v1;
}

void sub_143e3cfd0(uint64_t a1, struct class_14655b980 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_14655b980;
    }
    return;
}
