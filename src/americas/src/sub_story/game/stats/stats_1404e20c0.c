#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"

float class_1463720d0__vf10(uint64_t a1, struct s_1404e20c0_1 *a2, struct s_1404e20c0_2 *a3)
{
    uint32_t v1, v2;
    void *v3, *v8;
    uint128_t v4, v6;
    uint8_t v5;
    float v7;
    uint8_t local_38[16];

    v1 = a3->f0x50_32;
    if (((uint8_t)v1 & 0x10) != 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            v3 = (void *)a2->f0x10_64;
            VCALL(a3, 4)(a3, local_38);
            v4 = VCALL(v3, 1)(v3, local_38);
            v5 = a3->f0x50_32;
        } else {
            v5 = v1;
            v4 = 0;
        }
        if (__builtin_expect(!!((v5 & 8) == 0), 0)) {
            if ((v5 & 0x20) != 0) {
                v6 = 0x40200000;
            } else if ((v5 & 1) != 0) {
                v6 = 0x40000000;
            } else {
                v6 = *(uint32_u *)(g_1461677a0 + ((uint64_t)((v5 & 4) == 0) << 2));
            }
        } else {
            v6 = 0x40400000;
        }
        v7 = as_f32((uint32_t)v4) + as_f32((uint32_t)v6);
        v2 = as_u32(v7);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, v6)   == 2) {
            v8 = (void *)a3->f0x110_64;
            if (v8 != NULL) {
                if ((*(uint8_t *)(*(uint64_u *)v8 + 129) & 1) != 0) {
                    v2 = as_u32(v7 + 3.0f);
                }
            }
        }
    }
    return as_f32(v2);
}
