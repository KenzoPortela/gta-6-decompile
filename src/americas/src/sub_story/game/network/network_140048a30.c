#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_140048a30(uint32_t a1)
{
    return sub_140048a60(a1);
}

uint64_t sub_140048a40(uint32_t a1)
{
    return sub_140048d80(a1);
}

uint64_t sub_140048a50(void *a1)
{
    return VCALL(a1, 19)(a1);
}

int32_t sub_140048a60(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = sub_140048ad0(sub_144ddb100(1), a1);
    if (__builtin_expect(!!((uint32_t)v1 == 0), 0)) {
        v2 = *(ptr_u *)&g_14764e688;
        v3 = (uint32_t)sub_14519e820(*(uint32_u *)&g_14764e680, v2, a1);
        if (v3 == -1) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(*(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) * 24 + 16);
        }
    }
    return v1;
}

int32_t sub_140048ad0(struct s_140048ad0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint16_t v2;
    void *v4;
    uint64_t v6, v9;
    uint8_t local_20[5];

    v1 = a2;
    sub_1400554e0(local_20, a1->f0xac_32);
    v2 = a1->f0x70_16;
    if (v2 == 0) {
        v3 = 0;
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v3;
    }
    v4 = (void *)a1->f0x68_64;
    v5 = v1;
    v6 = v2;
    for (;;) {
        v7 = *(uint32_u *)(v4 + 4);
        v8 = v1 - v7;
        if (v1 < v7) break;
        if (v6 == 1) {
            v3 = 0;
            sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
            return v3;
        }
        v1 = v8;
        v4 = v4 + 8;
        v5 = v8;
        v6 = v6 - 1;
    }
    v9 = a1->f0x58_64 + (uint64_t)*(uint32_u *)v4 * 248;
    if (__builtin_expect(!!(*(uint8_t *)(v9 + 241) != 1), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)(v9 + 160) + ((uint64_t)v5 << 2));
    }
    sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
    return v3;
}
