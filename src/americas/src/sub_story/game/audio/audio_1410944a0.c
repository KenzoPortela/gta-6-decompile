#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410944a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1404d36f0.h"
#include "americas/src/sub_story/game/stats/stats_1404f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410946d0.h"
#include "americas/src/sub_story/game/audio/audio_1410a39e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410944a0(struct s_1410944a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v7;
    void *v2, *v4;
    struct s_1410944a0_33 *v3;
    uint8_t v6;
    struct s_140c5f830_0 *v8;

    v1 = sub_144eaa5c0(a2);
    if (v1 == 0) {
        a1->f0x6c0_32 = a3;
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = (void *)a1->f0x6a0_64;
        if (v2 != NULL) {
            sub_1410946d0(v2 + 8, 0);
        }
    } else {
        if (__builtin_expect(!!(a3 != 1), 0)) {
            a1->f0x6c0_32 = a3;
            return;
        }
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 8282) & 0xa) != 0), 1)) {
            return;
        }
        v3 = (struct s_1410944a0_33 *)a1->f0x140_64;
        if (__builtin_expect(!!(v3->f0x14_32 == 0), 0)) {
            a1->f0x6c0_32 = a3;
            return;
        }
        v4 = (void *)(v1 + 16);
        v5 = 0;
        v6 = 1;
        v7 = 40;
        do {
            if (__builtin_expect(!!((uint8_t)sub_141094600(v4, (uint32_t)v5) == 0), 0)) {
                if ((uint8_t)sub_145160d30(v3, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x6c5_8, (uint32_t)v5) == 0) goto continue_b8;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                *(uint32_u *)(v3->f0x18_64 + v7) = *(uint32_u *)&g_1487a030c;
            } else {
                v8 = (struct s_140c5f830_0 *)sub_1410945e0(v4, (uint32_t)v5);
                v6 = v6 & (uint8_t)sub_141094620(a1, (uint32_t)v5, v8, *(uint8_t *)(v1 + 8280));
            }
        continue_b8:
            v3 = (struct s_1410944a0_33 *)a1->f0x140_64;
            v5 = v5 + 1;
            v7 = v7 + 112;
        } while (v5 < v3->f0x14_32);
        if (__builtin_expect(!!((v6 & 1) == 0), 1)) {
            return;
        }
    }
    a1->f0x6c0_32 = a3;
    return;
}

void *sub_1410945e0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return *(ptr_u *)(a1 + ((v1 << 8) + (v1 << 3)) + 80);
}

int32_t sub_141094600(struct s_141094600_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x4_32 <= a2) {
        return 0;
    }
    v1 = a2;
    return sub_1404f36f0(*(uint64_u *)((void *)a1 + ((v1 << 8) + (v1 << 3)) + 80));
}

int32_t sub_141094620(struct s_141094620_0 *a1, uint64_t a2, struct s_140c5f830_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_141094620_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141094620_33 *v4;
    uint8_t local_50[32];

    v1 = (struct s_141094620_32 *)a1->f0x140_64;
    v2 = sub_145160d30(v1, (a2 & 0xffffffffffffff00) | a1->f0x6c5_8, (uint32_t)a2);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (struct s_141094620_33 *)sub_144e3f020(v1->f0x14_32, v1->f0x18_64, (uint32_t)a2);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140c5f830(a3) == 0), 0)) {
            v3 = 0;
        } else {
            sub_1410a39e0(a1, local_50, *(uint64_u *)*(uint64_u *)(v4->f0x10_64 + 16), (uint32_t)a2);
            v3 = (uint32_t)sub_1435add10(a1, (uint32_t)a2, local_50, a3, a4);
        }
    }
    return v3;
}
