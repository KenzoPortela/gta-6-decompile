#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14205f0a0(struct s_14205f0a0_0 *a1)
{
    uint32_t v1, v14, v15, v16, v20, v21, v22;
    struct s_14205f0a0_33 *v2;
    struct s_14205f0a0_34 *v3;
    void *v4;
    struct s_14205f0a0_36 *v5;
    struct s_14205f0a0_37 *v6;
    struct s_14205f0a0_39 *v7;
    struct s_14205f0a0_38 *v8;
    struct s_14205f0a0_40 *v9;
    uint64_t v10, v11;
    struct s_14205f0a0_47 *v12;
    uint8_t v13, v17, v18, v23;
    struct s_14205f0a0_45 *v19;
    float v24;
    uint128_t v25;
    bool v26;
    uint8_t local_80[24];
    uint8_t local_68[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14205f0a0_33 *)sub_144e58980(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14205f0a0_34 *)sub_1451e0d00(a1, 0x579ffac8, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v3->f0x10_64 + 26) & 0x20) == 0) {
        return 0;
    }
    *(ptr_u *)&local_80[16] = v3;
    v4 = (void *)sub_144f3a1d0(v1);
    v5 = (struct s_14205f0a0_36 *)sub_144d9f7c0(v1);
    if (v4 == NULL || v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14205f0a0_37 *)sub_144f3a100(v4, 0, 0);
    if (v6 == NULL) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v7 = (struct s_14205f0a0_39 *)v6->f0x28_64;
        v8 = (struct s_14205f0a0_38 *)v6->f0x10_64;
    }
    v9 = (struct s_14205f0a0_40 *)sub_144e71260(v5->f0x1ea8_32, v5->f0x1eb0_64);
    if (v7 == NULL || v9 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 == 2) {
        if ((uint8_t)sub_144e68010(v2) == 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_80[8] = 0;
        *(uint64_u *)local_80 = 0;
    }
    sub_1453a0550(local_80, 2, 1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_68[8] = *(uint32_u *)&local_80[8];
    *(uint64_u *)local_68 = *(uint64_u *)local_80;
    v10 = sub_1404ecdb0(a1->f0x9c_32, local_68, 1);
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_80[8] = 0;
    sub_1453a0550(local_80, 2, 20, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = sub_1404ecdb0(a1->f0x9c_32, local_80, 1);
    if ((((uint8_t)v10 ^ 1) | (uint8_t)v11) == 0) {
        v12 = *(ptr_u *)(*(uint64_u *)&local_80[16] + 16);
        v13 = (v12->f0x18_8 & 2) >> 1;
    } else {
        v13 = v11;
    }
    v14 = v7->f0x4_32;
    v15 = ((uint64_t)local_80 & 0xffffffffffffff00) | (uint8_t)(v14 == 1);
    if (v13 == 0 && v14 != 1) {
        v15 = ((uint64_t)local_80 & 0xffffffffffffff00) | (uint8_t)(((v14 - 4) & 0xfffffffb) == 0);
    }
    if (v8 != NULL) {
        v16 = v8->f0x4_32;
        v17 = v16 == 1;
        if ((v13 | v17) != 0) {
            v18 = v17;
        } else {
            v18 = ((v16 - 4) & 0xfffffffb) == 0;
        }
    } else {
        v18 = 0;
    }
    if ((uint8_t)sub_1450aae20(v6->f0xc4_32) != 0) {
        if ((uint8_t)v15 == v18) {
            return v15;
        }
    } else if ((uint8_t)v15 == v18 || v9->f0x100_32 != 0xe6dcf84c) {
        return v15;
    }
    v19 = (struct s_14205f0a0_45 *)v9->f0x340_64;
    if (v19 != NULL) {
        v20 = (uint32_t)(uint8_t)v15 ^ 9;
        if ((uint8_t)sub_141257d60(v19->f0x18_64, v19->f0x20_32, 0, v20) != 0) {
            v21 = v20 + *(uint32_u *)&g_147c24d40;
            v22 = *(uint32_u *)((void *)v9 + ((uint64_t)(v21 >> 5) << 2) + 136);
            v23 = (v22 >> (v21 & 0x1f)) & 1;
            return v23 != 0 ? (uint32_t)(uint8_t)v15 : (uint32_t)v18;
        }
    }
    if ((uint8_t)v11 != 0) {
        v24 = 0.5f;
    } else {
        v24 = 0.9f;
    }
    if ((uint8_t)v10 != 0) {
        v24 = 0.5f;
    }
    v25 = sub_1404e89c0(v6);
    if ((uint8_t)v15 != 0) {
        v26 = !(v24 >= 1.0f - as_f32((uint32_t)v25));
    } else {
        v26 = !(as_f32((uint32_t)v25) >= v24);
    }
    v23 = !v26;
    return v23 != 0 ? (uint32_t)(uint8_t)v15 : (uint32_t)v18;
}
