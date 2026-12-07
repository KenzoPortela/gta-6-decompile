#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14178d6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t sub_14178d6f0(struct s_14178d6f0_0 *a1)
{
    uint8_t v1;
    struct s_14178d6f0_32 *v2;
    int64_t v3;
    uint64_t v4, v7, v8;
    struct s_14178d6f0_33 *v5;
    int32_t v6;
    float v9;

    v1 = a1->f0xfa_8;
    if (v1 > 12) {
        return 0;
    }
    if (!(((uint32_t)4099 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14178d6f0_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 > -2268951746387429628) {
            if (v3 == -2268951746387429627 || v3 == 3113025728358406499) {
                return 0;
            }
            v4 = 0x719e595bd68e4625;
        } else {
            if (v3 == -6832793103711204415 || v3 == -6609707956399684370) {
                return 0;
            }
            v4 = 0xc4b9356855245200;
        }
        if ((uint64_t)v3 == v4) {
            return 0;
        }
    }
    v5 = (struct s_14178d6f0_33 *)sub_144f1bf10(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x24_32;
        if (v6 >= 1) {
            v5 = (struct s_14178d6f0_33 *)v5->f0x30_64;
            v7 = ((int64_t)v6 << 6) + ((int64_t)v6 << 7);
            v8 = 0;
            do {
                v9 = *(float_u *)(*(uint64_u *)((void *)v5 + v8 + 8) + 8);
                if (!(0.0f > v9)) {
                    if (f32_min_x86(1.0f, v9) > 0.01f) {
                        return 0;
                    }
                }
                v8 = v8 + 192;
            } while (v7 != v8);
        }
    }
    if (v1 == 0) {
        v5 = (struct s_14178d6f0_33 *)sub_144e68010(a1);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return 0;
        }
    }
    return 1;
}
