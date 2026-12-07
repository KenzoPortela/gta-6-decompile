#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cad00.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"

float sub_1455cad00(struct s_1455cad00_0 *a1)
{
    uint128_t v1, v2, v4, v5, v8, v9, v11, v12;
    struct s_1455cad00_32 *v3, *v10;
    uint32_t v6;
    float v7;

    if ((a1->f0x134_8 & 0x40) != 0) {
        v1 = a1->f0x132_16;
        __unknown("unlifted vcvtph2ps",   v1,   &v2);
        if (as_f32((uint32_t)v2) > 0.0f) {
            v3 = (struct s_1455cad00_32 *)a1->f0x80_64;
            __unknown("unlifted vcvtph2ps",   v1,   &v4);
            __unknown("unlifted vcvtph2ps",   v3->f0x236_16,   &v5);
            return as_f32((uint32_t)v4) * a1->f0xcc_f32 / as_f32((uint32_t)v5);
        }
        v6 = 0;
    } else {
        v8 = a1->f0x132_16;
        v7 = a1->f0xcc_f32;
        __unknown("unlifted vcvtph2ps",   v8,   &v9);
        if (as_f32((uint32_t)v9) > 0.0f) {
            v10 = (struct s_1455cad00_32 *)a1->f0x80_64;
            __unknown("unlifted vcvtph2ps",   v8,   &v11);
            __unknown("unlifted vcvtph2ps",   v10->f0x234_16,   &v12);
            v6 = as_u32((1.0f - as_f32((uint32_t)v11) / as_f32((uint32_t)v12)) * v7);
        } else {
            v6 = as_u32(v7);
        }
    }
    return as_f32(v6);
}
