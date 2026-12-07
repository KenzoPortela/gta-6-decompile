#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b96e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/system/system_140c9e160.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_145da48f0.h"

int8_t sub_143b96e60(struct s_145da48f0_0 *a1, void *a2, struct s_143b96e60_2 *a3)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v4;
    struct s_143b96e60_34 *v5;
    struct s_144ffa120_0 *v8;
    struct s_143b96e60_35 *v9;
    struct s_140c9e160_0 *v10;

    if (a3 == NULL) {
        return sub_145da48f0(a1, a2, a3);
    }
    if (a3->f0x30_8 != 3) {
        return sub_145da48f0(a1, a2, a3);
    }
    if ((uint8_t)sub_145311e80(VCALL(a2, 5)(a2)) == 0) {
        v1 = 0;
    } else if ((*(uint8_t *)(VCALL(a2, 5)(a2)   + 16) & 0x7f) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(VCALL(a2, 5)(a2)   + 40);
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
            }
        }
        v8 = (struct s_144ffa120_0 *)sub_144f20050(a3->f0x9c_32);
        if (v8 == NULL) {
            v1 = 0;
        } else {
            v9 = (struct s_143b96e60_35 *)sub_144ffa120(v8, v4);
            if (v9 != NULL) {
                v1 = (v4 & 0xffffffffffffff00) | (((int32_t)v9->f0x208_32 < 2) & (v9->f0x215_8 >> 1));
            } else {
                v1 = 0;
            }
        }
    }
    v10 = (struct s_140c9e160_0 *)sub_141169b70(a3->f0x9c_32);
    if (v10 != NULL) {
        sub_140c9e160(v10, v1, 0);
    }
    return sub_145da48f0(a1, a2, a3);
}
