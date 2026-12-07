#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144420ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146606ad0 *sub_144420ee0(void)
{
    struct class_146606ad0 *v1;

    v1 = (struct class_146606ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146606ad0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}

void sub_144420f20(uint64_t a1, struct class_146606ad0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146606ad0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
