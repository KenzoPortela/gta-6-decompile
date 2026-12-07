#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f28a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140095590.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

float sub_144f28a50(struct s_144f28a50_0 *a1, uint8_t a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v8, v9, v10;
    uint128_t v5;
    struct s_144f28ae0_0 *v7;
    bool v11;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            if (__builtin_expect(!!((uint8_t)sub_144f28ae0(*(uint64_u *)(v2 + (v3 << 3))) != 0), 0)) {
                v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                v5 = sub_140095590(v4, a2);
                return as_f32((uint32_t)v5) * a1->f0x84_f32;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v6 = a1->f0x8_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        v4 = 0;
        v5 = sub_140095590(v4, a2);
        return as_f32((uint32_t)v5) * a1->f0x84_f32;
    }
    v7 = (struct s_144f28ae0_0 *)a1->f0x40_64;
    v8 = (uint64_t)v6 - 1;
    for (;;) {
        v9 = sub_144f28ae0(v7);
        v10 = v8 - 1;
        v4 = (uint32_t)v9;
        v11 = v8 == 0;
        if ((uint8_t)v9 != 0) {
            v5 = sub_140095590(v4, a2);
            return as_f32((uint32_t)v5) * a1->f0x84_f32;
        }
        v7 = (void *)v7 + 96;
        if (v11) {
            v5 = sub_140095590(v4, a2);
            return as_f32((uint32_t)v5) * a1->f0x84_f32;
        }
        v8 = v10;
    }
}

int32_t sub_144f28ae0(struct s_144f28ae0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v8;
    struct s_144f28ae0_33 *v3;
    int32_t v4;
    void *v5, *v7;
    struct s_144f28ae0_34 *v6;
    uint64_t v9, v10, v11;

    v1 = a1->f0x5a_8;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f28bc0)(a1->f0x0_64, 160)   == 0) {
            a1 = (void *)a1 + 8;
            return ((int32_t (*)(FD_ANYARGS))sub_144f28bc0)(a1->f0x0_64, 160);
        }
        v2 = 1;
        break;
    case 1:
        if (__builtin_expect(!!(*(int8_t *)(a1->f0x20_64 + 20) < 0), 1)) {
            v2 = 1;
        } else {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f28bc0)(a1->f0x0_64, 160)   == 0) {
                a1 = (void *)a1 + 8;
                return ((int32_t (*)(FD_ANYARGS))sub_144f28bc0)(a1->f0x0_64, 160);
            }
            v2 = 1;
        }
        break;
    case 2:
        v2 = 0;
        break;
    case 3:
        return ((int32_t (*)(FD_ANYARGS))sub_144f28bc0)(a1->f0x0_64, 160);
    case 4:
        v3 = (struct s_144f28ae0_33 *)a1->f0x0_64;
        if (__builtin_expect(!!((int8_t)v3->f0x14_8 < 0), 0)) {
            v2 = 1;
        } else {
            v4 = v3->f0x24_32;
            if (v4 >= 1) {
                v5 = (void *)v3->f0x28_64;
                v6 = (struct s_144f28ae0_34 *)sub_145033d30();
                v7 = (void *)v6->f0x8_64;
                v8 = v6->f0x14_32;
                v9 = (int64_t)v4 - 1;
                v10 = 0;
                for (;;) {
                    v11 = sub_144f28bc0(sub_14507deb0(*(uint64_u *)(v7 + *(uint16_u *)(v5 + (v10 << 1)) * v8 + 56)));
                    v2 = v11;
                    if ((uint8_t)v11 != 0) {
                        return v2;
                    }
                    if (v9 == v10) {
                        return v2;
                    }
                    v10 = v10 + 1;
                }
            }
            v2 = 0;
        }
        break;
    default:
        __unreachable();
    }
    return v2;
}

int32_t sub_144f28bc0(struct s_144f28bc0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x18_8 & 8) >> 3;
}
