#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360f7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479440 *sub_14360f7b0(void)
{
    struct class_146479440 *v1;

    v1 = (struct class_146479440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146479440;
    }
    return v1;
}

void sub_14360f7e0(uint64_t a1, struct class_146479440 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146479440;
    }
    return;
}
