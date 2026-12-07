#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145723950.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f470f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f47100.h"
#include "americas/src/sub_story/game/scene/scene_140f47150.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"
#include "americas/src/sub_story/game/physics/physics_145723b00.h"

void sub_145723950(struct class_146545240 *a1, int32_t a2, struct s_145723950_2 *a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_145723950_32 *v5;
    struct s_145723950_33 *v6;
    void *v7, *v8;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_140f47100(v2);
    if (v3 != 0) {
        sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 16), v3);
        v4 = *(uint32_u *)v1;
    } else {
        v4 = v2;
    }
    v5 = (struct s_145723950_32 *)sub_14515d910(v4);
    if (v5 == NULL || (int32_t)v5->f0x94_32 <= a2) {
        return;
    }
    v6 = *(ptr_u *)(v5->f0x98_64 + ((uint64_t)(uint32_t)a2 << 3));
    if (a3 != NULL) {
        sub_140f470f0(a3->f0x170_64);
        if ((a3->f0x154_8 & 1) != 0) {
            v7 = (void *)a3->f0x48_64;
            if (v7 != NULL && *(uint8_t *)(v7 + 48) == 4) {
                v8 = v7 + 256;
                *(uint8_t *)v8 = (*(uint8_t *)v8 & 0x7f) | ((uint8_t)(v6->f0x1190_64 >> 31) & 0x80);
            }
        }
    }
    v6->f0x1193_8 = v6->f0x1193_8 & 0xf7;
    sub_14532f2d0(v5, 0xffff);
    sub_140f47150(a1->f0x8_64, v5);
    sub_145723a60(v6); return;
}

void sub_145723a60(struct s_145723a60_0 *a1)
{
    struct s_145723a60_32 *v1;
    uint128_t v2, v3;
    float v4;
    void *v5;

    if ((a1->f0x1194_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_145723a60_32 *)sub_145723b00(a1);
    if (v1 == NULL) {
        v2 = insert128(0x3f000000, as_u32(0.5f * a1->f0x1294_f32), 0, 32);
        v3 = insert128(0x3f000000, as_u32(0.5f * a1->f0x1298_f32), 0, 32);
    } else {
        v2 = v1->f0x28_32;
        v3 = (uint128_t)as_u32(v1->f0x20_f32 - v1->f0x30_f32);
    }
    v4 = as_f32((uint32_t)v2) * a1->f0x12a4_f32;
    sub_1405ef6f0(a1, v4, insert128(v2, as_u32(v4 + -0.01f), 0, 32));
    sub_1405ef6c0(a1, v3, 1);
    v5 = (void *)a1 + 4496;
    *(uint128_t *)v5 = *(uint128_t *)v5 | u128(0x800, 0x100000000);
    return;
}
