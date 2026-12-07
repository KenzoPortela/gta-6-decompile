#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418f76f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15170.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

void sub_1418f76f0(struct s_1418f76f0_0 *a1, struct s_1418f76f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    void *v3;
    uint8_t v5, v7;
    uint16_t v8;

    v1 = *(uint32_u *)&g_14a226be4;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_14a226be0), 0)) {
        a2->f0xa0_32 = a2->f0xa0_32 - 1;
    } else {
        *(uint32_u *)&g_14a226be4 = v1 + 1;
        v2 = (uint64_t)v1 * 656;
        v3 = (void *)g_14a226bf0 + v2;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(uint64_u *)(g_14a226c10 + v2) = 0;
        *(v256_u *)(g_14a226c80 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c20 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c40 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c60 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a226c90 + v2) = v256(0, 0, 0, 0);
        *(uint32_u *)(g_14a226cb0 + v2) = 0xffffffff;
        *(uint32_u *)(g_14a226cb8 + v2) = 0xfffcffff;
        *(uint32_u *)(g_14a226cf0 + v2) = 0;
        *(uint32_u *)(g_14a226dbc + v2) = 0xffffffff;
        *(uint64_u *)(g_14a226dc0 + v2) = 32;
        *(uint16_u *)(g_14a226e50 + v2) = 0xffff;
        sub_1418f7850(v3, a1, a2);
        if ((a1->f0x25c_8 & 0x20) != 0) {
            v4 = v2 + (uint64_t)g_14a226dc4;
            v5 = *(uint8_t *)v4;
            if (v5 != 0) {
                v6 = 0;
                v7 = v5;
                do {
                    v8 = *(uint16_u *)(v3 + (v6 << 2) + 472);
                    if (v8 != 0xffff) {
                        sub_1418f7810(v8);
                        v7 = *(uint8_t *)v4;
                    }
                    v6 = v6 + 1;
                } while (v6 < v7);
            }
        }
        sub_140fd8430(*(uint32_u *)(g_14a226cbc + v2));
        *(uint8_t *)&g_14a49ec78 = 1;
    }
    return;
}

void sub_1418f7810(uint32_t a1)
{
    uint64_t v1;

    sub_140004b40(&g_14909eae0);
    v1 = a1 + (uint64_t)g_14909c388;
    *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
    sub_144d9dab0(&g_14909eae0); return;
}

void sub_1418f7850(struct s_1418f7850_0 *a1, struct s_1418f7850_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5, v9;
    uint16_t v4, v6, v8, v10;
    struct s_1400b2470_0 *v7;

    memcpy(a1, a2, 388);
    *(uint128_t *)((void *)a1 + 400) = *(uint128_t *)((void *)a2 + 400);
    *(uint128_t *)((void *)a1 + 416) = *(uint128_t *)((void *)a2 + 416);
    *(uint128_t *)((void *)a1 + 432) = *(uint128_t *)((void *)a2 + 432);
    *(uint128_t *)((void *)a1 + 448) = *(uint128_t *)((void *)a2 + 448);
    if (__builtin_expect(!!((void *)a2 == a1), 0)) {
        a1->f0x258_64 = a2->f0x258_64;
    } else {
        a1->f0x1d4_32 = 0;
        v1 = a2->f0x1d4_32;
        if (v1 != 0) {
            v2 = (void *)a2 + 472;
            v3 = (uint64_t)v1 << 2;
            if (__builtin_expect(!!(a1->f0x1d0_32 < v1), 0)) {
                a1->f0x1d0_32 = v1;
            }
            memcpy((void *)a1 + 472, v2, v3);
            a1->f0x1d4_32 = v1;
        }
        a1->f0x258_64 = a2->f0x258_64;
        v4 = a2->f0x260_16;
        if (__builtin_expect(!!(v4 < 8964), 0)) {
            v5 = ((uint64_t)v4 << 1) + (uint64_t)g_149e4a210;
            v6 = atomic_add16(v5, 1);
        }
        v7 = (struct s_1400b2470_0 *)sub_144fab510();
        v8 = a1->f0x260_16;
        if (__builtin_expect(!!(v8 < 8964), 0)) {
            v9 = ((uint64_t)v8 << 1) + (uint64_t)g_149e4a210;
            v10 = atomic_add16(v9, 0xffff);
            if (v10 == 1) {
                sub_1400b2470(v7, v8);
            }
        }
        a1->f0x260_16 = a2->f0x260_16;
    }
    a1->f0x284_16 = a2->f0x284_16;
    *(v256_u *)((void *)a1 + 612) = *(v256_u *)((void *)a2 + 612);
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0xc7_8 = 0;
    return;
}
