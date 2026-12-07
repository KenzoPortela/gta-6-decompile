#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f8bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_144f8bc50(struct s_144f8bc50_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_144f8bc50_32 *v3;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, local_38);
    v2 = *(uint32_u *)&local_38[8];
    if ((uint8_t)sub_144f8bd00(a1, v1, v2) != 0) {
        a1->f0xb58_32 = v2;
    }
    v3 = (struct s_144f8bc50_32 *)sub_144dd1230(*(uint32_u *)(v1 + 156));
    if (v3 == NULL || (v3->f0x10_8 & 1) == 0) {
        return;
    }
    sub_1400f6aa0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1424), a1); return;
}

int32_t sub_144f8bd00(struct s_144f8bd00_0 *a1, struct s_144f8bd00_1 *a2, float a3)
{
    uint32_t v1, v3, v7;
    struct s_144f8bd00_32 *v2;
    uint8_t v4;
    uint64_t v5, v6, v10;
    struct s_144f8bd00_33 *v8;
    void *v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144f8bd00_32 *)sub_144fa1860(v1);
    v3 = a1->f0x234_32;
    if (v2 != NULL) {
        if ((uint8_t)sub_144f8be30(v2->f0xe40_64, v2->f0xe58_64) != 0) {
            v4 = 1;
            goto L_b6;
        }
    }
    v4 = 1;
    if ((uint8_t)sub_144f8be40(v1, 1, 0) == 0) {
        if (((uint8_t)v3 & 0x40) != 0) {
            v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (((uint8_t)v3 & 0x10) != 0) goto L_b11;
            return v5;
        }
        v4 = !((v3 >> 27) & 1);
    }
L_b6:
    if (((uint8_t)v3 & 0x10) != 0) {
        v5 = v1;
    } else {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((v4 & ((v3 & 0x4000020) == 0)) != 1) {
            return v5;
        }
    }
L_b11:
    v6 = sub_144edcba0(a2);
    v5 = (v5 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v3 & 0x10) != 0 && (uint8_t)v6 == 0 && a3 > a1->f0xb58_f32) {
        return v5;
    }
    v7 = a2->f0x9c_32;
    v8 = (struct s_144f8bd00_33 *)sub_1450ed6c0(v7);
    if (v8 == NULL || v8->f0x14c_8 == 0) {
        return 0;
    }
    v9 = (void *)v8->f0x10_64;
    if (v9 == NULL || *(uint8_t *)(v9 + 48) != 4) {
        return v5;
    }
    v10 = sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v9 + 258));
    if (((uint8_t)v6 & (uint8_t)v10) == 1) {
        v10 = sub_140aef940(v7);
    }
    return ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
}
