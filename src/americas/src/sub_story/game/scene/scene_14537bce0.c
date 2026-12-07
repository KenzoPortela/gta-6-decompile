#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537bce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14537bf20.h"
#include "americas/src/sub_story/game/scene/scene_14537bf40.h"

void sub_14537bce0(uint64_t a1, uint32_t a2, struct s_14537bce0_2 *a3)
{
    uint64_t v1;
    v256_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t v3, v4;

    if (a2 != 0) {
        if (a2 > 2) {
            v1 = sub_14537bf40(a1);
            if (a2 != 3) {
                if ((uint8_t)v1 != 0) {
                    a3->f0x40_32 = *(uint32_u *)&g_149098928;
                    *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_149098908;
                    v2 = *(v256_u *)&g_1490988e8;
                    v3 = trunc128_256(v2);
                    v4 = extract128_256(v2, 128);
                } else if ((uint8_t)sub_14537bf20(a1) == 0) {
                    a3->f0x40_32 = *(uint32_u *)&g_1490984c0;
                    *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_1490984a0;
                    v5 = *(v256_u *)&g_149098480;
                    v3 = trunc128_256(v5);
                    v4 = extract128_256(v5, 128);
                } else {
                    a3->f0x40_32 = *(uint32_u *)&g_1490986f4;
                    *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_1490986d4;
                    v6 = *(v256_u *)&g_1490986b4;
                    v3 = trunc128_256(v6);
                    v4 = extract128_256(v6, 128);
                }
            } else if ((uint8_t)v1 != 0) {
                a3->f0x40_32 = *(uint32_u *)&g_14909896c;
                *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_14909894c;
                v7 = *(v256_u *)&g_14909892c;
                v3 = trunc128_256(v7);
                v4 = extract128_256(v7, 128);
            } else if ((uint8_t)sub_14537bf20(a1) == 0) {
                a3->f0x40_32 = *(uint32_u *)&g_149098504;
                *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_1490984e4;
                v8 = *(v256_u *)&g_1490984c4;
                v3 = trunc128_256(v8);
                v4 = extract128_256(v8, 128);
            } else {
                a3->f0x40_32 = *(uint32_u *)&g_149098738;
                *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_149098718;
                v9 = *(v256_u *)&g_1490986f8;
                v3 = trunc128_256(v9);
                v4 = extract128_256(v9, 128);
            }
        } else if ((uint8_t)sub_14537bf40(a1) != 0) {
            a3->f0x40_32 = *(uint32_u *)&g_1490989b0;
            *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_149098990;
            v10 = *(v256_u *)&g_149098970;
            v3 = trunc128_256(v10);
            v4 = extract128_256(v10, 128);
        } else if ((uint8_t)sub_14537bf20(a1) == 0) {
            a3->f0x40_32 = *(uint32_u *)&g_149098548;
            *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_149098528;
            v11 = *(v256_u *)&g_149098508;
            v3 = trunc128_256(v11);
            v4 = extract128_256(v11, 128);
        } else {
            a3->f0x40_32 = *(uint32_u *)&g_14909877c;
            *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_14909875c;
            v12 = *(v256_u *)&g_14909873c;
            v3 = trunc128_256(v12);
            v4 = extract128_256(v12, 128);
        }
    } else if ((uint8_t)sub_14537bf40(a1) != 0) {
        a3->f0x40_32 = *(uint32_u *)&g_1490989f4;
        *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_1490989d4;
        v13 = *(v256_u *)&g_1490989b4;
        v3 = trunc128_256(v13);
        v4 = extract128_256(v13, 128);
    } else if ((uint8_t)sub_14537bf20(a1) == 0) {
        a3->f0x40_32 = *(uint32_u *)&g_14909858c;
        *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_14909856c;
        v14 = *(v256_u *)&g_14909854c;
        v3 = trunc128_256(v14);
        v4 = extract128_256(v14, 128);
    } else {
        a3->f0x40_32 = *(uint32_u *)&g_1490987c0;
        *(v256_u *)((void *)a3 + 32) = *(v256_u *)&g_1490987a0;
        v15 = *(v256_u *)&g_149098780;
        v3 = trunc128_256(v15);
        v4 = extract128_256(v15, 128);
    }
    *(v256_u *)a3 = concat256_128(v4, v3);
    return;
}
