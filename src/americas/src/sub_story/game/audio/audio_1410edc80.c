#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410edc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b450.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6e9c0.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_145049b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1410edc80(struct s_1410edc80_0 *a1, uint32_t a2, struct s_1410edcd0_2 *a3, uint32_t a4, uint64_t a5)
{
    a1->f0xf10_32 = a2;
    return sub_1410edcd0(a1, sub_144dd3550(sub_144ddb100(0), a2, 210), a3, a4, a5);
}

int32_t sub_1410edcd0(struct s_1410edcd0_0 *a1, struct s_1410edcd0_1 *a2, struct s_1410edcd0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v11, v12, v13, v14;
    uint8_t v2, v5, v6, v9;
    struct s_1410edcd0_33 *v3;
    uint32_t v4, v8, v10;
    void *v7;
    uint8_t local_54c[4];
    uint8_t local_548[4];
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[13];
    uint8_t local_508[16];

    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144e66270(a2->f0x8_32) == 0) {
        return 0;
    }
    a1->f0x13f8_64 = (uint64_t)a2;
    v1 = a5;
    v2 = a3->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0xf0c_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v5 = a2->f0x24_8;
    a1->f0x1418_8 = v5;
    a1->f0x1408_32 = 0;
    a1->f0x1416_16 = a4;
    a1->f0x1400_64 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = v5;
    } else {
        sub_1455db994();
        v6 = a1->f0x1418_8;
    }
    a1->f0xf14_64 = 0xffffffffffffffff;
    a1->f0xf1c_8 = 0;
    a1->f0xf1d_16 = 0;
    a1->f0xf1d_8 = v6;
    v7 = (void *)a1 + 3872;
    *(v256_u *)v7 = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 3904) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 3936) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 3968) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4000) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4032) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4064) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4096) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4128) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4160) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4192) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4224) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4256) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4288) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4320) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4352) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4384) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4416) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4448) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4480) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4512) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4544) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4576) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4608) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4640) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4672) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4704) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4736) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4768) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4800) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4832) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4864) = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)((void *)a1 + 4992) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4960) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4928) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 4896) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 5024) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    a1->f0x13d0_64 = 0;
    *(uint128_u *)((void *)a1 + 5056) = 0;
    a1->f0x13d8_32 = 0xffffffff;
    a1->f0x13dc_64 = 0;
    *(uint64_u *)((void *)a1 + 5092) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 5100) = 0x4cbebc20ffffffff;
    a1->f0x13f4_16 = 255;
    a1->f0x13f7_8 = 2;
    a1->f0x13f6_8 = a1->f0x1418_8;
    if (((uint8_t)a4 & 1) != 0) {
        a1->f0x140c_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x13f8_64 + 40)) != 0) {
        sub_144dd3330(*(uint32_u *)(a1->f0x13f8_64 + 40), &local_53c);
        if ((uint8_t)sub_140c6ef90(local_53c) != 0) {
            return 0;
        }
        memcpy(local_508, v7, 1240);
        sub_144dd3330(*(uint32_u *)(a1->f0x13f8_64 + 40), &local_540);
        if ((uint8_t)sub_1451e59f0(a3, local_540, local_508) == 0) {
            return 0;
        }
    }
    sub_144dd3330(a2->f0x18_32, &local_544);
    v8 = (uint32_t)sub_140c8ca40(a3, local_544, (void *)a1 + 3860);
    if (v8 == -1) {
        *(uint128_t *)local_508 = 0;
        if ((uint8_t)sub_144e59620(*(uint32_u *)(a1->f0x13f8_64 + 8), local_508) == 0) {
            a1->f0x13f4_8 = 255;
            a1->f0x13d8_32 = a1->f0xf14_32;
        } else {
            local_528 = *(uint128_t *)local_508;
            v9 = (uint8_t)sub_140c6e9c0(a1, &local_528, a3);
            if (v9 != 0) {
                sub_140c6b450(a1, a3, 0xffffffff);
            }
            v10 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
            local_538 = *(uint128_t *)local_508;
            v11 = sub_145049b30(&local_538, (__clobbered_rdx & 0xffffffffffffff00) | 1, 206);
            if ((uint32_t)v11 == 0) {
                a1->f0x13f4_8 = 255;
            } else if (a3->f0x30_8 != 3) {
                a1->f0x13f4_8 = 255;
            } else if ((uint8_t)sub_144e72530(a3->f0x9c_32) == 0) {
                a1->f0x13f4_8 = (uint8_t)sub_14504a830((uint32_t)v11);
            } else {
                a1->f0x13f4_8 = 255;
            }
            a1->f0x13d8_32 = a1->f0xf14_32;
            if (v9 != 0) {
                return v10;
            }
        }
        *(uint64_u *)local_518 = 0xffffffffffffffff;
        *(uint32_u *)&local_518[8] = 0xffffffff;
        *(uint8_t *)&local_518[12] = a1->f0x1418_8;
        v12 = (uint64_t)local_54c;
        v13 = a2->f0x18_32;
        v14 = (uint64_t)local_518;
    } else {
        *(uint32_u *)local_508 = 0xffffffff;
        *(uint32_u *)&local_508[8] = 0xffffffff;
        *(uint8_t *)&local_508[12] = a1->f0x1418_8;
        *(uint32_u *)&local_508[4] = v8;
        v12 = (uint64_t)local_548;
        v13 = a2->f0x18_32;
        v14 = (uint64_t)local_508;
    }
    sub_144dd3330(v13, v12);
    sub_140a6c530(a3, *(uint32_u *)v12, v14);
    return 0;
}
