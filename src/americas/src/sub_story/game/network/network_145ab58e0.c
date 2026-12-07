#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab58e0.h"
#include "americas/src/sub_story/game/network/network_141d268e0.h"
#include "americas/src/sub_story/game/network/network_144033ed0.h"

uint64_t sub_145ab58e0(struct class_146568470 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = (uint64_t)v1 * 104;
        v4 = v2 + 15;
        v5 = 0;
        do {
            ((fn_t)*(uint64_u *)(v2 + v5 + 80))(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            v5 = v5 + 104;
        } while (v3 != v5);
    }
    return sub_141d268e0((void *)a1 + 64);
}
