#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd9c0.h"

uint64_t sub_1456dd9c0(uint128_t a1)
{
    return f32_to_i32_trunc(f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3f800000))));
}
