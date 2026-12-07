#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142388ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc420 *sub_142388ac0(void)
{
    struct class_1461cc420 *v1;

    v1 = (struct class_1461cc420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461cc420;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_142388af0(uint64_t a1, struct class_1461cc420 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1461cc420;
        a2->f0x10_64 = 0;
    }
    return;
}
