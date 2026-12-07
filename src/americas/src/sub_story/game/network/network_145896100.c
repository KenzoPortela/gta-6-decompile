#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145896100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/control/control_141399810.h"
#include "americas/src/sub_story/game/renderer/renderer_141406240.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/camera/camera_141ba5240.h"
#include "americas/src/sub_story/game/camera/camera_141ba5250.h"
#include "americas/src/sub_story/game/stats/stats_141ba5500.h"
#include "americas/src/sub_story/game/network/network_14255a160.h"
#include "americas/src/sub_story/game/task/ai_143c70450.h"
#include "americas/src/sub_story/game/task/ai_143c70490.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/text/text_1444f3b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_145896100(struct s_145402560_0 *a1)
{
    sub_145896120(a1);
    return sub_145402560(a1);
}

void sub_145896120(struct s_1458963c0_0 *a1)
{
    sub_1458963c0(a1); return;
}

void sub_145896130(struct s_145896130_0 *a1, struct s_145896130_1 *a2)
{
    struct s_143c70490_0 *v1;
    struct s_143c70490_1 *v2;

    if (__builtin_expect(!!((a1->f0x2d8_8 & 2) != 0), 0)) {
        v1 = (struct s_143c70490_0 *)a2->f0x28_64;
        v2 = (struct s_143c70490_1 *)sub_144dd0bd0(a2->f0x58_32);
        if (((v2 == NULL) | (v1 == NULL)) == 0) {
            if ((uint8_t)sub_143c70450(v2) != 0) {
                sub_143c70490(v1, v2); return;
            }
        }
    }
    return;
}

uint64_t sub_145896190(void *a1, struct s_145896190_1 *a2)
{
    return VCALL(a1, 10)(a1, a2->f0x8_64);
}

uint64_t sub_1458961a0(struct s_1458961d0_0 *a1)
{
    sub_1458961d0(a1);
    return sub_1401bd0b0((void *)a1 + 960);
}

void sub_1458961d0(struct s_1458961d0_0 *a1)
{
    a1->f0x325_8 = a1->f0x325_8 | 0x40;
    return;
}

uint64_t sub_1458961e0(struct s_1458961e0_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v5;
    struct s_1413998a0_0 *v3;
    uint64_t v4, v7;
    struct s_141399900_0 *v6;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_1458962a0(a1);
    if (__builtin_expect(!!(a3 != 0), 1)) {
        sub_1458962c0(a1);
        return sub_144d9dab0(v1);
    }
    sub_141406240(a1->f0x2f0_32, a1->f0x2f8_64);
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (struct s_1413998a0_0 *)a1->f0x48_64;
        v4 = (uint64_t)v2 * 352;
        do {
            sub_1441c69f0(v3);
            v3 = (void *)v3 + 352;
            v4 = v4 - 352;
        } while (v4 != 0);
    }
    a1->f0xc64_32 = 0;
    a1->f0xc74_32 = 0;
    v5 = a1->f0xcc_32;
    if (v5 != 0) {
        v6 = (struct s_141399900_0 *)a1->f0xd0_64;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        do {
            sub_141399900(v6);
            v6 = (void *)v6 + 48;
            v7 = v7 - 48;
        } while (v7 != 0);
    }
    sub_1458962c0(a1);
    return sub_144d9dab0(v1);
}

void sub_1458962a0(struct s_141ba5240_0 *a1)
{
    if ((uint8_t)sub_141ba5240(a1) != 0) {
        __trap("bp");
    }
    return;
}

void sub_1458962c0(struct s_1458962c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    a1->f0x2788_16 = 257;
    sub_141ba5250(a1);
    sub_144d9dab0(v1); return;
}

uint64_t sub_145896300(struct s_145896300_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_14255a160_0 *v3;
    struct s_145896300_32 *v4;
    uint64_t local_18;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 != 0xfc86b701), 0)) {
        if (v1 != 0xd30a036b) {
            v2 = v1;
        } else {
            v3 = (struct s_14255a160_0 *)a1->f0x10_64;
            sub_1417eafd0(a1->f0x280_64, &local_18, 0xa79e42f6);
            ((__regs_t (*)(FD_ANYARGS))sub_14255a160)(v3, local_18,   &v2);
            v4 = (struct s_145896300_32 *)local_18;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                if (v5 == 1) {
                    v2 = VCALL(v4, 0)(v4, 1);
                }
            }
        }
    } else {
        a1->f0x838_8 = 1;
        v2 = v1;
    }
    return v2;
}

uint64_t sub_145896370(struct s_145896370_0 *a1, struct s_145896370_1 *a2)
{
    struct s_145896370_33 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145896370_33 *)sub_1405b83f0(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x738_32);
    if (__builtin_expect(!!((v1->f0x21_8 & 1) != 0 && a2->f0x8_32 == -1), 0)) {
        v2 = a1->f0x708_32;
        if ((v2 >> 11) & 1) {
            v1 = (struct s_145896370_33 *)(uint64_t)v2;
        } else {
            v3 = v2 | 0x800;
            a1->f0x708_16 = v3;
            v1 = (struct s_145896370_33 *)(uint64_t)v3;
        }
    }
    return (uint64_t)v1;
}

void sub_1458963c0(struct s_1458963c0_0 *a1)
{
    struct s_14165dd10_0 *v1;
    struct s_1458963c0_32 *v2;
    void *v3, *v4;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_14165dd10_0 *)a1->f0x1b8_64;
    v2 = (struct s_1458963c0_32 *)sub_1403be750(a1->f0x1b0_32, v1);
    if (v2 != NULL) {
        if ((v2->f0xc_8 & 2) == 0 && v1 != NULL) {
            local_38 = 0;
            local_40 = 0;
            sub_141032510(v2, &local_38, &local_40);
            v3 = (void *)a1 + 480;
            v4 = (uint8_t)sub_145311e80(v3) == 0 ? NULL : v3;
            sub_141ba5500(v1, (void *)v2 + 24, local_38, local_40, v4, 0);
        }
    }
    return;
}
