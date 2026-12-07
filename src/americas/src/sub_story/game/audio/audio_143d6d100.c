#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d6d100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"

int32_t sub_143d6d100(struct s_143d6d100_0 *a1)
{
    uint64_t rsi;
    int32_t v1;
    uint64_t v2, v3, v5;
    struct s_143d6d100_32 *v4;
    struct s_143d6d100_33 *v6;
    struct s_143d6d100_34 *v7;
    uint128_t v8, v12;
    bool v9, v13;
    struct s_143d6d100_35 *v10;
    struct s_143d6d100_36 *v11;

    v1 = a1->f0x94_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x98_64 + (v3 << 3) - 8);
            v5 = sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0);
            v6 = (struct s_143d6d100_33 *)v4->f0x110_64;
            if (((v6 != NULL) & (uint8_t)v5) == 1) {
                v7 = (struct s_143d6d100_34 *)v6->f0x38_64;
                if (v7 != NULL) {
                    ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v7->f0x20_64,   &v8);
                    v9 = f32_unordered(as_f32((uint32_t)v8), 1.0f);
                    if (f32_lessgreater(as_f32((uint32_t)v8), 1.0f) || v9) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            }
            v10 = (struct s_143d6d100_35 *)v4->f0x290_64;
            if (v10 == NULL) goto continue_b10;
            v11 = (struct s_143d6d100_36 *)v10->f0x38_64;
            if (v11 == NULL) goto continue_b10;
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v11->f0x20_64,   &v12);
            v13 = f32_unordered(as_f32((uint32_t)v12), 1.0f);
            if (f32_lessgreater(as_f32((uint32_t)v12), 1.0f) || v13) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b10:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint64_t)v1);
            if (v3 != (uint64_t)v1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
