#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458b3550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/text/text_141bcbac0.h"
#include "americas/src/sub_story/game/network/network_143c72340.h"
#include "americas/src/sub_story/game/task/ai_143c73300.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1458b3550(struct class_14653ad30 *a1)
{
    uint64_t v1;

    v1 = sub_1458b35a0(a1);
    if ((uint32_t)v1 == -1) {
        return;
    }
    sub_14546c910(a1, (uint32_t)v1); return;
}

int8_t sub_1458b3580(struct class_14653ad30 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        return sub_143c72ef0(a1);
    }
    return 1;
}

int32_t sub_1458b35a0(struct class_14653ad30 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1458b3620(a1) != 0), 0)) {
        v1 = 4;
    } else if ((uint8_t)sub_1458b35f0(a1) == 0) {
        v1 = ((uint32_t)(uint8_t)sub_143c73250(a1) - 1) | 2;
    } else {
        v1 = 3;
    }
    return v1;
}

int8_t sub_1458b35f0(struct class_14653ad30 *a1)
{
    uint64_t v1;

    v1 = sub_141bcbe40(a1);
    return (uint8_t)v1 & ((a1->f0xd0_32 & 0x1fc0000) == 0x40000);
}

int32_t sub_1458b3620(struct class_14653ad30 *a1)
{
    if ((uint8_t)sub_1458b3720(a1) != 0 && (a1->f0x1d4_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        return sub_143c73300(a1);
    }
    return 0;
}

void sub_1458b3670(struct class_14653ad30 *a1)
{
    struct s_1458b3670_33 *v1;
    uint32_t v2;
    struct s_1458b3670_35 *v3;

    sub_1458b36f0(a1, 0, 0);
    a1->f0x1d0_32 = 0;
    v1 = (struct s_1458b3670_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e3cd10)(v2, 0, 0)   != 0) {
        v3 = (struct s_1458b3670_35 *)((void * (*)(FD_ANYARGS))sub_1451a56d0)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(v2, 0, 0)   + 120), 0, 0);
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 497) {
            v3->f0x904_8 = 0;
        }
    }
    return;
}

void sub_1458b36f0(struct class_14653ad30 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x184_32 = (a1->f0x184_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

int8_t sub_1458b3720(struct class_14653ad30 *a1)
{
    uint32_t v1;
    struct s_1458b3720_33 *v2;
    uint64_t v3;

    if ((uint8_t)sub_14163df40(a1, 9) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1458b3720_33 *)sub_144dd7510(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0xfa_8 != 7), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144edb730(sub_144fa1860(v1), 20) != 0) {
        if ((uint8_t)sub_144edb730(((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(*(uint32_u *)(a1->f0x10_64 + 156), 20), 49) == 0) {
            v3 = ((int8_t (*)(FD_ANYARGS))sub_143c72e60)(*(uint32_u *)(a1->f0x10_64 + 156), 49);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
            return sub_143c72e70(v2->f0x9c_32);
        }
    }
    return 0;
}
