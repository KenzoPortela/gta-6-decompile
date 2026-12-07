#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143135f40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e610.h"

int32_t sub_143135f40(struct s_143135f40_0 *a1, struct s_143135f40_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_143135f40_33 *v2;
    void *v3, *v6, *v8, *v9;
    uint64_t v5, v7, v10;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = *(ptr_u *)(a1->f0x8_64 + 16);
    if (v2 == NULL) {
        return v1;
    }
    if (((uint32_t)a1->f0x6c_16 & 0x4080) != 0) {
        return v1;
    }
    v3 = (void *)v2->f0x8_64;
    v4 = v2->f0x4_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = v3;
    } else {
        v7 = (uint64_t)v4 << 3;
        v8 = v3 + v7;
        v9 = (void *)a2 + 8;
        for (;;) {
            v10 = *(uint64_u *)v3;
            if (v10 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x20_64))(v9, v10, a2->f0x0_64)   == 0) break;
            }
            if (v7 == 8) {
                v3 = v8;
                break;
            }
            v3 = v3 + 8;
            v7 = v7 - 8;
        }
        v5 = v2->f0x4_32;
        v6 = v3;
        v3 = (void *)v2->f0x8_64;
    }
    if ((uint64_t)v6 != (uint64_t)v3 + (v5 << 3) && (((uint64_t)v6 - (uint64_t)v3) & 0x7fffffff8) != 0x7fffffff8) {
        sub_140ce9900(a1->f0x48_64, a1, 0, 1, 0, 1, 0);
        v1 = 0;
    }
    return v1;
}
