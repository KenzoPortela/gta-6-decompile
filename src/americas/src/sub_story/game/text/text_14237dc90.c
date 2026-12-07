#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14237dc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd490 *sub_14237dc90(void)
{
    struct class_1461cd490 *v1;

    v1 = (struct class_1461cd490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_8 = 0;
        v1->f0x24_32 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
        v1->vt = (void *)&g_1461cd490;
    }
    return v1;
}

void sub_14237dcd0(uint64_t a1, struct class_1461cd490 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 0;
        a2->f0x24_32 = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
        a2->vt = (void *)&g_1461cd490;
    }
    return;
}
