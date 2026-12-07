#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693a78 *sub_1448cd050(void)
{
    struct class_146693a78 *v1;

    v1 = (struct class_146693a78 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146693a78;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_1448cd080(uint64_t a1, struct class_146693a78 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146693a78;
        a2->f0x8_32 = 0;
    }
    return;
}
