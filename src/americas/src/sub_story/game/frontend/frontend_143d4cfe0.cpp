#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143d4cfe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_142708470.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int32_t sub_143d4cfe0(struct s_143d4cfe0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v8;
    uint128_t v3, v4, v6;
    float v5, v7;
    struct class_1462b03e0 *v9;
    uint128_t local_f8;

    v1 = a1->f0x224_32;
    if (!((v1 >> 11) & 1)) {
        return (v1 >> 11) & 1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    sub_144e409c0(a1, &local_f8);
    v3 = local_f8;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = a1->f0x520_f32;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (!(1.0f > v7)) {
        if (!(1.0f > v5)) {
            a1->f0x520_f32 = v7;
            return (v1 >> 11) & 1;
        }
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    } else {
        if (!(v5 > 1.0f)) {
            a1->f0x520_f32 = v7;
            return (v1 >> 11) & 1;
        }
        v8 = 0;
        v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    }
    ((struct class_146250130 *)((struct class_146250130 *)&local_f8))->ctor(v2, v8);
    v9->vt->vf1(v9, &local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)&local_f8))->dtor();
    a1->f0x520_f32 = v7;
    return (v1 >> 11) & 1;
}
