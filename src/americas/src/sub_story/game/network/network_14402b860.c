#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402b860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146598840 *sub_14402b860(void)
{
    struct class_146598840 *v1;

    v1 = (struct class_146598840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146598840;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_14402b890(uint64_t a1, struct class_146598840 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146598840;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}
