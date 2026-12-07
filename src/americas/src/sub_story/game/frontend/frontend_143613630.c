#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143613630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464790b0 *sub_143613630(void)
{
    struct class_1464790b0 *v1;

    v1 = (struct class_1464790b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1464790b0;
    }
    return v1;
}

void sub_143613660(uint64_t a1, struct class_1464790b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1464790b0;
    }
    return;
}
