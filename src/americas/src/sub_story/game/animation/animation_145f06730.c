#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06730.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6600.h"
#include "americas/src/sub_story/game/network/network_1442af5c0.h"

void sub_145f06730(uint64_t a1, struct class_1465d9310 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1465d9310;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
