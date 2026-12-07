#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420317d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066200.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"

void sub_1420317d0(struct class_14646d390 *a1, struct s_1420317d0_1 *a2)
{
    uint32_t v1;
    int8_t v2;
    uint64_t v3;
    uint128_t v4, v5, v7;
    uint8_t v6;
    uint8_t local_68[64];

    v1 = a2->f0x0_32;
    v2 = a1->f0x124_8;
    v3 = sub_140066200(v1);
    v4 = *(uint128_t *)((void *)a1 + 144);
    v5 = *(uint128_t *)((void *)a1 + 160);
    v6 = a1->f0x140_8;
    v7 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_68 = v_fmul32x4(v7, *(uint128_u *)((void *)a1 + 128));
    *(uint128_t *)&local_68[16] = v_shuffle32x4(v_fmul32x4(v7, v4), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_68[32] = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_68[48] = *(uint128_t *)((void *)a1 + 176);
    sub_14011e390(a1, a1->f0x8_64, a2, (v6 & 2) >> 1, (void *)a1 + ((uint8_t)v3 != 0 ? 64 : ((v6 & 8) == 0 ? (uint64_t)64 : 336)), local_68, (v2 < 0) & (v1 == 60));
    return;
}
