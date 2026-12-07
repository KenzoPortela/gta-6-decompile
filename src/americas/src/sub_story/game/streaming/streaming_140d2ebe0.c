#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2ebe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"

uint64_t sub_140d2ebe0(struct s_140d2ebe0_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v7, v11, v13;
    uint128_t v2, v9;
    struct s_144dab470_0 *v3, *v10;
    uint32_t v6, v8, v12, v14;

    v1 = sub_140d2ecb0(a1);
    if ((uint8_t)v1 == 0) {
        a1->f0x44_8 = 1;
        return v1;
    }
    sub_140004b40(a1);
    v2 = a1->f0x40_32;
    v3 = (struct s_144dab470_0 *)a1->f0x20_64;
    v4 = (int64_t)a2 * 24;
    v5 = (uint64_t)v3 + v4 + 32;
    for (;;) {
        v6 = atomic_cas32(v5, 0, 0xffffffff);
        if (-v6 == 0) break;
        pause();
    }
    v7 = sub_144dab470(v3, 0x325ec957, (uint32_t)a2);
    if (v7 != 0) {
        *(uint128_t *)(v7 + 32) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    }
    v8 = atomic_add32(v5, 1);
    v9 = *(uint128_t *)((void *)a1 + 48);
    v10 = (struct s_144dab470_0 *)a1->f0x20_64;
    v11 = (uint64_t)v10 + v4 + 32;
    for (;;) {
        v12 = atomic_cas32(v11, 0, 0xffffffff);
        if (-v12 == 0) break;
        pause();
    }
    v13 = sub_144dab470(v10, 0x325ec957, (uint32_t)a2);
    if (v13 != 0) {
        *(uint128_t *)(v13 + 16) = v9;
    }
    v14 = atomic_add32(v11, 1);
    v1 = sub_144d9dab0(a1);
    a1->f0x44_8 = 1;
    return v1;
}

int32_t sub_140d2ecb0(struct s_140d2ecb0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(a1);
    v1 = (rbx & 0xffffffffffffff00) | ((a1->f0x40_f32 > 0.0f) & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0));
    sub_144d9dab0(a1);
    return v1;
}
