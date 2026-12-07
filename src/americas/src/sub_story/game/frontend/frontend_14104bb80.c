#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14104bb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_14104bb80(uint64_t a1)
{
    uint64_t v1, v3, v4;
    struct s_14104bb80_33 *v2;
    struct s_14104bb80_35 *v5;
    uint16_t v6;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return ((uint64_t)0 & 0x82000001400) != 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return ((uint64_t)0 & 0x82000001400) != 0;
    }
    v3 = v2->f0xf8_64;
    v4 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) == 0xfffe) {
        return (v3 & 0x82000001400) != 0;
    }
    v5 = *(ptr_u *)(v2->f0x8_64 + 32);
    if (__builtin_expect(!!(v5->f0x10_8 != 6), 1)) {
        return (v3 & 0x82000001400) != 0;
    }
    if (v5->f0x88_64 == 0) {
        return (v3 & 0x82000001400) != 0;
    }
    v6 = (uint16_t)sub_1403dc2f0(v2, v4);
    if (v6 != 0xffff) {
        return (v3 & *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v6 << 4)) & 0x82000001400) != 0;
    }
    return ((uint64_t)0 & 0x82000001400) != 0;
}
