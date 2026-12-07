#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407ebb80.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_1402ec7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eca50.h"
#include "americas/src/sub_story/game/task/ai_1402ecab0.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/stats/stats_141cb32d0.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"
#include "americas/src/sub_story/game/peds/peds_1451adfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1453e4340.h"

void sub_1407ebb80(void)
{
    if ((uint8_t)sub_1451adfc0() == 0) {
        return;
    }
    sub_1407ebba0(); return;
}

void sub_1407ebba0(void)
{
    if (*(uint32_u *)&g_149edb9b4 == 1) {
        sub_1407ebcb0();
        if ((uint8_t)sub_1407ebbd0() != 0) {
            *(uint32_u *)&g_149edb9b4 = 2;
        }
    }
    return;
}

int32_t sub_1407ebbd0(void)
{
    if ((uint8_t)sub_1407ebdb0() != 0) {
        if ((uint8_t)sub_1407ebc40() != 0) {
            return sub_1407ebc00();
        }
    }
    return 0;
}

int8_t sub_1407ebc00(void)
{
    struct s_1407ebc00_32 *v1;
    struct s_1407ebc00_33 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149edb190;
    if (v1 == NULL || (v1->f0x94_32 & 3) != 1) {
        v2 = *(ptr_u *)&g_149edb198;
        if (v2 != NULL) {
            v3 = v2->f0x94_32 & 3;
            if (v3 == 1) {
                return 0;
            }
            v2 = (struct s_1407ebc00_33 *)(uint64_t)v3;
        }
        return 1;
    }
    return 0;
}

int8_t sub_1407ebc40(void)
{
    struct s_1407ebc40_32 *v1;
    struct s_1407ebc40_33 *v2;
    struct s_1407ebc40_34 *v3;
    struct s_1407ebc40_35 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_149edb170;
    if (v1 != NULL && (v1->f0x94_32 & 3) == 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149edb178;
    if (v2 != NULL && (v2->f0x94_32 & 3) == 1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149edb180;
    if (v3 == NULL || (v3->f0x94_32 & 3) != 1) {
        v4 = *(ptr_u *)&g_149edb188;
        if (v4 != NULL) {
            v5 = v4->f0x94_32 & 3;
            if (v5 == 1) {
                return 0;
            }
            v4 = (struct s_1407ebc40_35 *)(uint64_t)v5;
        }
        return 1;
    }
    return 0;
}

void sub_1407ebcb0(void)
{
    int32_t v1, v2, v7, v8, v13, v14;
    uint32_t v3, v9, v16;
    uint64_t v4, v5, v10, v11, v15, v17;
    struct s_1453e4340_0 *v6;
    struct s_1453e4340_0 *v12;
    struct s_1453e4340_0 *v18;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    sub_144fc44c0(&local_24, &local_28, 12);
    v1 = local_24;
    v2 = local_28;
    if (v2 > v1) {
        v3 = v2 - v1;
        v4 = ((int64_t)v1 << 3) + 5535281424;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 != NULL) {
                sub_1453e4340(v6);
            }
            v5 = v5 + 1;
        } while (v3 != (uint32_t)v5);
    }
    sub_144fc44c0(&local_24, &local_28, 4);
    v7 = local_24;
    v8 = local_28;
    if (v8 > v7) {
        v9 = v8 - v7;
        v10 = ((int64_t)v7 << 3) + 5535281520;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + (v11 << 3));
            if (v12 != NULL) {
                sub_1453e4340(v12);
            }
            v11 = v11 + 1;
        } while (v9 != (uint32_t)v11);
    }
    sub_144fc44c0(&local_24, &local_28, 2);
    v13 = local_24;
    v14 = local_28;
    if (v14 <= v13) {
        return;
    }
    v15 = ((int64_t)v13 << 3) + 5535281552;
    v16 = v14 - v13;
    v17 = 0;
    do {
        v18 = *(ptr_u *)(v15 + (v17 << 3));
        if (v18 != NULL) {
            sub_1453e4340(v18);
        }
        v17 = v17 + 1;
    } while (v16 != (uint32_t)v17);
    return;
}

int8_t sub_1407ebdb0(void)
{
    struct s_1407ebdb0_32 *v1;
    struct s_1407ebdb0_33 *v2;
    struct s_1407ebdb0_34 *v3;
    struct s_1407ebdb0_35 *v4;
    struct s_1407ebdb0_36 *v5;
    struct s_1407ebdb0_37 *v6;
    struct s_1407ebdb0_38 *v7;
    struct s_1407ebdb0_39 *v8;
    struct s_1407ebdb0_40 *v9;
    struct s_1407ebdb0_41 *v10;
    struct s_1407ebdb0_42 *v11;
    struct s_1407ebdb0_43 *v12;
    uint32_t v13;

    v1 = *(ptr_u *)&g_149edb110;
    if (v1 != NULL && (v1->f0x94_32 & 3) == 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149edb118;
    if (v2 != NULL && (v2->f0x94_32 & 3) == 1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_149edb120;
    if (v3 != NULL && (v3->f0x94_32 & 3) == 1) {
        return 0;
    }
    v4 = *(ptr_u *)&g_149edb128;
    if (v4 != NULL && (v4->f0x94_32 & 3) == 1) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149edb130;
    if (v5 != NULL && (v5->f0x94_32 & 3) == 1) {
        return 0;
    }
    v6 = *(ptr_u *)&g_149edb138;
    if (v6 != NULL && (v6->f0x94_32 & 3) == 1) {
        return 0;
    }
    v7 = *(ptr_u *)&g_149edb140;
    if (v7 != NULL && (v7->f0x94_32 & 3) == 1) {
        return 0;
    }
    v8 = *(ptr_u *)&g_149edb148;
    if (v8 != NULL && (v8->f0x94_32 & 3) == 1) {
        return 0;
    }
    v9 = *(ptr_u *)&g_149edb150;
    if (v9 != NULL && (v9->f0x94_32 & 3) == 1) {
        return 0;
    }
    v10 = *(ptr_u *)&g_149edb158;
    if (v10 != NULL && (v10->f0x94_32 & 3) == 1) {
        return 0;
    }
    v11 = *(ptr_u *)&g_149edb160;
    if (v11 == NULL || (v11->f0x94_32 & 3) != 1) {
        v12 = *(ptr_u *)&g_149edb168;
        if (v12 != NULL) {
            v13 = v12->f0x94_32 & 3;
            if (v13 == 1) {
                return 0;
            }
            v12 = (struct s_1407ebdb0_43 *)(uint64_t)v13;
        }
        return 1;
    }
    return 0;
}
