#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143770230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/scene/scene_14402aea0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1458549d0.h"

int32_t sub_143770230(struct s_143770230_0 *a1, struct s_143770230_1 *a2, int32_t a3)
{
    uint64_t rbp;
    struct s_143770230_33 *v1;
    bool v2;
    uint64_t v3, v4, v15;
    struct s_143770230_34 *v5;
    uint32_t v6, v14, v16, v18;
    int8_t v7;
    uint8_t v8, v11, v12;
    struct s_143770230_32 *v9, *v13;
    struct s_143770230_36 *v10;
    struct s_143770230_35 *v17;

    v1 = (struct s_143770230_33 *)sub_1400f7490(*(uint32_u *)(a1->f0xd0_64 + 156));
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = sub_144db6280(v1->f0x8_64);
    }
    if ((int32_t)v3 <= a3) {
        return 0;
    }
    v4 = sub_144db6390(a1, (uint32_t)a3);
    if (((v4 != 0) & (v4 != (uint64_t)a2)) != 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)((void *)a1 + ((int64_t)a3 << 2) + 68) = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v7 = a1->f0x2_8;
    a1->f0x2_8 = (int8_t)a3 >= v7 ? a3 : (int32_t)v7;
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        v8 = a1->f0x1_8;
        v9 = (struct s_143770230_32 *)a1->f0xd0_64;
        if (v8 == 0) {
            v10 = (struct s_143770230_36 *)sub_144eb34d0(v9->f0x9c_32);
            if (v10 != NULL) {
                v11 = v10->f0xf8_8;
                if ((v11 & 1) == 0) {
                    v10->f0xf8_8 = v11 | 1;
                }
            }
        }
        v12 = v8 + 1;
        rbp = (rbp & 0xffffffffffffff00) | v12;
        a1->f0x1_8 = v12;
        sub_1458549d0(v9->f0x20_64, v9->f0x30_8, a2->f0x9c_32, v12);
        v13 = (struct s_143770230_32 *)a1->f0xd0_64;
        if (v13->f0x30_8 == 3) {
            v14 = v13->f0x9c_32;
            v15 = sub_1450dbe50(v14);
            if (v15 == 0) {
                rbp = v14;
            } else if ((uint8_t)sub_144ed25e0(v14) == 0) {
                rbp = v14;
            } else {
                sub_14402aea0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1592), v15);
                rbp = v14;
            }
        }
    }
    sub_1414955a0(a1, a2);
    v16 = (rbp & 0xffffffffffffff00) | 1;
    if (v2 || (int8_t)a1->f0x0_8 != a3) {
        return v16;
    }
    v1->f0xf71_8 = 0;
    v17 = (struct s_143770230_35 *)sub_144dd7540(a2->f0x9c_32);
    if (v17 == NULL) {
        return v16;
    }
    v18 = v17->f0x14_32;
    if ((v18 >> 13) & 1) {
        return v16;
    }
    v17->f0x14_32 = v18 | 0x2000;
    if ((v17->f0x28_64 | v17->f0x18_64) == 0) {
        return v16;
    }
    ((fn_t)v17->f0x30_64)((void *)v17 + 24, 45);
    return v16;
}
