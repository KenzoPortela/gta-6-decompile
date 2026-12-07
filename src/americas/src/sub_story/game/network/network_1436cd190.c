#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cd190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625d50 *sub_1436cd190(void)
{
    struct class_146625d50 *v1;

    v1 = (struct class_146625d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146625d50;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_1436cd1c0(uint64_t a1, struct class_146625d50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146625d50;
        a2->f0x8_32 = 0;
    }
    return;
}
