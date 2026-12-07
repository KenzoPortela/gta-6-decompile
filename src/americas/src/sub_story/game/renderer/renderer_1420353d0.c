#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420353d0.h"
#include "americas/src/sub_story/game/audio/audio_140015970.h"

uint64_t sub_1420353d0(void)
{
    uint32_t v1;

    v1 = f32_to_i32_trunc(f32_round_floor((float)(int32_t)(uint32_t)(uint16_t)sub_140015970() * 0.016666668f)) - 17;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((((uint16_t)v1 < 0xfff6) | *(uint8_t *)&g_148d33970) & 1);
}
