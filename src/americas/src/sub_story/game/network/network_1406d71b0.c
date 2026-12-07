#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d71b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int8_t sub_1406d71b0(struct s_1406d71b0_0 *a1, uint64_t a2)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    bool v5, v6;

    v1 = VCALL(a1, 7)(a1);
    v2 = VCALL(a1, 8)(a1, a2);
    v3 = a1->f0x8_32;
    if (__builtin_expect(!!(v3 > 4), 0)) {
        v4 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v5 = !(as_f32((uint32_t)v2) > as_f32((uint32_t)v1));
            return !v5;
        case 1:
            v6 = !(as_f32((uint32_t)v2) >= as_f32((uint32_t)v1));
            break;
        case 2:
            return as_f32((uint32_t)v1) == as_f32((uint32_t)v2);
        case 3:
            v5 = !(as_f32((uint32_t)v1) > as_f32((uint32_t)v2));
            return !v5;
        case 4:
            v6 = !(as_f32((uint32_t)v1) >= as_f32((uint32_t)v2));
            break;
        default:
            __unreachable();
        }
        v4 = !v6;
    }
    return v4;
}
