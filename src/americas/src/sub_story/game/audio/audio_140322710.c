#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140322710.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"

uint64_t sub_140322710(struct s_140322710_0 *a1, float a2)
{
    void *v1, *v5, *v13, *v14;
    uint128_t v2, v3, v15, v17;
    uint64_t v4;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    float v16;
    uint32_t local_5c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x33a_16;
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    if (!(as_f32((uint32_t)v3) > 0.0f)) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v5 = v1 + v4;
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(v5 + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        if (v12 == 30) {
                            return (uint64_t)v1;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = *(ptr_u *)(v1 + ((uint64_t)v8 << 3) + 160);
    if (v13 != NULL) {
        v14 = v13 + 168;
        local_5c = 0;
        __unknown("unlifted vcvtph2ps",   v2,   &v15);
        sub_144efd710(v14, 0x833288fb4be7e868, &local_5c);
        v16 = as_f32(local_5c) - as_f32((uint32_t)v15);
        if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
            v1 = (void *)sub_144f82240(v14, 0x833288fb4be7e868, v15, 0);
            __unknown("unlifted vcvtps2ph",   0.0,   &v17);
            a1->f0x33a_16 = v17;
            a1->f0xeb0_8 = a1->f0xeb0_8 & 0xbf;
        } else {
            a1->f0xeb0_8 = a1->f0xeb0_8 | 0x40;
            v1 = (void *)sub_144f82240(v14, 0x833288fb4be7e868, f32_fma(as_f32((uint32_t)as_u128(exp2f(*(float_u *)&g_14abbef4c / (a2 * -0.5f)))), v16, as_f32((uint32_t)v15)), 0);
        }
    }
    return (uint64_t)v1;
}
