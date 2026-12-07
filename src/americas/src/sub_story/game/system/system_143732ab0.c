#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143732ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eecf0 *sub_143732ab0(void)
{
    struct class_1464eecf0 *v1;

    v1 = (struct class_1464eecf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eecf0;
        v1->f0x14_64 = 0;
    }
    return v1;
}

void sub_143732af0(uint64_t a1, struct class_1464eecf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff;
        a2->vt = (void *)&g_1464eecf0;
        a2->f0x14_64 = 0;
    }
    return;
}
