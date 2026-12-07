#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142cd7180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635f660 *sub_142cd7180(void)
{
    struct class_14635f660 *v1;

    v1 = (struct class_14635f660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635f660;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0xffffffff;
        v1->f0x28_16 = 0;
        *(uint128_u *)((void *)v1 + 20) = 0;
        *(uint64_u *)((void *)v1 + 44) = 0xffffffff;
        *(uint64_u *)((void *)v1 + 52) = 0;
    }
    return v1;
}

void sub_142cd71d0(uint64_t a1, struct class_14635f660 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635f660;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0xffffffff;
        a2->f0x28_16 = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
        *(uint64_u *)((void *)a2 + 44) = 0xffffffff;
        *(uint64_u *)((void *)a2 + 52) = 0;
    }
    return;
}
