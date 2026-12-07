#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fcb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146617610 *sub_1443fcb10(void)
{
    struct class_146617610 *v1;

    v1 = (struct class_146617610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146617610;
    }
    return v1;
}

void sub_1443fcb50(uint64_t a1, struct class_146617610 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->f0x10_64 = 0;
        a2->vt = (void *)&g_146617610;
    }
    return;
}
