#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471e8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/physics/physics_142f567f0.h"
#include "americas/src/sub_story/game/peds/peds_14471ec70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1459fcd30.h"

void sub_14471e8b0(struct class_14666e300 *a1)
{
    struct s_14471e8b0_32 *v1;
    uint64_t v2, v13;
    struct s_14471e8b0_33 *v3;
    uint32_t v4, v10, v12, v14;
    struct s_14471e8b0_34 *v5;
    struct s_1403e5eb0_0 *v6;
    void *v7, *v11;
    struct s_14471e8b0_35 *v8;
    struct s_14471e8b0_36 *v9;
    struct s_1405bd470_0 *v15;
    uint128_t local_38;

    v1 = (struct s_14471e8b0_32 *)sub_141cc1a20(a1);
    if (v1 == NULL) {
        v2 = 12;
        sub_14546c910(a1, v2); return;
    }
    v3 = (struct s_14471e8b0_33 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    v5 = (struct s_14471e8b0_34 *)sub_144dd7540(v4);
    if (v5 != NULL && (v5->f0x10_8 & 0x20) != 0 && v5->f0x898_64 != 0) {
        v2 = 1;
        sub_14546c910(a1, v2); return;
    }
    v6 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v4);
    if (v6 != NULL) {
        v7 = (void *)a1 + 312;
        if ((uint8_t)sub_1407fb410(v6, v7) != 0) {
            sub_141772a00(v1);
            v8 = (struct s_14471e8b0_35 *)sub_144fcdfb0(v1->f0x88_32);
            if (v8 == NULL || v8->f0x2b58_32 != 2) {
                v2 = 12;
                sub_14546c910(a1, v2); return;
            }
            if ((a1->f0x1f8_8 & 4) != 0) {
                v2 = 13;
                sub_14546c910(a1, v2); return;
            }
            v2 = 7;
            sub_14546c910(a1, v2); return;
        }
        if ((uint8_t)sub_1403e5eb0(v6, v7) != 0) {
            sub_141772a00(v1);
            sub_141af30b0(v1);
            v9 = *(ptr_u *)&g_149e44dc8;
            v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            a1->f0x1cc_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v2 = 12;
            sub_14546c910(a1, v2); return;
        }
    }
    v11 = (void *)sub_1459fcf60(v1->f0x88_32, v3);
    if (v11 == NULL) {
        return;
    }
    if (sub_142f567f0(v1->f0x88_32, v11) != 0) {
        return;
    }
    v12 = ((int64_t)((uint64_t)v11 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
    if (((v12 == -1) | (v12 >= *(uint64_u *)&g_14ab83ef0)) == 0) {
        v13 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v12 << 1)) << 16) | (v12 & 0x3fff);
    } else {
        v14 = ((int64_t)((uint64_t)v11 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
        if (((v14 == -1) | (v14 >= *(uint64_u *)&g_14ab83f20)) != 0) {
            v13 = 0x3fff;
        } else {
            v13 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v14 << 1)) << 16) + (uint64_t)(v14 & 0x3fff) + 0x4000;
        }
    }
    sub_1447203a0(a1, v13);
    v15 = (struct s_1405bd470_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v15 != NULL) {
        local_38 = *(uint128_t *)(v11 + 32);
        sub_1405bd470(v15, &local_38, 0, (void *)a1 + 312);
    }
    return;
}
