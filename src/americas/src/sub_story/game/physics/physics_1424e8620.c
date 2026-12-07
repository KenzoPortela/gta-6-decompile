#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e8620.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/physics/physics_1424db8d0.h"

int32_t sub_1424e8620(uint64_t a1)
{
    uint32_t v1, v4;
    struct s_1424e8620_32 *v2;
    void *v3, *v5;
    uint64_t v6, v7;

    if (a1 == 0) {
        return 6;
    }
    v1 = *(uint32_u *)&g_14763b554;
    if (v1 == 0) {
        return 6;
    }
    v2 = *(ptr_u *)&g_14763b558;
    v3 = (void *)v2 + (uint64_t)v1 * 24;
    do {
        v4 = v2->f0xc_32;
        if (v4 == 0) goto continue_1424e8668;
        v5 = (void *)v2->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            if (*(uint64_u *)(v5 + v7) == a1) {
                return v2->f0x0_32;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_1424e8668:
        v2 = (void *)v2 + 24;
    } while (v2 != v3);
    return 6;
}
