#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f35a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"

int8_t sub_144f84a10(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    int8_t v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    *(uint8_t *)a1 = 1;
    local_38 = 0;
    if (a3 <= 34 && ((uint64_t)0x7ffdf83f0 >> ((uint64_t)a3 & 0x3f)) & 1) {
        v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4));
        v2 = ~(uint8_t)v1;
        if ((v2 & 7) == 0) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
            *(uint8_t *)a1 = 0;
            return v3;
        }
    }
    local_28 = *(uint128_t *)a4;
    v3 = sub_144f84b40(&local_38, a3, &local_28);
    if ((uint8_t)v3 == 0) {
        *(uint8_t *)a1 = 0;
        return v3;
    }
    v3 = sub_144f84aa0(a2, a3, &local_38);
    if ((uint8_t)v3 == 0) {
        *(uint8_t *)a1 = 0;
    }
    return v3;
}

int8_t sub_144f84aa0(void *a1, uint32_t a2, void *a3)
{
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_144f84ae0(&local_14, a2) != 0), 0)) {
        return sub_144f84b10(a1, local_14, a3);
    }
    *(uint128_t *)a1 = *(uint128_t *)a3;
    return 1;
}

int8_t sub_144f84ae0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 4;
    if (v1 > 30 || !(((uint32_t)0x7efdf83f >> (v1 & 0x1f)) & 1)) {
        return 0;
    }
    *(uint32_u *)a1 = *(uint32_u *)(g_1465ec514 + ((uint64_t)v1 << 2));
    return 1;
}

int8_t sub_144f84b10(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        if (a2 > 10) {
            return 0;
        }
        if (!(((uint32_t)1888 >> (a2 & 0x1f)) & 1)) {
            return 0;
        }
        rax = 0;
    }
    *(uint128_t *)a1 = *(uint128_t *)a3;
    return 1;
}

int8_t sub_144f84b40(struct s_14436dca0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = sub_144f84ae0(&local_2c, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = local_2c;
        local_28 = *(uint128_t *)a3;
        v1 = sub_1400f35a0(a1, v2, &local_28);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    }
    return 1;
}
