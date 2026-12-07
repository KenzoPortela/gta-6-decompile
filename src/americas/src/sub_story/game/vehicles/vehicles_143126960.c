#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126960.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

float sub_143126960(struct s_143126960_0 *a1)
{
    uint64_t r13;
    uint128_t xmm1;
    uint16_t v1;
    float v2, v4;
    uint64_t v3, v5, v6, v8;
    uint32_t v7, v12;
    struct s_143126960_32 *v9;
    int32_t v10;
    struct s_1414ddc10_0 *v11;
    struct s_143126960_33 *v13;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[112];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        v2 = 0.0f;
        return f32_fma((float)(int32_t)((uint32_t)v1 - 1), a1->f0x1c_f32, v2);
    }
    v3 = (r13 & 0xffffffffffffff00) | 1;
    v4 = 0.0f;
    for (;;) {
        v5 = a1->f0x20_64 + (uint64_t)(uint8_t)(v3 - 1) * 40;
        v6 = *(uint64_u *)v5;
        local_140 = 0x3fffff;
        sub_1400bf810(v6, &local_140, 0);
        v7 = local_140;
        if ((~v7 & 0x3fffff) != 0) {
            v8 = v7;
        } else {
            v9 = *(ptr_u *)&g_14a9ec8e0;
            v10 = (uint32_t)sub_1452afef0(v9, 2, *(uint32_u *)(v5 + 8));
            if (v10 < 0) break;
            v11 = *(ptr_u *)(v9->f0x90_64 + ((uint64_t)(uint32_t)v10 << 3));
            if (v11 == NULL) break;
            sub_1407cdb40(local_118);
            *(uint8_t *)&local_118[111] = 1;
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            sub_1406b6070(v11, &local_13c, local_138, local_118);
            v12 = local_13c;
            local_140 = v12;
            if ((~v12 & 0x3fffff) == 0) break;
            v8 = v12;
        }
        if ((uint8_t)sub_144f16110(v8) == 0) break;
        v13 = (struct s_143126960_33 *)sub_144e929d0(local_140);
        if (v13 != NULL) {
            v4 = v4 + v13->f0x44_f32 - v13->f0x34_f32;
        }
        if (v1 <= (uint16_t)(uint8_t)v3) {
            xmm1 = __clobbered_xmm1;
            v2 = v4;
            return f32_fma((float)(int32_t)((uint32_t)v1 - 1), a1->f0x1c_f32, v2);
        }
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
    }
    return -1.0f;
}
