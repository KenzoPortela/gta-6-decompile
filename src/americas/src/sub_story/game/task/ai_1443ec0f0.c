#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ec0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661e190 *sub_1443ec0f0(void)
{
    struct class_14661e190 *v1;

    v1 = (struct class_14661e190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661e190;
        v1->f0x14_32 = 0;
    }
    return v1;
}

void sub_1443ec130(uint64_t a1, struct class_14661e190 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661e190;
        a2->f0x14_32 = 0;
    }
    return;
}
