#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a24ab0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"

int8_t class_1466c8430::vf5(float a2, struct s_140738440_1 *a3)
{
    uint16_t v1;
    void *v2, *v8, *v9;
    uint64_t v3, v4, v6, v7;
    struct s_144a24ab0_32 *v5;
    struct s_144a24ab0_33 *v10;
    struct s_144a24ab0_34 *v11;
    uint128_t v12;

    v1 = this->f0x50_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x48_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1401774e0_33 *)(*(ptr_u *)(((char *)(v2)) + v4 + 16)));
        if (v5 == NULL || v5->f0x60_8 == 1) break;
        v4 = v4 + 24;
        if (v3 == v4) {
            return 0;
        }
    }
    v6 = 16;
    v7 = v1;
    do {
        v8 = (void *)this->f0x48_64;
        v9 = ((char *)(v8)) + v6;
        v10 = ((struct s_140168500_37 *)(*(ptr_u *)(((char *)(v9)) - 8)));
        if (v10 == NULL) goto continue_b12;
        v11 = ((struct s_143a46830_35 *)(*(ptr_u *)v9));
        if (v11 == NULL) {
            v12 = 0x3f800000;
        } else {
            if (v11->f0x60_8 != 1) goto continue_b12;
            v12 = v11->f0x58_32;
        }
        ((void (*)(FD_ANYARGS))sub_140738440)(insert128(v12, as_u32(as_f32((uint32_t)v12) * a2 * v10->f0x2c_f32 * this->f0x30_f32), 0, 32), a3, *(uint32_u *)(((char *)(v9)) - 16),   &v8);
    continue_b12:
        v6 = v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    return 1;
}
