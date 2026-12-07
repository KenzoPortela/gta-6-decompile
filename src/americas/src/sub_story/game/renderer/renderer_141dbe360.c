#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbe360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"

void sub_141dbe360(struct s_141dbe360_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8, v10;
    int64_t v5, v9, v11;
    float v6;

    v1 = a1->f0x36_16;
    v2 = (int32_t)(a2 + v1 - 1) / v1;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        v4 = a1->f0x1c_32;
    } else {
        v4 = 0;
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    if (v4 < v2) {
        sub_145b28450((void *)a1 + 24, v2);
    }
    a1->f0x1c_32 = v2;
    if ((int32_t)v2 >= 1) {
        v5 = v2;
        v6 = as_f32(a1->f0x28_32);
        v7 = 0;
        v8 = 10;
        v9 = 0;
        do {
            v10 = a1->f0x20_64 + v8;
            *(uint16_u *)(v10 - 2) = v7;
            v7 = (v7 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v7 + a1->f0x36_16);
            v11 = v9 + 1;
            *(uint16_u *)v10 = (uint64_t)v9 == (uint32_t)v5 - 1 ? 0xffff : (uint32_t)(v7 - 1);
            *(uint32_u *)(v10 - 10) = 0;
            *(uint32_u *)(v10 - 6) = f32_to_i64_trunc(f32_round_floor(f32_fma(v6, 1000.0f, 0.5f)));
            v5 = (int32_t)a1->f0x1c_32;
            v6 = f32_min_x86(v6 * a1->f0x30_f32, a1->f0x2c_f32);
            v8 = v8 + 12;
            v9 = v11;
        } while (v9 < v5);
    }
    a1->f0x3a_16 = 0;
    return;
}
