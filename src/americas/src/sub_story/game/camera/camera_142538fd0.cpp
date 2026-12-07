#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142538fd0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/scene/scene_1432eec20.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

void sub_142538fd0(struct class_1461fb980 *a1, uint8_t a2)
{
    float v1, v3, v4, v7, v8, v9, v10;
    bool v2, v11;
    struct s_142538fd0_32 *v5;
    struct s_142538fd0_33 *v6;
    struct s_142538fd0_36 *v12;
    uint8_t local_38[16];

    if (a2 == 0) {
        if (a1->f0x34_8 == 1) {
            v1 = a1->f0x40_f32;
            v2 = f32_unordered(v1, 1.0f);
            if (f32_lessgreater(v1, 1.0f) || v2) {
                return;
            }
        }
        v3 = a1->f0x2c_f32;
        v4 = a1->f0x30_f32;
        if (v3 == v4) {
            return;
        }
    }
    v5 = (struct s_142538fd0_32 *)a1->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142538fd0_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v5->f0x340_64)));
    if (v6 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_25();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v7 = *(float_u *)(*(uint64_u *)&local_38[8] + 32);
    if (!(v7 > 0.0f)) {
        v8 = a1->f0x30_f32;
        a1->f0x2c_f32 = v8;
    } else {
        v8 = a1->f0x2c_f32;
        v9 = a1->f0x30_f32;
        v10 = *(float_u *)&g_14abbef4c;
        if (!(v9 > v8)) {
            if (!(v8 > v9)) goto L_b16;
            v8 = f32_fma(-v10, v7, v8);
            v11 = !(v9 > v8);
        } else {
            v8 = f32_fma(v10, v7, v8);
            v11 = !(v8 > v9);
        }
        a1->f0x2c_f32 = v8;
        if (!v11) {
            a1->f0x2c_f32 = v9;
            v8 = v9;
        }
    }
L_b16:
    v12 = (struct s_142538fd0_36 *)v6->f0x8_64;
    sub_1400f9df0(((void *)(v6->f0x0_64)), ((void *)(v12->f0x0_64)), v12->f0x30_32, 0x2deefadd, 0x92485810, v8);
    return;
}
