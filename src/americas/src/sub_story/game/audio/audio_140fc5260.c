#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fc5260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/streaming/streaming_144551740.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_140fc5260(struct s_140fc5260_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140562f00_0 *v1;
    struct s_140fc5260_32 *v2;
    uint128_t v3, v5, v7;
    float v4;
    struct s_140fc5260_33 *v6;

    v1 = (struct s_140562f00_0 *)sub_144fcff50(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fc5260_32 *)sub_140562f00(v1, 0xb668e5d5);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, 0x4e711233)   == 0) {
        return;
    }
    if (a3 == 0) {
        if ((uint8_t)sub_1409014c0(v2, 1) == 0) {
            return;
        }
        if (a2 != 0) {
            v3 = 0x3f800000;
        } else {
            v3 = 0;
        }
        v4 = v2->f0xf4_f32;
        if (f32_lessgreater(as_f32((uint32_t)v3), v4) || f32_unordered(as_f32((uint32_t)v3), v4)) {
            sub_140fc53b0(a1);
            v5 = 0x3f800000;
        } else {
            v5 = 0x3f800000;
        }
    } else if (a2 != 0) {
        v3 = 0x3f800000;
        v5 = 0;
    } else {
        v3 = 0;
        v5 = 0;
    }
    sub_1409013e0(v2, v3, v5);
    v6 = (struct s_140fc5260_33 *)sub_140562f00(v1, 0xbd879f90);
    if (v6 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, 0x4e711233)   != 0) {
        if (a3 != 0) {
            v7 = 0;
        } else {
            v7 = 0x3f000000;
        }
        sub_1409013e0(v6, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v3)), 0, 32), v7); return;
    }
    return;
}

void sub_140fc53b0(struct s_140fc53b0_0 *a1)
{
    void *v1;
    uint128_t v2;
    uint8_t v3;
    struct s_1407e3090_0 *v4;
    struct s_140fc53b0_32 *v5;
    uint32_t v6, v7;
    uint8_t local_64[12];
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_144eb3780(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_14506c6b0(v1) != 0) goto L_b5;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_48);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_48,   &v2);
    if (!(100.0f > as_f32((uint32_t)v2))) {
        return;
    }
L_b5:
    v3 = a1->f0x30_8;
    v4 = (struct s_1407e3090_0 *)sub_1453df200(v3);
    if (v4 != NULL) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        *(ptr_u *)local_38 = local_64;
        *(ptr_u *)&local_38[8] = (void *)sub_144551740;
        *(uint32_u *)&local_64[4] = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
        *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_64[8] = 0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1407e3090(v4, a1, 0x87c4912b, local_38);
    }
    return;
}
