#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16370.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec6f0.h"

void sub_145f16370(uint64_t a1, struct class_146603170 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146603170;
        *(uint128_u *)((void *)a2 + 20) = 0;
    }
    return;
}
