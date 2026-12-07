#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437085c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void *sub_1437085c0(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, struct s_1437085c0_3 *a4)
{
    void *v1;
    struct s_1437085c0_32 *v2;
    uint8_t v3;
    v256_t v4, v5, v6, v7;
    uint8_t local_27a;
    uint8_t local_279;
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    local_27a = 0;
    local_279 = 0;
    v2 = (struct s_1437085c0_32 *)sub_140d22bb0(a1, a2, a3, &local_27a, &local_279);
    v3 = local_279;
    if (v3 != 1) {
        if (v2 == NULL) {
            sub_144d9dab0(v1);
            return (void *)v2;
        }
    } else {
        *(uint32_u *)&local_278[8] = a4->f0x8_32;
        *(uint64_u *)local_278 = a4->f0x0_64;
        sub_145072400(local_268, (void *)a4 + 16);
        *(uint32_u *)&local_268[64] = a4->f0x50_32;
        sub_145072400(local_218, (void *)a4 + 96);
        v4 = *(v256_u *)((void *)a4 + 160);
        v5 = *(v256_u *)((void *)a4 + 192);
        *(v256_u *)&local_218[116] = *(v256_u *)((void *)a4 + 212);
        *(v256_u *)&local_218[96] = v5;
        *(v256_u *)&local_218[64] = v4;
        *(v256_u *)&local_218[152] = *(v256_u *)((void *)a4 + 248);
        *(uint32_u *)&local_218[184] = a4->f0x118_32;
        *(uint8_t *)&local_218[200] = a4->f0x128_8;
        *(uint64_u *)&local_218[192] = a4->f0x120_64;
        *(v256_u *)&local_218[208] = *(v256_u *)((void *)a4 + 304);
        *(uint32_u *)&local_218[240] = a4->f0x150_32;
        *(uint8_t *)&local_218[256] = a4->f0x160_8;
        *(uint64_u *)&local_218[248] = a4->f0x158_64;
        *(v256_u *)&local_218[264] = *(v256_u *)((void *)a4 + 360);
        *(uint32_u *)&local_218[296] = a4->f0x188_32;
        *(uint8_t *)&local_218[312] = a4->f0x198_8;
        *(uint64_u *)&local_218[304] = a4->f0x190_64;
        v6 = *(v256_u *)((void *)a4 + 416);
        v7 = *(v256_u *)((void *)a4 + 460);
        *(v256_u *)&local_218[352] = *(v256_u *)((void *)a4 + 448);
        *(v256_u *)&local_218[320] = v6;
        *(v256_u *)&local_218[364] = v7;
        sub_145072400(local_88, (void *)a4 + 496);
        *(uint32_u *)&local_88[64] = a4->f0x230_32;
        v2 = (struct s_1437085c0_32 *)sub_142ff3170(a2, a3, local_278);
        if (v2 == NULL) {
            sub_144d9dab0(v1);
            return (void *)v2;
        }
        v2->f0x241_8 = 1;
    }
    sub_1454ba4b0(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | local_27a, v3);
    sub_144d9dab0(v1);
    return (void *)v2;
}
