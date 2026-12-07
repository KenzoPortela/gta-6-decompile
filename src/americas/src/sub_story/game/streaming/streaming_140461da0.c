#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

void sub_140461da0(struct s_140461da0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    struct s_144fe3410_0 *v2;
    uint128_t v3;
    float v4, v5, v6, v7, v8;
    struct s_140461da0_32 *v9;
    uint32_t v10;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_144fe3410_0 *)sub_144ec2d10(*(uint32_u *)v1);
    if (v2 == NULL) {
        a1->f0x10_8 = a1->f0x10_8 | 0x10;
        return;
    }
    v3 = sub_144fe3410(v2);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)a2);
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        a1->f0x10_8 = a1->f0x10_8 | 0x10;
        return;
    }
    v5 = *(float_u *)&g_14abbef4c;
    if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)v3))) {
        if (!(as_f32((uint32_t)v3) > as_f32((uint32_t)a2))) {
            a2 = v3;
            goto L_b5;
        }
        v6 = f32_fma(-v5, as_f32((uint32_t)a3), as_f32((uint32_t)v3));
        v7 = as_f32((uint32_t)a2);
        v8 = v6;
    } else {
        v6 = f32_fma(v5, as_f32((uint32_t)a3), as_f32((uint32_t)v3));
        v7 = v6;
        v8 = as_f32((uint32_t)a2);
    }
    if (!(v7 > v8)) {
        a2 = insert128(a3, as_u32(v6), 0, 32);
    }
L_b5:
    sub_145415720(v2, a2);
    v9 = (struct s_140461da0_32 *)sub_144da0df0(*(uint32_u *)v1);
    if (v9 != NULL) {
        v10 = atomic_or32((uint64_t)&v9->f0x14_32, 32);
    }
    a1->f0x10_8 = a1->f0x10_8 | 0x10;
    return;
}
