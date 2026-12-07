#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141bde580(struct s_141bde580_0 *a1)
{
    struct s_141bde580_32 *v1;
    struct s_141bde580_33 *v2;
    uint32_t v3, v5, v8, v9;
    void *v4;
    struct s_141bde580_34 *v6;
    struct s_141bde580_35 *v7;
    struct s_1452dfd90_0 *v10;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = 0;
    a1->f0x1c_32 = 4;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0x1ffff;
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000bf800000;
    a1->f0x58_64 = 0xbf800000;
    v1 = (struct s_141bde580_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = (struct s_141bde580_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = (void *)v1->f0x0_64;
            VTCALL(v4, 0)(v1, 1, v4);
        }
        if (v2 != NULL) {
            v5 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x60_64 = 0;
    }
    v6 = (struct s_141bde580_34 *)a1->f0x68_64;
    if (v6 != NULL) {
        v7 = (struct s_141bde580_35 *)v6->f0x18_64;
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        a1->f0x68_64 = 0;
    }
    *(v256_u *)((void *)a1 + 112) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    a1->f0x90_64 = 0xbf800000bf800000;
    a1->f0x98_32 = 0xbf800000;
    if (a1->f0xa0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v10 = (struct s_1452dfd90_0 *)a1->f0xa0_64;
        if (v10 != NULL) {
            sub_1452dfd90(v10, (void *)a1 + 160);
        }
        a1->f0xa0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0xa8_64 = 0;
    return;
}
