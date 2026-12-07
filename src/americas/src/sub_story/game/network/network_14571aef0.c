#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571aef0.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/audio/audio_1423df890.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef270.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

void sub_14571aef0(struct s_1425ef270_0 *a1)
{
    uint32_t v1, v5, v10, v12, v13;
    struct s_14571aef0_32 *v2;
    struct s_14571aef0_33 *v3;
    uint16_t v4;
    struct s_14571aef0_34 *v6;
    struct s_14571aef0_35 *v7;
    uint8_t v8;
    struct s_14571aef0_36 *v9;
    v256_t v11;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[64];

    v1 = *(uint32_u *)&g_1475311d4;
    v2 = (struct s_14571aef0_32 *)sub_144f57850(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x3fc_8 & 4) == 0) {
        return;
    }
    v3 = (struct s_14571aef0_33 *)v2->f0x188_64;
    if (v3 == NULL || v3->f0xc1_8 < 4) {
        return;
    }
    v4 = v1 >> 16;
    sub_144d9d8d0(v4, &local_7c);
    v5 = local_7c;
    if (v5 > 255 || (int32_t)v2->f0x134_32 <= (int32_t)v5) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v2->f0x138_64 + ((uint64_t)v5 << 3));
    }
    v7 = *(ptr_u *)&g_149f148d8;
    if (v7 != NULL) {
        v8 = v7->f0xc8_64 != 0;
    } else {
        v8 = 0;
    }
    v9 = (struct s_14571aef0_36 *)v6->f0x58_64;
    if (v8 == 0) {
        if (!(*(float_u *)&g_1475311d8 >= 0.08f)) {
            return;
        }
    }
    v10 = v6->f0x74_32;
    sub_144d9d8a0(v9->f0x52_16, &local_80);
    sub_144d9d8d0(v4, &local_84);
    v11 = *(v256_u *)&g_1475311b0;
    v12 = local_84;
    v13 = local_80;
    *(v256_u *)local_78 = *(v256_u *)&g_147531190;
    *(v256_u *)&local_78[32] = v11;
    sub_1425ef270(a1, v9, v13, v12, local_78, v10);
    return;
}
