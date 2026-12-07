#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dd500.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1418f76f0.h"

void sub_1439dd500(uint32_t a1, uint128_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    if ((uint8_t)sub_1439dd580(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 656;
    v3 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v4 = 0;
    do {
        if (*(uint32_u *)(g_14a226cbc + v4) == a1) {
            *(uint32_u *)(g_14a226d44 + v4) = v3;
        }
        v4 = v4 + 656;
    } while (v2 != v4);
    return;
}

int8_t sub_1439dd580(uint64_t a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;

    v1 = atomic_add32((uint64_t)&g_149188b80, 1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        __trap("bp");
    }
    if ((uint32_t)a1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)(a1 - 0x10000) >> 16;
        v2 = *(uint16_u *)(g_14a49c560 + (v3 << 1)) == (uint16_t)a1;
    }
    v4 = atomic_add32((uint64_t)&g_149188b80, 0xffffffff);
    if (v4 != 1) {
        __trap("bp");
    }
    return v2;
}
