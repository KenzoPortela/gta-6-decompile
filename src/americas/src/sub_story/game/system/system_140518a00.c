#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/audio/audio_14236d460.h"
#include "americas/src/sub_story/game/peds/peds_142d52210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

void sub_140518a00(struct s_140518a00_0 *a1)
{
    struct s_140518a00_32 *v1;
    uint32_t v2, v4, v6, v7, v12, v13, v18;
    struct s_140518a00_33 *v3;
    struct s_140518a00_34 *v5;
    void *v8, *v9;
    struct s_140518a00_35 *v10;
    struct s_140518a00_36 *v11;
    struct s_140518a00_37 *v14;
    struct s_140518a00_38 *v15;
    uint8_t v16;
    struct s_140518a00_39 *v17;
    uint64_t v19;
    uint32_t local_254;
    uint8_t local_250[72];
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320cc) == 0) {
        return;
    }
    if ((uint8_t)sub_140518c70() == 0) {
        return;
    }
    if ((uint8_t)sub_140518cb0() == 0) {
        return;
    }
    v1 = (struct s_140518a00_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return;
    }
    v3 = (struct s_140518a00_33 *)sub_145226dc0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x660_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + v6 * v5->f0x8_32;
    v10 = (struct s_140518a00_35 *)sub_144dd7540(*(uint32_u *)(v9 + 156));
    if (v10 == NULL || (v10->f0x10_8 & 0x20) == 0 || v10->f0x898_64 != (uint64_t)a1) {
        return;
    }
    if ((uint8_t)sub_140083460(a1) == 0) {
        return;
    }
    v11 = (struct s_140518a00_36 *)sub_144f68b80(v2);
    if (v11 == NULL) {
        return;
    }
    sub_140019da0(v11->f0xcc00_32, &local_254);
    v12 = local_254;
    v13 = *(uint32_u *)sub_140081740(v11, v12);
    v14 = (struct s_140518a00_37 *)sub_1452fb8a0(v13, 0);
    if (v14 != NULL) {
        if (0.0f >= v14->f0xacc0_f32) {
            return;
        }
    }
    v15 = (struct s_140518a00_38 *)sub_1400834e0(v12, a1, v1, 1);
    if (v15 == NULL || (v15->f0x40_8 & 1) == 0) {
        return;
    }
    sub_142d52210(local_250);
    sub_14037d730(local_250, a1, 0);
    if ((uint32_t)sub_14236d460(v1->f0x9c_32, local_250, v12, 1) != 1) {
        return;
    }
    sub_1407d1e30(local_208);
    *(uint8_t *)&local_208[23] = 1;
    *(uint32_u *)&local_e8[16] = 0xe6e428f3;
    v16 = v1->f0x30_8;
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
    v18 = (uint32_t)(((uint64_t)v1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    if ((uint8_t)sub_140fbd330(v9, local_208) != 0) {
        sub_141774140(&g_147c320cc, *(uint32_u *)&g_14a94b1f4, *(uint32_u *)&g_14a94af18);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v19 = *(uint64_u *)&local_208[216];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}
