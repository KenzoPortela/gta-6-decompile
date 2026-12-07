#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_145588430.h"

int8_t sub_142c0b0b0(struct s_142c0b0b0_0 *a1, struct s_142c0b0b0_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v6, v10, v11;
    uint8_t v2, v3, v9;
    uint128_t v4, v5;
    float v7;
    struct s_142c0b0b0_32 *v8;
    uint8_t local_50[18];

    if (a2 == NULL) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)local_50 = a1;
        *(uint64_u *)&local_50[8] = 0xffffffff00000000;
        *(uint16_u *)&local_50[16] = 0;
        v2 = a2->f0x156_8;
        if (v2 == 3 || (a2->f0x18_8 & 0x20) != 0) {
            v3 = 0;
        } else if (v2 == 1) {
            v3 = 1;
        } else {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 97))(a2, local_50);
        }
        sub_144e43930(a1, local_50);
        v4 = VCALL(a1, 7)(a1, *(uint64_u *)local_50, 1, 0, 0);
        sub_144e43930(a2, local_50);
        v5 = VCALL(a2, 7)(a2, *(uint64_u *)local_50, 1, 0, 0,   &v6);
        v7 = as_f32((uint32_t)v5) / as_f32((uint32_t)v4);
        v8 = (struct s_142c0b0b0_32 *)a2->f0x48_64;
        v9 = (a2->f0x154_8 & 1) == 0;
        v1 = (v6 & 0xffffffffffffff00) | v9;
        if (((v8 == NULL) | v9) == 0 && v8->f0x30_8 == 4) {
            v10 = sub_145588430(v8);
            v1 = (v10 & 0xffffffffffffff00) | 1;
            if (((v7 >= 1.0f) & (uint8_t)v10) != 0) {
                return v1;
            }
        }
        if (v3 != 0) {
            if (v7 > 10.0f) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v1 = VCALL(a2, 25)(a2, 0, 0);
        if ((uint8_t)v1 == 0) {
            v11 = VCALL(a2, 30)(a2);
            if (!(v7 > 10.0f)) {
                return 0;
            }
            if ((uint8_t)v11 != 0) {
                return (v11 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        if (v7 > 10.0f) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v1 = 0;
        }
    }
    return v1;
}
