#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457268b0.h"

void sub_1457268b0(void *a1, struct s_1457268b0_1 *a2)
{
    uint128_t v1, v2;

    v1 = a2->f0x8_32;
    v2 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(a2->f0x4_64))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint128_t *)a1 = v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v2, v2), v_shuffle32x4(v1, v1, 0, 0, 0, 0)), u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    return;
}
