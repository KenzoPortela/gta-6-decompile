#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"

void sub_1419fcde0(struct s_1419fcde0_0 *a1, struct s_1419fcde0_1 *a2, uint8_t a3, uint8_t a4)
{
    int32_t v1;
    struct s_1419fcde0_32 *v2;
    uint64_t v3, v13;
    uint32_t v4, v6, v7, v12, v14;
    struct s_1419fcde0_33 *v5;
    uint8_t v8, v9, v10;
    struct s_1419fcde0_34 *v11;
    void *v15, *v16;
    uint8_t local_1f8[456];

    sub_140004b40(&g_149298b58);
    v1 = a1->f0x74_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 128;
        v3 = (uint32_t)v1;
        do {
            v4 = v2->f0x60_32;
            if (v4 == 0x1ffff) goto continue_b6;
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b6;
            if (v6 * v5->f0x8_32 + v5->f0x0_64 != (uint64_t)a2) goto continue_b6;
            v8 = a3 == 0 ? (uint32_t)a4 : (uint32_t)(a4 | 0x10);
            if (v8 == 0) {
                a1->f0x6164_8 = a1->f0x6164_8 | 2;
                sub_144d9dab0(&g_149298b58);
                return;
            }
            v9 = v2->f0x188_8;
            v10 = v8 & 0x70;
            if ((v10 & ~v9) == 0) {
                a1->f0x6164_8 = a1->f0x6164_8 | 2;
                sub_144d9dab0(&g_149298b58);
                return;
            }
            v2->f0x188_8 = v9 | v10;
            a1->f0x6164_8 = a1->f0x6164_8 | 2;
            sub_144d9dab0(&g_149298b58);
            return;
        continue_b6:
            v2 = (void *)v2 + 464;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if ((a1->f0x6168_8 & 2) != 0 || v1 >= a1->f0x1f40_8) {
        sub_144d9dab0(&g_149298b58);
        return;
    }
    v11 = *(ptr_u *)&g_14abb6918;
    v12 = a4 | 0x10;
    v13 = a1->f0x6138_64;
    *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[40] = 0;
    *(ptr_u *)local_1f8 = (void *)&g_14652e060;
    *(v256_u *)&local_1f8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[100] = 0;
    v14 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v15 = (void *)a1 + (uint64_t)(uint32_t)v1 * 464;
    v16 = v15 + 128;
    *(uint32_u *)&local_1f8[96] = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    *(uint128_u *)&local_1f8[104] = 0;
    *(uint32_u *)&local_1f8[120] = 0;
    *(uint128_t *)&local_1f8[128] = 0;
    *(uint32_u *)&local_1f8[144] = 0xffffffff;
    *(uint128_u *)&local_1f8[152] = 0;
    *(uint32_u *)&local_1f8[168] = 0xffffffff;
    *(uint128_t *)&local_1f8[176] = 0;
    *(uint32_u *)&local_1f8[192] = 0xffffffff;
    *(uint128_u *)&local_1f8[200] = 0;
    *(uint32_u *)&local_1f8[216] = 0xffffffff;
    *(uint128_t *)&local_1f8[224] = 0;
    *(uint32_u *)&local_1f8[240] = 0;
    *(uint64_u *)&local_1f8[244] = 0xbf800000;
    *(uint8_t *)&local_1f8[252] = 0;
    *(uint32_u *)&local_1f8[272] = 0;
    *(uint128_t *)&local_1f8[256] = 0;
    *(uint64_u *)&local_1f8[276] = 0xbf800000;
    *(uint8_t *)&local_1f8[284] = 0;
    *(uint32_u *)&local_1f8[304] = 0;
    *(uint128_t *)&local_1f8[288] = 0;
    *(uint64_u *)&local_1f8[308] = 0xbf800000;
    *(uint8_t *)&local_1f8[316] = 0;
    *(uint32_u *)&local_1f8[336] = 0;
    *(uint128_t *)&local_1f8[320] = 0;
    *(uint64_u *)&local_1f8[340] = 0xbf800000;
    *(uint8_t *)&local_1f8[348] = 0;
    *(uint8_t *)&local_1f8[368] = 0;
    *(uint128_t *)&local_1f8[352] = 0;
    *(uint128_u *)&local_1f8[376] = 0;
    *(uint8_t *)&local_1f8[392] = v13 != 0 ? v12 : (a3 != 0 ? v12 : (uint32_t)a4);
    *(uint64_u *)&local_1f8[400] = 4;
    *(uint64_u *)&local_1f8[440] = 0xffffffffffffffff;
    *(uint64_u *)&local_1f8[448] = 0xbf800000ffffffff;
    a1->f0x74_32 = v1 + 1;
    *(uint32_u *)(v15 + 168) = 0;
    *(v256_u *)(v15 + 136) = v256(0, 0, 0, 0);
    *(ptr_u *)v16 = (void *)&g_14652e060;
    *(v256_u *)(v15 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(v15 + 192) = v256(0, 0, 0, 0);
    *(uint32_u *)(v15 + 224) = 0x1ffff;
    *(uint128_u *)(v15 + 228) = 0;
    *(uint64_u *)(v15 + 244) = 0;
    *(uint128_t *)(v15 + 256) = 0;
    *(uint32_u *)(v15 + 272) = 0xffffffff;
    *(uint128_u *)(v15 + 280) = 0;
    *(uint32_u *)(v15 + 296) = 0xffffffff;
    *(uint128_t *)(v15 + 304) = 0;
    *(uint32_u *)(v15 + 320) = 0xffffffff;
    *(uint128_u *)(v15 + 328) = 0;
    *(uint32_u *)(v15 + 344) = 0xffffffff;
    *(uint128_t *)(v15 + 352) = 0;
    *(uint32_u *)(v15 + 368) = 0;
    *(uint64_u *)(v15 + 372) = 0xbf800000;
    *(uint8_t *)(v15 + 380) = 0;
    *(uint128_t *)(v15 + 384) = 0;
    *(uint32_u *)(v15 + 400) = 0;
    *(uint64_u *)(v15 + 404) = 0xbf800000;
    *(uint8_t *)(v15 + 412) = 0;
    *(uint32_u *)(v15 + 432) = 0;
    *(uint128_t *)(v15 + 416) = 0;
    *(uint64_u *)(v15 + 436) = 0xbf800000;
    *(uint8_t *)(v15 + 444) = 0;
    *(uint32_u *)(v15 + 464) = 0;
    *(uint128_t *)(v15 + 448) = 0;
    *(uint64_u *)(v15 + 468) = 0xbf800000;
    *(uint8_t *)(v15 + 476) = 0;
    *(uint32_u *)(v15 + 532) = 0;
    *(uint128_t *)(v15 + 480) = 0;
    *(uint8_t *)(v15 + 496) = 0;
    *(uint8_t *)(v15 + 520) = 0;
    *(uint128_u *)(v15 + 504) = 0;
    *(uint32_u *)(v15 + 528) = 4;
    *(uint64_u *)(v15 + 568) = 0xffffffffffffffff;
    *(uint64_u *)(v15 + 576) = 0xbf800000ffffffff;
    sub_1419fd1e0(v16, local_1f8);
    *(ptr_u *)local_1f8 = (void *)&g_14652e060;
    sub_1419fd1b0(a2->f0x9c_32, 1);
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    sub_144d9dab0(&g_149298b58);
    return;
}

void sub_1419fd1b0(uint32_t a1, uint8_t a2)
{
    struct s_1419fd1b0_32 *v1;
    uint16_t v2, v3;

    v1 = (struct s_1419fd1b0_32 *)sub_144fdf400(a1);
    if (v1 != NULL) {
        if (a2 == 0) {
            v2 = atomic_and16((uint64_t)&v1->f0x14_16, 0xffef);
        } else {
            v3 = atomic_or16((uint64_t)&v1->f0x14_16, 16);
        }
    }
    return;
}

struct s_1419fd1e0_0 *sub_1419fd1e0(struct s_1419fd1e0_0 *a1, struct s_1419fd1e0_1 *a2)
{
    void *v1, *v2, *v11, *v15, *v18;
    uint32_t v3, v4, v5, v6, v7, v10, v14;
    uint8_t v8, v9;
    uint64_t v12, v13, v16, v17;

    v1 = (void *)a1 + 64;
    v2 = (void *)a2 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2)) & 7) != 0) {
        *(uint128_t *)v1 = *(uint128_t *)v2;
    }
    sub_140baa9f0((void *)a1 + 80, (void *)a2 + 80);
    v3 = a2->f0x78_32;
    if (v3 != a1->f0x78_32) {
        a1->f0x78_32 = v3;
    }
    v4 = a2->f0x90_32;
    if (v4 != a1->f0x90_32) {
        a1->f0x90_32 = v4;
    }
    v5 = a2->f0xa8_32;
    if (v5 != a1->f0xa8_32) {
        a1->f0xa8_32 = v5;
    }
    v6 = a2->f0xc0_32;
    if (v6 != a1->f0xc0_32) {
        a1->f0xc0_32 = v6;
    }
    v7 = a2->f0xd8_32;
    if (v7 != a1->f0xd8_32) {
        a1->f0xd8_32 = v7;
    }
    a1->f0xf4_32 = a2->f0xf4_32;
    a1->f0x114_32 = a2->f0x114_32;
    a1->f0x134_32 = a2->f0x134_32;
    a1->f0x154_32 = a2->f0x154_32;
    v8 = a2->f0x170_8;
    if (a1->f0x170_8 != v8) {
        a1->f0x170_8 = v8;
    }
    v9 = a2->f0x188_8;
    if (a1->f0x188_8 != v9) {
        a1->f0x188_8 = v9;
    }
    if ((void *)a2 == a1) {
        *(uint128_u *)((void *)a1 + 440) = *(uint128_u *)((void *)a2 + 440);
        return a1;
    }
    v10 = a1->f0x194_32;
    if (v10 != 0) {
        v11 = (void *)a1 + 408;
        v12 = (uint64_t)v10 << 3;
        for (;;) {
            sub_1452a2430(v11);
            v11 = v11 + 8;
            v13 = v12 - 8;
            if (v12 == 8) break;
            v12 = v13;
        }
    }
    a1->f0x194_32 = 0;
    v14 = a2->f0x194_32;
    if (v14 == 0) {
        *(uint128_u *)((void *)a1 + 440) = *(uint128_u *)((void *)a2 + 440);
        return a1;
    }
    if (a1->f0x190_32 < v14) {
        a1->f0x190_32 = v14;
    }
    v15 = (void *)a1 + 408;
    v16 = (uint64_t)v14 << 3;
    v17 = 0;
    do {
        v18 = v15 + v17;
        *(uint64_u *)v18 = 0;
        sub_1452a3c20(v18, *(uint64_u *)((void *)a2 + v17 + 408));
        v17 = v17 + 8;
    } while (v16 != v17);
    a1->f0x194_32 = v14;
    *(uint128_u *)((void *)a1 + 440) = *(uint128_u *)((void *)a2 + 440);
    return a1;
}
