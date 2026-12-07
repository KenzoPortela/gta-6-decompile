#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b5280.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

int32_t sub_1431b5280(struct s_1404b8f60_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    v1 = a2;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v2 = sub_1404b8f60(a1, v1, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v2 = sub_1404b8f60(a1, v1 | 0x100000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v2 = sub_1404b8f60(a1, v1 | 0x200000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v2 = sub_1404b8f60(a1, v1 | 0x300000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    v2 = sub_1404b8f60(a1, v1 | 0x500000000, a3);
    if ((uint8_t)v2 == 0) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
        v2 = sub_1404b8f60(a1, v1 | 0x600000000, a3);
        if ((uint8_t)v2 == 0) {
            *(uint64_u *)a3 = 0;
            *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
            v2 = sub_1404b8f60(a1, v1 | 0x700000000, a3);
            if ((uint8_t)v2 == 0) {
                *(uint64_u *)a3 = 0;
                *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
                return sub_1431d7640(a2, a3);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
