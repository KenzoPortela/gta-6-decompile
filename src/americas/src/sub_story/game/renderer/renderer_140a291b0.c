#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a291b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140734810.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e7e0.h"

void *sub_140a291b0(struct s_140a291b0_0 *a1)
{
    struct s_140a291b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_140a291b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_140a291b0_32 *)a1->f0x0_64;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140a29250)(v3 + 8, v1->f0x8_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

void sub_140a29250(struct s_140a29260_0 *a1, uint32_t a2)
{
    sub_140a29260(a1, a2); return;
}

void sub_140a29260(struct s_140a29260_0 *a1, uint32_t a2)
{
    struct s_140a29260_32 *v1;
    void *v2, *v3;

    if (sub_140a292d0((void *)a1 + 16, a2) == 0) {
        v1 = (struct s_140a29260_32 *)a1->f0x8_64;
        v2 = (void *)sub_140734810(v1->f0x4_32, v1->f0x8_64, a2);
        if (v2 == NULL) {
            return;
        }
        v3 = *(ptr_u *)v2;
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v3, 1))(v2, v3, a2)   != 0) {
            return;
        }
    }
    return;
}

void *sub_140a292d0(struct s_140a292d0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_140a292d0_32 *v3;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 8);
            v1 = (void *)sub_14495e7e0(v3->f0x8_64, v3->f0x10_16, a2);
            if (v1 != NULL) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x4_32) {
                return NULL;
            }
        }
    }
    return v1;
}
