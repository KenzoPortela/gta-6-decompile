#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"

void sub_14067a900(struct class_1463d6d70 *a1, uint128_t a2, float a3, float a4)
{
    a1->f0x98_32 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3f800000);
    a1->f0x9c_32 = as_u32(a3);
    a1->f0x60_32 = as_u32(a4);
    a1->f0x6c_32 = as_u32(a4);
    sub_14067a980((void *)a1 + 96);
    sub_14067a980((void *)a1 + 108);
    a1->f0xb8_8 = 0;
    a1->f0xac_32 = 0xbf800000;
    return;
}

void sub_14067a980(struct s_14067a980_0 *a1)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x0_f32;
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x4_32 = ~insert128(v2, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v2), v1) <= 1e-6f), 0, 32) & v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < as_f32((uint32_t)v2)), u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), u128(0xbf490fdbbf490fdb, 0xbf490fdbbf490fdb));
    return;
}
