#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"

int32_t sub_1454ba180(struct s_1454ba180_0 *a1)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    struct s_1454ba180_32 *v5;
    struct s_1454ba180_33 *v6;
    uint128_t v7;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 1;
        v3 = 1;
        v4 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3) - 8);
            if ((uint8_t)sub_144fbcfc0(v5->f0xa0_32, v5->f0x110_64, 0) != 0) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            if ((v3 & 1) != 0) {
                if ((uint8_t)sub_144fbcfc0(v5->f0x220_32, v5->f0x290_64, 0) == 0) {
                    v3 = 1;
                    goto continue_b5;
                }
                v6 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
                if (v6 == NULL) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v6->f0x20_64,   &v7);
                if (!f32_lessgreater(as_f32((uint32_t)v7), 1.0f) && !f32_unordered(as_f32((uint32_t)v7), 1.0f)) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
            v3 = 0;
        continue_b5:
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v2 < (uint64_t)v1);
            if (v2 == (uint64_t)v1) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v2 = v2 + 1;
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
