#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397d20.h"
#include "americas/src/sub_story/game/renderer/renderer_143742290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465efb00 *sub_144397d20(void)
{
    struct class_1465efb00 *v1;

    v1 = (struct class_1465efb00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0003;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465efb00;
        v1->f0x14_32 = 0;
    }
    return v1;
}

void sub_144397d60(uint64_t a1, struct class_1465efb00 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0003;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465efb00;
        a2->f0x14_32 = 0;
    }
    return;
}
