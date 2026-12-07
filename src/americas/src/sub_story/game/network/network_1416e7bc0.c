#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/system/system_14048d2b0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"

uint128_t sub_1416e7bc0(struct s_1416e7bc0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1416e7c00();
    sub_1416e7c50(a1, (uint8_t)v1);
    a1->f0xcb0_8 = a1->f0xcb0_8 & 0xf7;
    return sub_1416e7c20(a1, 1.0f);
}

int8_t sub_1416e7c00(void)
{
    return sub_1416e7c10();
}

int8_t sub_1416e7c10(void)
{
    return *(uint32_u *)&g_148766888 == 1;
}

uint128_t sub_1416e7c20(struct s_1416e7c20_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    a1->f0xca0_32 = v1;
    return v1;
}

uint128_t sub_1416e7c50(struct s_1416e7c50_0 *a1, uint8_t a2)
{
    uint128_t v1;

    a1->f0xcb0_8 = (a1->f0xcb0_8 & 0xef) | (a2 << 4);
    v1 = sub_1416e7c20(a1, 1.0f);
    if ((a1->f0xcb0_8 & 0x10) != 0) {
        return v1;
    }
    return sub_14048d2b0(a1);
}
