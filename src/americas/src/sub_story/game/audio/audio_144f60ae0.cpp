#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f60ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/task/ai_144ed3530.h"
#include "americas/src/sub_story/game/script/script_144f60ce0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"

void sub_144f60ae0(struct s_144f60ae0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v11, v13;
    struct s_144f60ae0_32 *v4;
    uint64_t v5, v6, v7, v8;
    struct s_1400746e0_0 *v9;
    uint128_t v10;
    struct s_144f60ae0_33 *v12;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = *(ptr_u *)(((char *)(v1)) + 40);
    v4 = (struct s_144f60ae0_32 *)sub_144dd7510(v2);
    local_80 = (uint64_t)v4;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_144ed3530(((struct class_1463e5de0 *)(v4->f0x20_64)), v4->f0xfa_8) != 0) {
            if ((uint8_t)sub_14522d0a0(v2) == 0) {
                sub_144f60ce0(((char *)(v3)) + 196, 1.0f);
                goto L_b15;
            }
        }
    }
    v5 = *(uint64_u *)(*(uint64_u *)v1 + 648);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1462e6510__vf81), 0)) {
        v6 = ((fn_t)v5)(v1);
    } else {
        v6 = class_1462e6510__vf81((struct class_1462e6510 *)v1);
    }
    if ((uint8_t)v6 == 0) {
        v7 = 0xffffffff;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)v1 + 168);
        if (__builtin_expect(!!(v8 != (uint64_t)class_1462e6510__vf21), 0)) {
            v9 = (struct s_1400746e0_0 *)((fn_t)v8)(v1);
        } else {
            v9 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        }
        sub_14006e840(v9, ((struct s_14002cac0_1 *)(local_68)), 0x8133de19);
        if (*(uint8_t *)local_68 == 0) {
            v7 = 0xffffffff;
        } else {
            v7 = *(uint32_u *)&local_68[4];
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v7, local_68);
    local_78 = *(uint128_t *)&local_68[48];
    v10 = sub_1400c69e0(&local_78, 0, -0.2f, &local_80);
    sub_144f60c90(((char *)(v3)) + 196, v10);
    v4 = (struct s_144f60ae0_32 *)local_80;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v11 = 0x1ffff;
        a1->f0x350_32 = v11;
        return;
    }
L_b15:
    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    a1->f0x350_32 = v11;
    return;
}

void sub_144f60c90(void *a1, uint128_t a2)
{
    sub_144f60ce0(a1, sub_144f60cd0(sub_144e552d0((uint8_t)*(uint32_u *)a1), a2)); return;
}

float sub_144f60cd0(float a1, float a2)
{
    return f32_fma(a2 - a1, 0.2f, a1);
}
