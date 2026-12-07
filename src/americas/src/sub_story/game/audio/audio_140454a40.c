#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140454a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/system/system_1408b1620.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_140454a40(struct s_140454a40_0 *a1, void *a2, struct s_140454a40_2 *a3, struct s_140454a40_3 *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_140454a40_33 *v2;
    uint32_t v3, v6, v7, v8, v11;
    void *v4, *v12;
    struct s_140454a40_32 *v5;
    uint128_t v9;
    v256_t v10;

    v1 = a5;
    v2 = (struct s_140454a40_33 *)a6;
    v3 = a1->f0x8_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14ab7f648;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v3 ^ v7) > 0x1ffff) {
            v4 = NULL;
        } else {
            v8 = v5->f0x30_32;
            if ((v7 & v8) != v8) {
                v4 = NULL;
            } else {
                v4 = (void *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    }
    ((float (*)(FD_ANYARGS))sub_1452878e0)(a1, a1->f0x2b0_32,   &v9);
    v2->f0x50_32 = v9;
    v10 = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)v2 + 1616) = *(v256_u *)a2;
    *(v256_u *)((void *)v2 + 1648) = v10;
    v2->f0x630_32 = a3->f0x16c_32;
    v2->f0x634_32 = a4->f0x634_32;
    v2->f0x638_32 = 5;
    v2->f0x644_16 = a4->f0x644_16;
    v2->f0x692_8 = 0;
    v2->f0x695_8 = 1;
    if (v4 == NULL) {
        v11 = 0;
    } else {
        v11 = (uint32_t)sub_140454be0(v4);
    }
    v2->f0x7c_32 = v11;
    v2->f0x0_8 = 1;
    v2->f0x6d4_8 = 1;
    v2->f0x2f4_8 = 1;
    v2->f0x2d8_64 = a3->f0x108_64;
    v2->f0x6c8_64 = a4->f0x6c8_64;
    v2->f0x6d0_32 = 0xffffffff;
    v2->f0x6e0_8 = v1;
    *(uint128_t *)((void *)v2 + 624) = *(uint128_t *)((void *)a4 + 624);
    sub_1408b1620((void *)v2 + 640, (void *)a4 + 640);
    v2->f0x6c4_8 = a4->f0x6c4_8;
    v12 = (void *)v2 + 216;
    sub_145288b90(v12, (void *)a3 + 144);
    sub_145289110(v12); return;
}

int32_t sub_140454be0(void *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_140454be0_32 *v4;
    void *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x168000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f7f8;
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v7 + v5 * v4->f0x8_32 + 16);
        }
    }
    return v6;
}
