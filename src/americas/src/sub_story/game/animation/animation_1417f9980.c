#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1417f9980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/scene/scene_14094f590.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"

void sub_1417f9980(struct class_146306520 *a1, struct s_1417f99e0_1 *a2, void *a3)
{
    uint64_t local_28;

    if (a2 == NULL) {
        return;
    }
    local_28 = (uint64_t)a3;
    sub_1417f9ab0((void *)a2 + 16, &local_28);
    local_28 = (uint64_t)a3;
    sub_1417f9bf0((void *)a2 + 32, &local_28);
    sub_1417f99e0(a1, a2); return;
}

void sub_1417f99e0(struct class_146306520 *a1, struct s_1417f99e0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[4];

    if (a2->f0x8_16 == 0) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        sub_144d9edb0(a1->f0x8_32, &local_4c, *(uint32_u *)(a2->f0x0_64 + v1));
        v3 = local_4c & 0xfffffff;
        sub_144da2320(((uint64_t)(v3 == 0xfffffff ? 0xffffffff : v3) << 2) + *(uint64_u *)&g_14abcc598, local_44);
        if ((uint8_t)sub_144da2360(local_44) != 0) {
            sub_14528d8a0(a1->f0x8_32, *(uint32_u *)(a2->f0x0_64 + v1), 0);
            sub_144d9edb0(a1->f0x8_32, &local_48, *(uint32_u *)(a2->f0x0_64 + v1));
            sub_144f66640(local_48, 1);
        }
        v2 = v2 + 1;
        v1 = v1 + 12;
    } while (v2 < a2->f0x8_16);
    return;
}

void sub_1417f9ab0(struct s_1417f9ab0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v7;
    uint32_t v4;
    struct s_1417f9ab0_32 *v5;
    struct s_1417f9ab0_33 *v6;
    uint32_t local_58;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = a1->f0x8_16;
    *(uint64_u *)&local_54[4] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 4;
        sub_144d9edb0(*(uint32_u *)&g_14a92e708, &local_58, *(uint32_u *)(a1->f0x0_64 + v3 + 12));
        v4 = local_58 & 0xfffffff;
        sub_144da2320(((uint64_t)(v4 == 0xfffffff ? 0xffffffff : v4) << 2) + *(uint64_u *)&g_14abcc598, local_44);
        if ((uint8_t)sub_144da2360(local_44) == 0) goto continue_b7;
        sub_14528d8a0(*(uint32_u *)&g_14a92e708, *(uint32_u *)(a1->f0x0_64 + v3 + 12), 0);
        sub_144d9edb0(*(uint32_u *)&g_14a92e708, local_54, *(uint32_u *)(a1->f0x0_64 + v3 + 12));
        sub_144f66640(*(uint32_u *)local_54, 1);
        v5 = *(ptr_u *)sub_14003b530(&g_14a92e700, *(uint32_u *)(a1->f0x0_64 + v3 + 12));
        if (v5 == NULL) goto continue_b7;
        if (v5->f0x38_16 == 0) goto continue_b7;
        v6 = *(ptr_u *)*(uint64_u *)&local_54[4];
        v7 = 0;
        do {
            sub_14094f590(*(uint64_u *)(v5->f0x30_64 + (v7 << 3)), *(uint32_u *)(v5->f0x20_64 + (v7 << 2)), v6->f0x40_64, v6->f0x48_32);
            v7 = v7 + 1;
        } while (v7 < v5->f0x38_16);
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return;
}

void sub_1417f9bf0(struct s_1417f9bf0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v8;
    uint32_t v4;
    struct s_1417f9bf0_33 *v6;
    struct s_1417f9bf0_34 *v7;
    uint32_t local_58;
    uint8_t local_54[12];
    uint8_t local_44[4];

    v1 = a1->f0x8_16;
    *(uint64_u *)&local_54[4] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 4;
        sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_58, *(uint32_u *)(a1->f0x0_64 + v3 + 12));
        v4 = local_58 & 0xfffffff;
        sub_144da2320(((uint64_t)(v4 == 0xfffffff ? 0xffffffff : v4) << 2) + *(uint64_u *)&g_14abcc598, local_44);
        if ((uint8_t)sub_144da2360(local_44) == 0) goto continue_b7;
        sub_14528d8a0(*(uint32_u *)&g_14a92e7d8, *(uint32_u *)(a1->f0x0_64 + v3 + 12), 0);
        sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, local_54, *(uint32_u *)(a1->f0x0_64 + v3 + 12));
        sub_144f66640(*(uint32_u *)local_54, 1);
        v5 = sub_14003b530(&g_14a92e7d0, *(uint32_u *)(a1->f0x0_64 + v3 + 12));
        v6 = (struct s_1417f9bf0_33 *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 368))(*(uint64_u *)&g_14a92da40, *(uint64_u *)v5);
        if (v6 == NULL) goto continue_b7;
        if (v6->f0x38_16 == 0) goto continue_b7;
        v7 = *(ptr_u *)*(uint64_u *)&local_54[4];
        v8 = 0;
        do {
            sub_14094f590(*(uint64_u *)(v6->f0x30_64 + (v8 << 3)), *(uint32_u *)(v6->f0x20_64 + (v8 << 2)), v7->f0x58_64, v7->f0x60_32);
            v8 = v8 + 1;
        } while (v8 < v6->f0x38_16);
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return;
}
