#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144552500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1445526a0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_144552500(struct s_144552500_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    uint32_t v6, v7, v11, v12;
    struct s_144552500_32 *v8;
    uint128_t v9, v10;
    uint8_t local_c4[28];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[72];

    v1 = sub_144552680(a6);
    if (a3 == 0 || a1 == NULL) {
        return v1;
    }
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    local_a8 = *(uint128_t *)a4;
    v2 = sub_1410cd200(a1, &local_a8);
    if ((uint8_t)v2 == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return v2;
    }
    v3 = sub_144f7b6a0();
    if ((uint8_t)v3 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        v1 = v3;
    } else {
        *(uint128_u *)&local_c4[12] = *(uint128_u *)a4;
        v4 = a1->f0x30_8;
        v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
        if (v5 == NULL) {
            v1 = (uint64_t)v5;
        } else {
            v6 = a5;
            v7 = a7;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v9 = *(uint128_u *)local_c4;
            v10 = *(uint128_u *)&local_c4[12];
            v11 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v12 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2));
            *(uint32_u *)local_78 = v1;
            *(uint64_u *)&local_78[8] = a3;
            *(uint32_u *)&local_78[16] = a2;
            *(uint128_u *)&local_78[20] = v9;
            *(uint128_u *)&local_78[32] = v10;
            *(uint32_u *)&local_78[48] = v6;
            *(uint32_u *)&local_78[52] = v7;
            *(uint32_u *)&local_78[64] = (((uint32_t)v4 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
            *(uint32_u *)&local_78[68] = 0;
            *(ptr_u *)local_98 = local_78;
            *(ptr_u *)&local_98[8] = (void *)sub_1445526a0;
            *(ptr_u *)&local_98[16] = (void *)sub_1424eb140;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            v1 = sub_1407e3090(v5, a1, 0xd30a036b, local_98);
        }
    }
    return v1;
}

int32_t sub_144552680(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_146630c2c + ((uint64_t)a1 << 2));
    }
    return v1;
}
