#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144399570.h"
#include "americas/src/sub_story/game/system/system_143740b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eea20 *sub_144399570(void)
{
    struct class_1465eea20 *v1;

    v1 = (struct class_1465eea20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465eea20;
    }
    return v1;
}

void sub_1443995b0(uint64_t a1, struct class_1465eea20 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465eea20;
    }
    return;
}
