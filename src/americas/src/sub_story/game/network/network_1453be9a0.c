#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453be9a0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

uint64_t sub_1453be9a0(struct s_1453be9a0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x118_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = v1 - a2;
        a1->f0x118_32 = v2 > 0 ? v2 : -1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da4370(a1->f0x11c_16) != 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
            return sub_141921780(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2);
        }
    }
    v3 = a1->f0xe8_64 | a1->f0xb8_64;
    if (v3 != 0) {
        return v3;
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (v4 != (uint64_t)sub_140772430) {
        return ((fn_t)v4)(a1, a2);
    }
    return sub_140772430(a1, a2);
}
