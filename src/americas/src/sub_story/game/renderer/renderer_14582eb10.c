#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582eb10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"

void sub_14582eb10(struct s_14582eb10_0 *a1, struct s_14582eb10_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_14671af50 *v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_14582ebc0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (struct class_14671af50 *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = (void *)v3 + (uint64_t)(uint32_t)v2 * 56;
        *(ptr_u *)v4 = (void *)&g_14671af50;
        *(uint64_u *)(v4 + 8) = a2->f0x8_64;
        *(uint8_t *)(v4 + 16) = a2->f0x10_8;
        *(uint64_u *)(v4 + 24) = a2->f0x18_64;
        *(ptr_u *)v4 = (void *)&g_14670be20;
        *(uint128_u *)(v4 + 32) = *(uint128_u *)((void *)a2 + 32);
        *(uint32_u *)(v4 + 48) = a2->f0x30_32;
    }
    return;
}

void sub_14582ebc0(struct s_14582ebc0_0 *a1, uint32_t a2)
{
    struct class_14671af50 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6, v9;
    void *v5, *v7, *v8;

    v1 = (struct class_14671af50 *)sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct class_14671af50 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 56;
        v5 = (void *)v3 + 48;
        v6 = 0;
        do {
            v7 = (void *)v1 + v6;
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_14671af50;
                v8 = v5 + v6;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 - 40);
                *(uint8_t *)(v7 + 16) = *(uint8_t *)(v8 - 32);
                *(uint64_u *)(v7 + 24) = *(uint64_u *)(v8 - 24);
                *(ptr_u *)v7 = (void *)&g_14670be20;
                *(uint128_u *)(v7 + 32) = *(uint128_u *)(v8 - 16);
                *(uint32_u *)(v7 + 48) = *(uint32_u *)v8;
            }
            v6 = v6 + 56;
        } while (v4 != v6);
        do {
            sub_140487090(v3);
            v3 = (void *)v3 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
