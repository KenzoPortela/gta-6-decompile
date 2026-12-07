#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6e9c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"

void sub_145171d80(struct s_145171d80_0 *a1, void *a2)
{
    struct s_145171d80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145171d80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171de0(a1->f0x0_64, v1);
        v2 = ((a1->f0x0_32 - *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 88) + (uint64_t)v3 * 248 + 16)) & 0xffffff) | (v3 << 24);
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_145171de0(uint64_t a1, struct s_145171e00_0 *a2)
{
    if (a2 == NULL) {
        return 0xffffffff;
    }
    return sub_145171e00(a2, a1);
}

int32_t sub_145171e00(struct s_145171e00_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint8_t v7;
    uint8_t local_20[5];

    sub_1400554e0(local_20, a1->f0xac_32);
    v1 = a1->f0x60_16;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
        return v2;
    }
    v3 = (void *)(a1->f0x58_64 + 24);
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v3 - 8);
        v6 = *(uint32_u *)v3 + v5;
        if (v5 > a2) {
            v7 = 1;
        } else {
            v7 = v6 <= a2;
        }
        if (v7 == 0) {
            v2 = v4;
            sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
            return v2;
        }
        v4 = v4 + 1;
        v3 = v3 + 248;
    } while (v1 != v4);
    v2 = 0xffffffff;
    sub_144e7e320(*(uint32_u *)local_20, *(uint8_t *)&local_20[4]);
    return v2;
}
