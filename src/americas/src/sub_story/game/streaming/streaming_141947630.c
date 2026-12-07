#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947630.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141947630(struct s_141947630_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141947670(a1, a2);
    if (v1 == -1) {
        return;
    }
    sub_141947700(a1, (uint64_t)v1 * 248 + a1->f0x58_64); return;
}

int32_t sub_141947670(struct s_1419476a0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144fc21d0(a2, 0);
    return sub_1419476a0(a1, (uint32_t)v1);
}

int32_t sub_1419476a0(struct s_1419476a0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_20[5];

    sub_1400554e0(local_20, a1->f0xac_32);
    v1 = a1->f0x60_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v2;
    }
    v3 = a1->f0x58_64;
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            v2 = 0xffffffff;
            sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
            return v2;
        }
        v3 = v3 + 248;
    }
    v2 = v4;
    sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
    return v2;
}

void sub_141947700(struct s_141947700_0 *a1, struct s_141947700_1 *a2)
{
    uint64_t v1, v8;
    void *v2, *v4;
    uint32_t v3, v5, v6, v7;
    uint32_t local_48;
    uint32_t local_44;

    if (a2->f0xb0_32 != 0) {
        v1 = 0;
        do {
            v2 = (void *)a2->f0x10_64;
            v3 = *(uint32_u *)(a2->f0xa8_64 + (v1 << 2));
            local_44 = 0xffffffff;
            local_48 = 0xffffffff;
            v4 = v2 + (v3 - 8);
            v5 = *(uint32_u *)v4;
            v6 = a1->f0xc8_32 < 5 ? v5 : bswap32(v5);
            if ((uint8_t)sub_144e7e1b0(a1, v6, &local_44, &local_48, 0xffffffff, 0) == 0) {
                v7 = 0xffffffff - (uint32_t)(v6 == 0);
            } else {
                v7 = (local_48 & 0xffffff) | (local_44 << 24);
            }
            *(uint32_u *)v4 = v7;
            v1 = v1 + 1;
        } while (v1 < a2->f0xb0_32);
    }
    v8 = a2->f0xa8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
        a2->f0xa8_64 = 0;
        a2->f0xb0_32 = 0;
    }
    return;
}
