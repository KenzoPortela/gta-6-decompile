#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424ffa90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"

void sub_1424ffa90(struct s_144e25b10_0 *a1, uint16_t a2)
{
    struct s_1424ffa90_32 *v1;
    struct s_1424ffa90_33 *v2;
    uint64_t v3, v5;
    struct s_1424ffa90_38 *v4;
    uint32_t v6;
    uint8_t v7;
    void *v8, *v10;
    struct s_1424ffa90_36 *v9, *v11;
    uint8_t local_28[9];
    uint64_t local_10;

    sub_144e25b10(a1, &local_10, a2);
    sub_1406a2ab0(local_28, local_10);
    v1 = *(ptr_u *)local_28;
    if (v1 == NULL) {
        sub_1406a2840(local_28);
        return;
    }
    v2 = (struct s_1424ffa90_33 *)v1->f0x20_64;
    if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_28[8] * 432 + 386));
        v4 = *(ptr_u *)local_28;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(v2, ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 != 255) {
            v8 = *(ptr_u *)((void *)v2 + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = v8 + 16;
                v9->f0x1ac_8 = 0;
                sub_1406a2840(local_28);
                return;
            }
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_28 + 48) + 24);
    if (v10 != NULL) {
        v11 = v10 + (uint64_t)*(uint8_t *)&local_28[8] * 432;
        v11->f0x1ac_8 = 0;
    }
    sub_1406a2840(local_28);
    return;
}
