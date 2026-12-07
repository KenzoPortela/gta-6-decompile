#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141581eb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_141582040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141581eb0(struct s_141581eb0_0 *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v6, v7;
    void *v5, *v8, *v9;
    v256_t v10, v11, v12;

    v1 = *(uint16_u *)&g_14a9d7530;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(uint64_u *)&g_14a9d7528;
    } else {
        *(uint16_u *)&g_14a9d7530 = v2;
        *(uint16_u *)&g_14a9d7532 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d7528 = 0;
            return;
        }
        v4 = sub_141581ff0(v2);
        *(uint64_u *)&g_14a9d7528 = v4;
        v3 = *(uint16_u *)&g_14a9d7530;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = (uint64_t)v3 * 176 + (uint64_t)v5;
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = (void *)(v4 + v7);
        *(uint64_u *)v9 = *(uint64_u *)v8;
        *(uint8_t *)(v9 + 8) = *(uint8_t *)(v8 + 8);
        *(uint8_t *)(v9 + 9) = *(uint8_t *)(v8 + 9);
        *(uint64_u *)(v9 + 16) = *(uint64_u *)(v8 + 16);
        *(uint8_t *)(v9 + 24) = *(uint8_t *)(v8 + 24);
        *(uint8_t *)(v9 + 25) = *(uint8_t *)(v8 + 25);
        *(uint64_u *)(v9 + 32) = *(uint64_u *)(v8 + 32);
        *(uint8_t *)(v9 + 40) = *(uint8_t *)(v8 + 40);
        *(uint8_t *)(v9 + 41) = *(uint8_t *)(v8 + 41);
        v10 = *(v256_u *)(v8 + 48);
        v11 = *(v256_u *)(v8 + 80);
        v12 = *(v256_u *)(v8 + 141);
        *(v256_u *)(v9 + 112) = *(v256_u *)(v8 + 112);
        *(v256_u *)(v9 + 48) = v10;
        *(v256_u *)(v9 + 80) = v11;
        *(v256_u *)(v9 + 141) = v12;
        if ((uint64_t)v8 + 176 == v6) {
            return;
        }
        v7 = v7 + 176;
    }
}

void *sub_141581ff0(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 176;
        v2 = (void *)sub_144d9c140(16, v1);
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (v4 != NULL) {
                sub_141582040(v4);
            }
            v3 = v3 + 176;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
