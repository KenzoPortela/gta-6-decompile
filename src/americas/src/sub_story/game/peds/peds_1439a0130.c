#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a0130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/task/ai_14402ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1439a0130(struct s_1439a0130_0 *a1, uint8_t a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v6, v7;
    uint32_t v5;

    v1 = a1->f0x40_16;
    v2 = (void *)a1->f0x38_64;
    if (v1 != a1->f0x42_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(4, v5 << 4);
        v6 = (uint32_t)v1 << 4;
        memcpy(v4, v2, v6);
        v7 = v6 + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint32_u *)v7 = 17;
            *(uint64_u *)(v7 + 4) = 0;
            *(uint8_t *)(v7 + 12) = 0;
        }
        *(uint32_u *)(v7 + 16) = 17;
        *(uint64_u *)(v7 + 20) = 0;
        *(uint8_t *)(v7 + 28) = 0;
        *(uint32_u *)(v7 + 32) = 17;
        *(uint64_u *)(v7 + 36) = 0;
        *(uint8_t *)(v7 + 44) = 0;
        *(uint32_u *)(v7 + 48) = 17;
        *(uint64_u *)(v7 + 52) = 0;
        *(uint8_t *)(v7 + 60) = 0;
        *(uint32_u *)(v7 + 64) = 17;
        *(uint64_u *)(v7 + 68) = 0;
        *(uint8_t *)(v7 + 76) = 0;
        *(uint32_u *)(v7 + 80) = 17;
        *(uint64_u *)(v7 + 84) = 0;
        *(uint8_t *)(v7 + 92) = 0;
        *(uint32_u *)(v7 + 96) = 17;
        *(uint8_t *)(v7 + 108) = 0;
        *(uint64_u *)(v7 + 100) = 0;
        *(uint32_u *)(v7 + 112) = 17;
        *(uint64_u *)(v7 + 116) = 0;
        *(uint8_t *)(v7 + 124) = 0;
        *(uint32_u *)(v7 + 128) = 17;
        *(uint64_u *)(v7 + 132) = 0;
        *(uint8_t *)(v7 + 140) = 0;
        *(uint32_u *)(v7 + 144) = 17;
        *(uint64_u *)(v7 + 148) = 0;
        *(uint8_t *)(v7 + 156) = 0;
        *(uint32_u *)(v7 + 160) = 17;
        *(uint64_u *)(v7 + 164) = 0;
        *(uint8_t *)(v7 + 172) = 0;
        *(uint32_u *)(v7 + 176) = 17;
        *(uint64_u *)(v7 + 180) = 0;
        *(uint8_t *)(v7 + 188) = 0;
        *(uint32_u *)(v7 + 192) = 17;
        *(uint8_t *)(v7 + 204) = 0;
        *(uint64_u *)(v7 + 196) = 0;
        *(uint32_u *)(v7 + 208) = 17;
        *(uint8_t *)(v7 + 220) = 0;
        *(uint64_u *)(v7 + 212) = 0;
        *(uint32_u *)(v7 + 224) = 17;
        *(uint8_t *)(v7 + 236) = 0;
        *(uint64_u *)(v7 + 228) = 0;
        *(uint32_u *)(v7 + 240) = 17;
        *(uint8_t *)(v7 + 252) = 0;
        *(uint64_u *)(v7 + 244) = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x42_16 = v5;
        a1->f0x38_64 = (uint64_t)v4;
        v3 = a1->f0x40_16;
    }
    a1->f0x40_16 = v3 + 1;
    v8 = v4 + ((uint32_t)(uint16_t)v3 << 4);
    *(uint32_u *)v8 = (uint32_t)a2 ^ 0x11;
    *(uint32_u *)(v8 + 8) = a3;
    *(uint8_t *)(v8 + 12) = 1;
    return sub_14402ada0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 760), a1);
}
