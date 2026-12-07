#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7800.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140f0ba30.h"
#include "americas/src/sub_story/game/scene/scene_145ecee20.h"

uint64_t sub_1458a7800(struct s_1458a7800_0 *a1, struct s_1458a7800_1 *a2)
{
    uint128_t xmm1;
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;

    a1->f0x59_8 = 1;
    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return sub_1458a7850((void *)a1 + 56, a2);
    }
    v2 = a2->f0x0_64;
    v3 = (void *)a1->f0x40_64;
    v4 = 0;
    for (;;) {
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v3 + (v4 << 3)), v2)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return sub_1458a7850((void *)a1 + 56, a2);
        }
    }
    return v1;
}

uint64_t sub_1458a7850(struct s_1458a7850_0 *a1, struct s_140f0ba30_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145ecee20(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    return sub_140f0ba30(v3 + ((uint64_t)(uint32_t)v2 << 3), a2);
}
