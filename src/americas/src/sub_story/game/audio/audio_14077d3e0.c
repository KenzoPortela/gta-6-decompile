#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14077d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006bbb0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_140808e40.h"
#include "americas/src/sub_story/game/audio/audio_14134a2b0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14077d3e0(struct s_14077d3f0_0 *a1)
{
    return sub_14077d3f0(a1);
}

int8_t sub_14077d3f0(struct s_14077d3f0_0 *a1)
{
    uint32_t v1, v3;
    struct s_14077d3f0_33 *v2;
    uint64_t v4, v9, v21;
    struct s_14077d3f0_34 *v5;
    uint8_t v6;
    struct s_14077d3f0_40 *v7;
    struct s_14077d3f0_35 *v8;
    struct s_14077d3f0_36 *v10;
    struct s_14077d3f0_38 *v11;
    struct s_14077d3f0_37 *v12;
    uint128_t v13;
    float v14, v15, v17, v18, v19;
    struct s_14077d3f0_39 *v16;
    struct s_140808e70_0 *v20;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14077d3f0_33 *)sub_144db7b80(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_14134a2b0(v2->f0x8_64);
        if ((uint8_t)v4 != 0) {
            return (v4 & 0xffffffffffffff00) | 3;
        }
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_14077d3f0_34 *)sub_144e59150(v3);
    v6 = v5->f0x2b_8;
    if ((v6 & 0x10) != 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 2;
    }
    v7 = (struct s_14077d3f0_40 *)(((uint64_t)v5 & 0xffffffffffffff00) | 3);
    if ((v6 & 2) != 0 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return (uint64_t)v7;
    }
    v8 = (struct s_14077d3f0_35 *)a1->f0x20_64;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 == 0xfbf1dae41545b75d) {
            return (uint64_t)v7;
        }
        if (v9 == 0x6b13b6b43f959856) {
            return (uint64_t)v7;
        }
    }
    v10 = (struct s_14077d3f0_36 *)v5->f0x18_64;
    if (v10->f0x24_32 < 3) {
        v11 = NULL;
    } else {
        v12 = (struct s_14077d3f0_37 *)v10->f0x28_64;
        if (v12->f0x24_32 == 0) {
            v11 = NULL;
        } else {
            v11 = (struct s_14077d3f0_38 *)(v12->f0x28_64 + 72);
        }
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_58);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_58,   &v13);
    v14 = v11->f0x0_f32;
    v15 = v11->f0x4_f32;
    v16 = (struct s_14077d3f0_39 *)sub_14243cb60();
    if ((uint8_t)(uint64_t)v16 != 0) {
        v17 = *(float_u *)(g_1490982e0 + ((uint64_t)*(uint8_t *)&g_1490982ec << 2));
        if (v17 != 0.0f) {
            v16 = (struct s_14077d3f0_39 *)&g_1490982d0;
            v18 = *(float_u *)((void *)v16 + ((uint64_t)v16->f0xc_8 << 2));
            v14 = v14 * v18;
            v15 = v18 * v15;
            goto L_b20;
        }
        v16 = (struct s_14077d3f0_39 *)g_1490982e0;
    }
    if ((*(uint8_t *)&g_14ab75da9 & 4) != 0) {
        v16 = (struct s_14077d3f0_39 *)&g_1490982f0;
        v19 = *(float_u *)((void *)v16 + ((uint64_t)v16->f0xc_8 << 2));
        v14 = v14 * v19;
        v15 = v19 * v15;
    }
L_b20:
    v7 = (struct s_14077d3f0_40 *)(((uint64_t)v16 & 0xffffffffffffff00) | 1);
    if (v14 >= as_f32((uint32_t)v13) || !(as_f32((uint32_t)v13) >= v15)) {
        return (uint64_t)v7;
    }
    v20 = (struct s_140808e70_0 *)sub_144dd30d0(a1->f0x9c_32);
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v7->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v7);
    }
    if (v20 != NULL) {
        v21 = sub_140808e70(v20);
        v7 = (struct s_14077d3f0_40 *)((v21 & 0xffffffffffffff00) | 3);
        if ((uint8_t)v21 == 0) {
            return (uint64_t)v7;
        }
    }
    return ((uint64_t)v7 & 0xffffffffffffff00) | 2;
}
