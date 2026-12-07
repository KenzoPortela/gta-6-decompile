#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/audio/audio_1422b4140.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4050.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/task/ai_1450bc640.h"
#include "americas/src/sub_story/game/audio/audio_1450bc7a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_1401fef90(void)
{
    sub_1401fefc0();
    sub_1401fefe0();
    sub_1450bc7a0(*(uint64_u *)&g_1474fa5a8);
    return 1;
}

void sub_1401fefc0(void)
{
    if (*(uint64_u *)&g_1474f6fa0 != 0) {
        *(uint8_t *)&g_1474f6fa8 = (uint8_t)sub_1401ff050();
    }
    return;
}

int32_t sub_1401fefe0(void)
{
    uint64_t v1;

    v1 = sub_1450bc640(*(uint64_u *)&g_14999abd8, 8, 1);
    *(uint8_t *)&g_1474f6ba8 = v1;
    return v1;
}

void sub_1401ff010(void *a1)
{
    void *v1;

    v1 = a1 + 72;
    sub_144ed0120(v1, 0, *(uint64_u *)&g_14ab56e38);
    sub_144ed0120(v1, 1, 0); return;
}

int32_t sub_1401ff050(void)
{
    struct s_1401ff050_32 *v1;
    struct s_1401ff050_33 *v2;
    uint8_t v3, v11, v13, v14, v16;
    struct s_1401ff050_34 *v4;
    struct s_1401ff050_35 *v5;
    void *v6, *v19;
    struct s_1401ff050_36 *v7;
    struct s_1401ff050_37 *v8;
    bool v9;
    uint64_t v10, v15, v20;
    struct s_1401ff050_38 *v12;
    uint32_t v17;
    struct s_1401ff050_40 *v18;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401ff050_33 *)sub_144f3a1d0(v1->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = NULL;
        v5 = NULL;
        v6 = NULL;
    } else {
        v4 = (struct s_1401ff050_34 *)sub_144f3f430(v2->f0x1420_64, v2->f0x14c0_32);
        if (v4 != NULL) {
            v5 = (struct s_1401ff050_35 *)VCALL(v4, 25)(v4);
            v6 = (void *)VCALL(v4, 26)(v4);
            v3 = 0;
        } else {
            v5 = NULL;
            v6 = NULL;
        }
    }
    v7 = (struct s_1401ff050_36 *)sub_144dd7540(v1->f0x9c_32);
    if (v7 == NULL || (v7->f0x10_8 & 0x20) == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_1401ff050_37 *)v7->f0x898_64;
    }
    v9 = v3 == 0;
    if (v9) {
        v10 = VCALL(v4, 27)(v4);
        v11 = (uint32_t)v10 != 0;
    } else {
        v11 = 0;
    }
    if (v5 != NULL) {
        v12 = (struct s_1401ff050_38 *)v5->f0x10_64;
        if ((int32_t)v12->f0x350_32 > -1) {
            v13 = 0;
        } else {
            v13 = (v12->f0x34e_8 & 2) >> 1;
        }
    } else {
        v13 = 0;
    }
    if (!v9 || ((v11 ^ 1) | (v8 == NULL)) != 0) {
        return 0;
    }
    v14 = v8->f0xfa_8;
    if (v14 > 14) {
        if (v13 != 0) {
            return 0;
        }
    } else if ((((uint8_t)((uint32_t)0x718d >> (v14 & 0x1f)) | v13) & 1) != 0) {
        return 0;
    }
    sub_1427f4050(local_48, v4);
    v15 = sub_1422b4140(local_48, -1.0f);
    v16 = (uint8_t)v15 ^ 1;
    v17 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | v16;
    if (((v6 == NULL) | v16) != 0) {
        return v17;
    }
    if ((uint8_t)sub_1450e1330(v6, 7) == 0) {
        return v17;
    }
    if (*(uint64_u *)(sub_140353470() + 384) == 0) {
        return v17;
    }
    v18 = (struct s_1401ff050_40 *)sub_144da6540(v1->f0x9c_32);
    if (v18 == NULL) {
        return v17;
    }
    v19 = (void *)v18->f0x10c8_64;
    if (v19 == NULL) {
        return v17;
    }
    local_58 = *(uint128_t *)(v19 + 5104);
    v20 = sub_1422b4140(&local_58, 1.0f);
    return ((uint64_t)(uint32_t)v20 & 0xffffffffffffff00) | ((uint8_t)v20 ^ 1);
}
