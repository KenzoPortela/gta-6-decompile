#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141364340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141364520.h"
#include "americas/src/sub_story/game/task/ai_141733c80.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"

void sub_141364340(struct s_141364340_0 *a1)
{
    uint32_t v1, v5, v7, v10, v12;
    struct s_141364340_32 *v2;
    struct s_141364340_33 *v3;
    struct s_141364340_34 *v4;
    struct s_141364340_35 *v6;
    uint8_t v8;
    struct s_141364340_36 *v9;
    uint64_t v11;
    struct s_141364340_37 *v13;
    struct s_144e40a00_0 *v14;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a1->f0x90_32;
    v2 = (struct s_141364340_32 *)sub_144de7c70(v1);
    v3 = (struct s_141364340_33 *)sub_14525a3b0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141364340_34 *)sub_141364520(v3->f0x20_32);
    if (v4 == NULL) {
        return;
    }
    local_89 = 0;
    v5 = a1->f0x1f0_64;
    v6 = (struct s_141364340_35 *)sub_144de7c70(v1);
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = sub_141364530(v4->f0x0_64, v4->f0x8_16, v5);
    if (v11 == 0) {
        return;
    }
    v12 = *(uint32_u *)v11;
    if (v12 == 0) {
        return;
    }
    *(uint32_u *)local_48 = v7;
    *(uint32_u *)&local_48[4] = 0;
    *(ptr_u *)&local_48[8] = a1;
    *(uint64_u *)&local_48[16] = (int32_t)(v5 + 65);
    v13 = (struct s_141364340_37 *)sub_140058310(local_48, v12, &local_89, 0, 0, 0);
    if (v13 == NULL) {
        return;
    }
    sub_144e90390(v13, 0x6e9c2bb6, a1->f0xd0_32);
    v14 = (struct s_144e40a00_0 *)sub_144db7a10(v2->f0x9c_32);
    if (v14 == NULL) {
        local_88 = 0;
    } else {
        sub_144e40a00(v14, &local_88);
    }
    sub_144e90590(v13, v2, a1->f0xc0_32, 0, 0);
    if (local_89 == 1) {
        sub_1410cce70(a1, &local_58);
        local_78 = local_58;
        sub_140d507d0(v13, &local_78);
        local_68 = *(uint128_t *)((void *)a1 + 128);
        sub_141733c80(v13, &local_68);
        sub_140b6c9d0(v13);
    }
    v13->f0x3f8_32 = 0xbfc3d70a;
    return;
}
