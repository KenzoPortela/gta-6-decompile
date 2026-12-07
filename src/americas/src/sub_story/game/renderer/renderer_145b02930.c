#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_141b22b50.h"
#include "americas/src/sub_story/game/peds/peds_141d47670.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

void sub_145b02930(struct s_145b02930_0 *a1, struct s_145b02930_1 *a2)
{
    struct s_145b02930_32 *v1;
    struct s_144136f20_0 *v2;
    struct s_145b02930_33 *v3;
    uint64_t v4, v13;
    void *v5;
    uint32_t v6, v11, v12;
    struct s_145b02930_34 *v7;
    uint8_t v8;
    struct s_1407e3090_0 *v9;
    struct s_145b02930_35 *v10;
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_145b02930_32 *)a1->f0x40_64;
    v2 = (struct s_144136f20_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xcadd9676);
    if (v2 != NULL) {
        sub_144136f20(v2, a2->f0x10_32);
    }
    *(uint128_t *)local_68 = 0;
    if ((uint8_t)sub_141d47670(local_68, sub_140007d70(a1->f0x40_64)) == 0) {
        return;
    }
    v3 = *(ptr_u *)local_68;
    if (v3 != NULL) {
        v4 = sub_144e66270(a1->f0x68_32);
        if ((uint32_t)v4 != (uint32_t)sub_144e66270(v3->f0x4_32)) {
            v5 = (void *)a1 + 112;
            sub_141b22b50(a1->f0x40_64, v5);
            v6 = v3->f0x4_32;
            a1->f0x68_32 = v6;
            sub_145412a40(v5, (uint64_t)v6 | 0xffffffff00000000);
            local_88 = *(uint128_u *)v5;
            local_78 = a1->f0x80_64;
            v7 = (struct s_145b02930_34 *)sub_140007d70(a1->f0x40_64);
            v8 = v7->f0x30_8;
            v9 = (struct s_1407e3090_0 *)sub_1453df200(v8);
            if (v9 != NULL) {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
                v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                v13 = local_78;
                *(uint128_t *)local_58 = local_88;
                *(ptr_u *)local_38 = local_58;
                *(uint64_u *)&local_58[16] = v13;
                *(uint32_u *)&local_58[24] = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
                *(uint32_u *)&local_58[28] = 0;
                *(ptr_u *)&local_38[8] = (void *)sub_1441370d0;
                *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1407e3090(v9, v7, 0x461e92af, local_38);
            }
        }
    }
    return;
}
