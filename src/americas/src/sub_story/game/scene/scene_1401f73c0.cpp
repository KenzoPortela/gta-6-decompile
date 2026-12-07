#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_14132b750.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81db0.h"
#include "americas/src/sub_story/game/peds/peds_142066f90.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t class_146545240::vf25()
{
    uint64_t v1, v9, v10;
    void *v2, *v7;
    uint32_t v3, v5, v6;
    struct s_1401f73c0_32 *v4;
    int32_t v8;
    uint128_t v11;
    struct s_1401f73c0_35 *v12;

    this->f0x4d0_8 = this->f0x4d0_8 & 0xf9;
    this->f0x4d1_8 = this->f0x4d1_8 & 0x83;
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1401f73c0_32 *)sub_14518cf60(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else if ((int32_t)v4->f0x24_32 < 1) {
        v5 = v3;
    } else {
        v6 = 0;
        do {
            v7 = (void *)sub_144f2e340(((void *)(v4->f0x28_64)), v6);
            VCALL(v7, 4)(v7);
            v8 = v6 + 1;
            v6 = v8;
        } while ((int32_t)v6 < (int32_t)v4->f0x24_32);
        v5 = *(uint32_u *)v2;
    }
    v9 = ((uint64_t)(sub_14518cf10(v5)));
    if (v9 != 0) {
        sub_141f81db0(((struct s_14006e770_32 *)(v9 + 24)));
        v5 = *(uint32_u *)v2;
    }
    v10 = ((uint64_t)(sub_144ebbf10(v5)));
    if (v10 != 0) {
        sub_14132b750(v10);
    }
    v11 = this->f0x220_64;
    this->f0x220_64 = v_shuffle32x4(v11 & 0xfffbffff, v11 | u128(0x8000000080, 0x8000000080), 0, 5, 2, 3);
    sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 248))), this);
    v12 = (struct s_1401f73c0_35 *)sub_144e98ab0(this->f0x8_64);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v12 = ((struct s_14002d130_34 *)(*(ptr_u *)(v1 + 56)));
    if (v12->f0x156_8 == 1) {
        v12 = (struct s_1401f73c0_35 *)sub_144da0df0(*(uint32_u *)v2);
        if (v12 != NULL && (*(uint8_t *)(((char *)((void *)v12)) + 40) & 6) == 0) {
            this->f0x225_8 = this->f0x225_8 | 1;
            return sub_142066f90(((struct class_14651c9a0 *)(*(uint64_u *)&g_1499a9f80)), this);
        }
    }
    return (uint64_t)v12;
}
