#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455831c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int8_t sub_1455831c0(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v5, v6, v7;
    struct s_1455831c0_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a2 + v3);
            v5 = *(uint64_u *)(v4->f0x0_64 + 24);
            if (__builtin_expect(!!(v5 != (uint64_t)class_1463cbb20__vf3), 0)) {
                if (v5 != (uint64_t)sub_141148520) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v4)   == 0) goto continue_b7;
                } else if (v4->f0x138_8 != 1) goto continue_b7;
            } else if ((v4->f0x7fc_8 & 1) == 0) goto continue_b7;
            if (v4->f0x137_8 != 1) goto continue_b7;
            v6 = *(uint64_u *)(v4->f0x0_64 + 16);
            if (__builtin_expect(!!(v6 != (uint64_t)sub_14503f490), 1)) {
                if (v6 == (uint64_t)sub_144f6f700) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v4)   != 0) goto continue_b7;
            }
            if ((v4->f0x7d2_8 & 1) != 0) goto continue_b7;
            v7 = VCALL(v4, 10)(v4);
            if ((uint8_t)v7 != 0) {
                v1 = 1;
                break;
            }
        continue_b7:
            v3 = v3 + 8;
            if (v2 == v3) {
                v1 = 0;
                break;
            }
        }
    }
    return v1;
}
