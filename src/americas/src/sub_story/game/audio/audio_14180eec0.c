#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180eec0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14152d6b0.h"
#include "americas/src/sub_story/game/task/ai_14152d730.h"
#include "americas/src/sub_story/game/task/ai_14152d790.h"
#include "americas/src/sub_story/game/task/ai_14152d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_14180eec0(struct s_14180eec0_0 *a1, struct s_14180f070_0 *a2)
{
    uint32_t v1, v2, v3, v6;
    uint64_t v4, v5;
    uint32_t local_3c;

    v1 = a1->f0x0_32;
    v2 = (uint32_t)sub_14180ef70(v1);
    v3 = 0;
    while (v2 != v3) {
        v4 = sub_14180f000(v1, v3);
        local_3c = (uint32_t)sub_14180ef40((uint32_t)v4, a1);
        v5 = sub_14180efb0((uint32_t)v4);
        sub_14180f100(a2, (uint32_t)v5);
        sub_14180f070(a2, v3, &local_3c);
        v6 = v3 + 1;
        v3 = v6;
    }
    return;
}

int32_t sub_14180ef40(uint32_t a1, struct s_14180ef40_1 *a2)
{
    uint32_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(!(a1 == 0x7c434b06)), 1)) {
        sub_141759280(a2, &local_c, a1);
        v1 = local_c;
    } else {
        v1 = a2->f0x8_32;
    }
    return v1;
}

int32_t sub_14180ef70(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 2081333380), 0)) {
        if (a1 != 2081333381) {
            return 0;
        }
    } else {
        if (a1 == 1417422313 || a1 == -1995431856) {
            return 1;
        }
        if (a1 != 556977600) {
            return 0;
        }
    }
    return 2;
}

int32_t sub_14180efb0(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 423812366), 0)) {
        return 2;
    }
    if (a1 > 322778424) {
        if (a1 != 322778425) {
            if (a1 != 2084784902) {
                return 0xffffffff;
            }
            v1 = 0;
        } else {
            v1 = 3;
        }
        return v1;
    }
    if (a1 == -645683159) {
        return 1;
    }
    if (a1 == -2126387740) {
        return 4;
    }
    return 0xffffffff;
}

uint64_t sub_14180f000(int32_t a1, uint32_t a2)
{
    bool v1;
    int32_t v2, v3;

    if (__builtin_expect(!!(a1 < 2081333381), 0)) {
        if (a1 == 1417422313) {
            return 0x1942dd0e;
        }
        if (__builtin_expect(!!(a1 == -1995431856), 1)) {
            return 0x8141e5e4;
        }
        if (a1 != 556977600) {
            return 5;
        }
        v1 = a2 == 0;
        v2 = 0x7c434b06;
        v3 = a2 == 1 ? (uint32_t)0x133d3539 : 5;
    } else {
        if (__builtin_expect(!!(a1 != 2081333381), 0)) {
            return 5;
        }
        v1 = a2 == 0;
        v2 = 0xd983a829;
        v3 = a2 == 1 ? (uint32_t)0x1942dd0e : 5;
    }
    return v1 ? v2 : v3;
}

void sub_14180f070(struct s_14180f070_0 *a1, int32_t a2, void *a3)
{
    struct s_14180f070_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5;

    v1 = (struct s_14180f070_32 *)sub_14152d730(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
        v3 = 1;
        v4 = 258;
        v5 = 0xd933adcf;
    } else {
        if ((uint32_t)sub_14152d7e0(v1->f0x0_32) == 4) {
            v1->f0x4_32 = *(uint32_u *)a3;
            a1->f0x4_64 = a1->f0x4_64 | ((uint64_t)1 << ((uint8_t)a2 & 0x3f));
            return;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
        v3 = 1;
        v4 = 259;
        v5 = 0xe55f1ffc;
    }
    sub_1457d1ec0(v2, v3, v4, v5); return;
}

void sub_14180f100(void *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6;

    if (__builtin_expect(!!((int32_t)sub_14180f1a0(a1, a2) > -1), 0)) {
        return;
    }
    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 <= 63), 0)) {
        if ((int32_t)sub_14152d7e0(a2) < 1) {
            return;
        }
        if (__builtin_expect(!!(v1 > 0), 0)) {
            v2 = (void *)sub_14152d790(a1, sub_14152d730(a1, (uint32_t)(v1 - 1)));
            if (v2 == NULL) {
                v3 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
                v4 = 1;
                v5 = 116;
                v6 = 0xd933adcf;
                sub_1457d1ec0(v3, v4, v5, v6); return;
            }
        } else {
            v2 = a1 + 12;
        }
        *(uint32_u *)v2 = a2;
        *(uint32_u *)a1 = v1 + 1;
        return;
    }
    v3 = (struct s_1457d1ec0_0 *)&g_146c31bb8;
    v4 = 1;
    v5 = 98;
    v6 = 0x3baac52e;
    sub_1457d1ec0(v3, v4, v5, v6); return;
}

int32_t sub_14180f1a0(void *a1, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3, v4;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return 0xffffffff;
    }
    v2 = a1 + 12;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)v2 == (uint32_t)a2) break;
        v4 = v3 + 1;
        v2 = (void *)sub_14180f1f0(a1, v2);
        if ((uint32_t)v1 == v4) {
            return 0xffffffff;
        }
        a2 = (uint32_t)a2;
        v3 = v4;
    }
    return v3;
}

uint64_t sub_14180f1f0(void *a1, void *a2)
{
    return sub_14152d790(a1, a2);
}
