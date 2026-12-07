#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecb440.h"
#include "americas/src/sub_story/game/peds/peds_14053f670.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140a5be10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct s_140ecb440_0 *sub_140ecb440(struct s_140ecb440_0 *a1, struct s_140ecb440_1 *a2)
{
    v256_t v1, v3, v4;
    bool v2;
    uint32_t v5, v10, v13;
    void *v6, *v11, *v14;
    uint64_t v7, v8, v9, v12, v15;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)a1 = v1;
    v2 = (void *)a1 == a2;
    if (v2) {
        memcpy((void *)a1 + 80, (void *)a2 + 80, 260);
        a1->f0x158_64 = a2->f0x158_64;
        a1->f0x1a0_64 = a2->f0x1a0_64;
        v3 = *(v256_u *)((void *)a2 + 352);
        *(v256_u *)((void *)a1 + 384) = *(v256_u *)((void *)a2 + 384);
        *(v256_u *)((void *)a1 + 352) = v3;
    } else {
        sub_140b79e40((void *)a1 + 48, a2->f0x30_64);
        sub_140b79e40((void *)a1 + 56, a2->f0x38_64);
        sub_145302dc0((void *)a1 + 64, a2->f0x40_64);
        sub_145302dc0((void *)a1 + 72, a2->f0x48_64);
        memcpy((void *)a1 + 80, (void *)a2 + 80, 260);
        a1->f0x158_64 = a2->f0x158_64;
        a1->f0x1a0_64 = a2->f0x1a0_64;
        v4 = *(v256_u *)((void *)a2 + 352);
        *(v256_u *)((void *)a1 + 384) = *(v256_u *)((void *)a2 + 384);
        *(v256_u *)((void *)a1 + 352) = v4;
        a1->f0x1ac_32 = 0;
        v5 = a2->f0x1ac_32;
        if (v5 != 0) {
            v6 = (void *)a2->f0x1b0_64;
            v7 = (uint64_t)v5 << 3;
            if (a1->f0x1a8_32 < v5) {
                v8 = a1->f0x1b0_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x1b0_64 = 0;
                a1->f0x1a8_32 = 0;
                v9 = sub_144d9c140(8, v7);
                a1->f0x1b0_64 = v9;
                if (v9 == 0) {
                    __trap("bp");
                }
                a1->f0x1a8_32 = v5;
            }
            memcpy(a1->f0x1b0_64, v6, v7);
            a1->f0x1ac_32 = v5;
        }
        sub_145302dc0((void *)a1 + 440, a2->f0x1b8_64);
        sub_145302dc0((void *)a1 + 448, a2->f0x1c0_64);
    }
    a1->f0x1c8_64 = a2->f0x1c8_64;
    *(uint128_t *)((void *)a1 + 464) = *(uint128_t *)((void *)a2 + 464);
    a1->f0x1e0_64 = a2->f0x1e0_64;
    a1->f0x1e8_64 = a2->f0x1e8_64;
    a1->f0x1f0_32 = a2->f0x1f0_32;
    a1->f0x1f4_64 = a2->f0x1f4_64;
    a1->f0x1fc_32 = a2->f0x1fc_32;
    if (v2) {
        a1->f0x220_8 = a2->f0x220_8;
        a1->f0x221_16 = a2->f0x221_16;
        a1->f0x223_8 = a2->f0x223_8;
    } else {
        a1->f0x204_32 = 0;
        v10 = a2->f0x204_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x208_64;
            v12 = (uint64_t)v10 << 3;
            sub_141e07720((void *)a1 + 512, v10);
            memcpy(a1->f0x208_64, v11, v12);
            a1->f0x204_32 = v10;
        }
        a1->f0x214_32 = 0;
        v13 = a2->f0x214_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x218_64;
            v15 = (uint64_t)v13 << 3;
            sub_141e07720((void *)a1 + 528, v13);
            memcpy(a1->f0x218_64, v14, v15);
            a1->f0x214_32 = v13;
        }
        a1->f0x220_8 = a2->f0x220_8;
        a1->f0x221_16 = a2->f0x221_16;
        a1->f0x223_8 = a2->f0x223_8;
        sub_145302dc0((void *)a1 + 552, a2->f0x228_64);
    }
    a1->f0x230_8 = a2->f0x230_8;
    a1->f0x234_32 = a2->f0x234_32;
    sub_140a5be10((void *)a1 + 576, (void *)a2 + 576);
    sub_140a5be10((void *)a1 + 944, (void *)a2 + 944);
    return a1;
}
