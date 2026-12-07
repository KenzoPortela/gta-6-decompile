#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d51eb0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_140fb0490.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145a23290.h"

uint64_t sub_143d51eb0(struct s_143d51eb0_0 *a1, struct s_143d51eb0_1 *a2)
{
    struct s_143d51eb0_35 *v1, *v5;
    uint64_t v2, v12;
    struct s_143d51eb0_32 *v3;
    uint32_t v4;
    struct s_144e98ae0_0 *v6;
    struct s_145a23290_0 *v7;
    struct s_14006e9f0_0 *v8;
    struct s_143d51eb0_33 *v9;
    uint16_t v10;
    void *v11;
    struct s_143d51eb0_34 *v13;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL) {
        v1 = (struct s_143d51eb0_35 *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 143))(v1)   != 0) {
            v2 = a1->f0x20_64 + 440;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xdf;
        }
        v3 = (struct s_143d51eb0_32 *)sub_144e98ae0(*(uint64_u *)(a1->f0x20_64 + 368));
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = a1->f0x34_32;
        v3 = (struct s_143d51eb0_32 *)sub_14048f6d0(*(uint32_u *)((void *)v3 + 300), *(uint64_u *)((void *)v3 + 304), v4);
        if ((uint8_t)(uint64_t)v3 != 0) {
            sub_140fb0490(sub_144db7a10(*(uint32_u *)(a1->f0x28_64 + 156)), v4, 0);
            v5 = (struct s_143d51eb0_35 *)a1->f0x20_64;
            v6 = (struct s_144e98ae0_0 *)v5->f0x170_64;
            v7 = (struct s_145a23290_0 *)sub_144e98ae0(v6);
            if (v7 != NULL) {
                sub_145a23290(v7, 0, v6, a1->f0x34_32);
                v5 = (struct s_143d51eb0_35 *)a1->f0x20_64;
                v6 = (struct s_144e98ae0_0 *)v5->f0x170_64;
            }
            v8 = (struct s_14006e9f0_0 *)sub_1451e6d40(v6, v5->f0x1a0_64);
            return sub_14006e9f0(v8, a1->f0x30_32);
        }
    } else {
        local_28 = *(uint128_t *)((void *)a1 + 16);
        local_38 = *(uint128_t *)a1;
        sub_140398ed0(a2, &local_38, &local_28);
        v3 = (struct s_143d51eb0_32 *)a2->f0x8_64;
        v9 = (struct s_143d51eb0_33 *)v3->f0x20_64;
        if (v9->f0x10_8 != 6) {
            return (uint64_t)v3;
        }
        v10 = v9->f0x9a_16;
        if (v10 == 0) {
            return v10;
        }
        v11 = (void *)v9->f0x70_64;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + (v12 << 3));
            if (v13 != NULL) {
                v13->f0x11_8 = v13->f0x11_8 & 0xef;
            }
            v12 = v12 + 1;
        } while (v10 != v12);
        v3 = (struct s_143d51eb0_32 *)(uint64_t)v10;
    }
    return (uint64_t)v3;
}
