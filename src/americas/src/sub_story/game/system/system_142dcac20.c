#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142dcac20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/system/system_140b0a5f0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/system/system_141b7ee30.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"

int32_t sub_142dcac20(struct s_142dcac20_0 *a1)
{
    uint64_t r14;
    struct s_142dcac20_32 *v1;
    uint64_t v2, v6, v11, v14, v19, v21;
    struct s_142dcac20_33 *v3;
    void *v4;
    uint32_t v5, v8, v13, v16, v20;
    struct s_142dcac20_36 *v7;
    struct s_142dcac20_34 *v9, *v17;
    struct s_142dcac20_35 *v10;
    struct s_142dcac20_37 *v12;
    struct s_142dcac20_39 *v15;
    struct s_142dcac20_38 *v18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
        return (uint64_t)(uint32_t)v2;
    }
    if ((uint8_t)sub_144fd55e0(v1->f0x9c_32) == 0) {
        v2 = 0;
        return (uint64_t)(uint32_t)v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = (uint32_t)(((uint64_t)v4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = sub_141b7f050(v1, (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5);
    if ((uint8_t)sub_141b7f260(a1->f0x5c_32, a1->f0x60_64, v1) == 0) {
        if ((uint8_t)v6 == 0) {
            v2 = 0;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            sub_1419398f0(v1, (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8);
            v2 = 0;
        }
    } else if ((uint8_t)v6 != 0) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
    } else {
        v9 = (struct s_142dcac20_34 *)a1->f0x40_64;
        if (v9 == NULL) {
            v2 = 0;
        } else {
            v10 = (struct s_142dcac20_35 *)sub_1418b15e0(v9->f0x7d0_32, v9->f0x7d8_64, v1);
            if (v10 == NULL) {
                v2 = 0;
            } else {
                v11 = sub_141b7f070(v4, v10->f0xe0_64, (uint8_t)v10->f0x15c_32);
                v2 = (uint32_t)sub_141b7f060(v1, v4, v10, (uint8_t)v11);
            }
        }
    }
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    v14 = sub_140b0a5f0(v1, (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13);
    if ((uint8_t)sub_141b7f260(a1->f0x6c_32, a1->f0x70_64, v1) == 0) {
        if ((uint8_t)v14 == 0) {
            return (uint64_t)(uint32_t)v2;
        }
        v15 = *(ptr_u *)&g_14abb6918;
        v16 = (uint32_t)(((uint64_t)v4 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        sub_141939a70(v1, (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16);
        return (uint64_t)(uint32_t)v2;
    }
    if ((uint8_t)v14 != 0) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        return (uint64_t)(uint32_t)v2;
    }
    v17 = (struct s_142dcac20_34 *)a1->f0x40_64;
    if (v17 != NULL) {
        v18 = (struct s_142dcac20_38 *)sub_143024c80(v17, v1);
        if (v18 != NULL) {
            v19 = sub_144ef6160(v4);
            v20 = *(uint32_u *)(sub_14073b020(v18->f0x150_64) + ((uint64_t)(uint8_t)v19 << 2) + 16);
            v21 = sub_141940c60(v1, v4, v20, (uint8_t)v19, v18);
            return v21;
        }
    }
    v2 = 0;
    return (uint64_t)(uint32_t)v2;
}
