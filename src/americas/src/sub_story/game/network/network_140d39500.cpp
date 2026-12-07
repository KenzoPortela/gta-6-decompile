#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d39500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6040.h"
#include "americas/src/sub_story/game/network/network_142055470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140d39500(struct class_146501de0 *a1, struct class_1463e47f0 *a2)
{
    struct s_140d396f0_0 *v1;
    uint32_t v2;
    uint8_t local_38[8];
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_140019da0(*(uint32_u *)(a2->f0x10_64 + 24), &local_24);
    a1->f0x68_32 = local_24;
    v1 = (struct s_140d396f0_0 *)a2->f0x28_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140d39620(v1) == 0), 0)) {
            sub_140d39730(((struct s_140d396f0_0 *)(a2->f0x28_64)), local_38);
            sub_1402af170(((struct s_1402af170_0 *)(a1)), *(uint64_u *)local_38, 0x3fffff);
        } else {
            sub_140d396f0(((struct s_140d396f0_0 *)(a2->f0x28_64)), local_38);
            ((struct class_146208150 *)(a1))->sub_1402af120(*(uint64_u *)local_38, 0x3fffff);
        }
    }
    a1->f0x98_8 = a1->f0x98_8 | 0x10;
    v2 = *(uint32_u *)(a2->f0x10_64 + 28);
    sub_140019da0(v2, local_38);
    if (*(uint32_u *)local_38 != 0) {
        sub_140019da0(v2, &local_28);
        if (local_28 != 0x3adb3357) {
            sub_140019da0(v2, &local_2c);
            sub_1403d6040(a1, local_2c);
        }
    }
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3fffff;
    a1->f0x84_8 = a1->f0x84_8 | 0x20;
    sub_140019da0(*(uint32_u *)(a2->f0x10_64 + 68), &local_30);
    sub_140d396d0(a1, local_30); return;
}

uint64_t sub_140d39620(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 7)(a1);
}

uint64_t class_1461a81b0__vf7_off464(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (int64_t)*(int32_u *)(g_14a210cb8 + 88) * 1840 + (uint64_t)g_14a94bbb0;
        }
    }
    return (int64_t)*(int32_u *)(g_14a210cb8 + 92) * 1840 + (uint64_t)g_14a94bbb0;
}

void sub_140d396d0(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        *(uint32_u *)(((char *)(sub_142055470(a1))) + 8) = a2;
    }
    return;
}

void sub_140d396f0(struct s_140d396f0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140d396f0_33 *v2;

    if (*(uint8_t *)(a1->f0x10_64 + 16) != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_140d396f0_33 *)VCALL(a1, 9)(a1);
        v1 = *(uint64_u *)(v2->f0x8_64 + ((uint64_t)(v2->f0x4_32 - 1) << 3));
    }
    *(uint64_u *)a2 = v1;
    return;
}

void sub_140d39730(struct s_140d39730_0 *a1, void *a2)
{
    struct s_140d39730_33 *v1;
    uint64_t v2;

    if (*(uint8_t *)(a1->f0x10_64 + 16) == 0) {
        v1 = (struct s_140d39730_33 *)VCALL(a1, 8)(a1);
        v2 = *(uint64_u *)(v1->f0x8_64 + ((uint64_t)(v1->f0x4_32 - 1) << 3));
    } else {
        v2 = 0;
    }
    *(uint64_u *)a2 = v2;
    return;
}
