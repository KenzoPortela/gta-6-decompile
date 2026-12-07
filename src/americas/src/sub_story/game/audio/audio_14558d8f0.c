#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558d8f0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1451da160.h"

uint64_t sub_14558d8f0(struct s_14558d8f0_0 *a1)
{
    struct s_14558d8f0_32 *v1;
    uint64_t v2;
    struct s_14558d8f0_33 *v3;
    uint8_t v4;
    float v5, v7;
    uint128_t v6, v8, v9;

    v1 = (struct s_14558d8f0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14558d8f0_33 *)v1->f0x28_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v1->f0xfa_8;
    if (v4 > 6) {
        if ((uint32_t)((uint64_t)v4 - 12) >= 2) {
            if ((uint8_t)(v4 - 9) >= 3) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v1 = (struct s_14558d8f0_32 *)v1->f0x20_64;
            if (v1 != NULL && (int8_t)v1->f0x408_8 <= -1) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v5 = a1->f0xa4_f32;
    v6 = sub_1450d6b40();
    v7 = v3->f0x810_f32;
    if (v5 >= 0.3f) {
        if (as_f32((uint32_t)v6) + 2.0f > v7) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v8 = sub_1450d6b50();
    ((int8_t (*)(FD_ANYARGS))sub_14506f560)(  &v9);
    v2 = (uint32_t)(v_fcmp_olt32x4(0, v9) & v_fcmp_olt32x4((uint128_t)as_u32(v7), v8));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
