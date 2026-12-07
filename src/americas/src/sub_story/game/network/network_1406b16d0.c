#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b16d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1406b16d0(struct s_1406b16d0_0 *a1)
{
    struct s_1406b1700_0 *v1;

    v1 = (struct s_1406b1700_0 *)sub_144dc3fe0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406b1700(v1);
}

int8_t sub_1406b1700(struct s_1406b1700_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1406b1750(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else if (a1->f0x40_64 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x1c0_8 ^ 1;
    }
    return v2;
}

int8_t sub_1406b1750(struct s_1406b1780_0 *a1, uint16_t a2)
{
    return sub_1406b1760(a1, a2);
}

int8_t sub_1406b1760(struct s_1406b1780_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_1406b1780(a1, a2) != 2;
    return v1;
}

int8_t sub_1406b1780(struct s_1406b1780_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = a1->f0x3e_16;
    return *(uint8_t *)(a1->f0x0_64 + (a2 + (((uint32_t)v1 << 6) - (uint32_t)((uint64_t)v1 << 1)) - a1->f0x3c_16));
}
