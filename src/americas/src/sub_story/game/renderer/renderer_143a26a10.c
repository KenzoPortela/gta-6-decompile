#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/renderer/renderer_143a269d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_143a26a10(struct s_143a26b30_1 *a1)
{
    uint64_t v1;

    v1 = sub_143a269d0(a1);
    if ((uint32_t)v1 == -1) {
        v1 = sub_143a26af0();
        if ((int32_t)v1 >= 0) {
            v1 = (uint32_t)v1 | -(int32_t)((uint32_t)sub_143a26b30(g_1491885e0 + ((uint64_t)(uint32_t)v1 << 4), a1) == 0);
        }
    }
    return v1;
}

float sub_143a26a60(float a1)
{
    float v1;

    v1 = a1 * 1.6666669e-5f * (float)(int32_t)sub_1403639b0();
    return v1;
}

void sub_143a26a90(uint32_t a1, uint128_t a2)
{
    uint128_t v1, v2;

    v1 = sub_143a26a60(a2);
    ((struct s_14184ffc0_0 * (*)(FD_ANYARGS))sub_14184ff80)(a1, ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.0f), 0, 32) & v1,   &v2);
    sub_143a26ac0(v2); return;
}

float sub_143a26ac0(float a1)
{
    float v1;

    v1 = a1 * 60000.0f / (float)(int32_t)sub_1403639b0();
    return v1;
}

int32_t sub_143a26af0(void)
{
    if (*(uint32_u *)&g_1491885e8 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1491885f8 == 0) {
        return 1;
    }
    if (*(uint32_u *)&g_149188608 == 0) {
        return 2;
    }
    return (uint32_t)-(int32_t)(*(uint32_u *)&g_149188618 != 0) | 3;
}

int32_t sub_143a26b30(struct s_143a26b30_0 *a1, struct s_143a26b30_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_1c;

    v1 = a2->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0x17_8 < 0 ? (uint64_t)&a2->f0x8_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb),   &v2);
    sub_143a1b4f0(&local_1c, (uint32_t)v2);
    v3 = local_1c;
    a1->f0x8_32 = v3;
    if (v3 != 0) {
        a1->f0x0_64 = (uint64_t)a2;
    }
    return v3;
}
