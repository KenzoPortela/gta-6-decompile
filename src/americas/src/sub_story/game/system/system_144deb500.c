#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140019c50.h"

uint64_t sub_144deb500(struct s_144deb500_0 *a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    bool v4;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x10_32;
    a1->f0x10_32 = v2 - 1;
    if (v2 != 1) {
        return v1;
    }
    for (;;) {
        v3 = atomic_cas64((uint64_t)a1, v1, (uint64_t)(uint32_t)(v1 - 1) | 0xffffffff00000000);
        v4 = v1 == v3;
        v5 = v4 ? v1 : v3;
        if (v1 != v5) {
            v1 = v5;
        } else {
            break;
        }
    }
    if (((uint32_t)v1 & 0xfffffffe) != 0) {
        return sub_140019c50(a1);
    }
    return v5;
}
