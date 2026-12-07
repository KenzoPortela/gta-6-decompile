#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185d5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int32_t sub_14185d5d0(void *a1, uint32_t a2, struct s_14185d5d0_2 *a3)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4, v5, v7;
    struct s_14185d5d0_32 *v3;
    uint64_t v6;
    struct s_144ffa120_0 *v8;
    struct s_14185d5d0_33 *v9;

    v1 = a3->f0x30_8;
    v2 = *(uint32_u *)&g_14abbef40 - 500;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v6 = sub_140d9ec30(a1, 47, v5, v2, 0);
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    if ((uint8_t)sub_140d9ec30(a1, 262, v5, v2, 0) != 0) {
        return v7;
    }
    if ((uint8_t)sub_14185d6c0(a2, a3->f0x9c_32) == 0) {
        return 0;
    }
    v8 = (struct s_144ffa120_0 *)sub_144f20050(a2);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_14185d5d0_33 *)sub_144ffa120(v8, a3);
    if (v9 != NULL && (v9->f0x215_8 & 2) != 0) {
        if ((int32_t)v9->f0x208_32 < 2) {
            return v7;
        }
    }
    return 0;
}

int8_t sub_14185d6c0(uint32_t a1, uint32_t a2)
{
    struct s_1453fb7b0_0 *v1;
    uint64_t v2, v15;
    struct s_14185d6c0_32 *v3;
    struct s_14185d6c0_33 *v4;
    struct s_14185d6c0_34 *v5;
    struct s_14185d6c0_36 *v6;
    uint32_t v7, v9, v14;
    struct s_14185d6c0_37 *v8;
    struct s_14185d6c0_38 *v10;
    struct s_14185d6c0_39 *v11;
    struct s_14185d6c0_40 *v12;
    struct s_14185d6c0_41 *v13;
    uint8_t v16;

    v1 = (struct s_1453fb7b0_0 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1453fb7b0(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14185d6c0_32 *)sub_1450e1520(a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14185d6c0_33 *)v3->f0x88_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14185d6c0_34 *)v4->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(ptr_u *)(v5->f0x28_64 + 16);
    if ((int8_t)v6->f0x351_8 < 0) {
        return 0;
    }
    v7 = v4->f0x18_32;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v9 & v8->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000) || v8->f0x0_64 == 0 || (int32_t)v6->f0x358_32 < 0 || (v6->f0x34d_8 & 0x10) != 0) {
        return 0;
    }
    v10 = (struct s_14185d6c0_38 *)sub_144da6540(a2);
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_14185d6c0_39 *)v10->f0x10c8_64;
    }
    v12 = (struct s_14185d6c0_40 *)sub_144da6540(a2);
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_14185d6c0_41 *)v12->f0x10b0_64;
    if (((v13 == NULL) | (v11 == NULL)) != 0) {
        return 0;
    }
    v14 = v11->f0xfc0_32;
    v15 = sub_14501bbd0(v14, v11->f0x1010_8);
    if ((uint8_t)v15 != 0) {
        v15 = sub_144de7c70(v14);
        if (v15 == v2) {
            return 1;
        }
    }
    v16 = 1;
    if (v13->f0x4e0_64 == v2) {
        return v16;
    }
    if (v13->f0xf70_64 == v2) {
        return v16;
    }
    return 0;
}
