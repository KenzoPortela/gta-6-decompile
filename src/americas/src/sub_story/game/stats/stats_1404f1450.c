#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f1450.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"

uint64_t sub_1404f1450(struct s_1404f1450_0 *a1, struct s_1404f1450_1 *a2)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12, v13;
    uint128_t v4, v5;
    float v6;
    struct s_1453a36d0_0 *v9;
    void *v10;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = *(uint64_u *)(a1->f0x20_64 + (v2 >> 4 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 12;
        v4 = v_fsub32x4((uint128_t)a2->f0x0_64, (uint128_t)*(uint64_u *)v3);
        v5 = v_fmul32x4(v4, v4);
        v6 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
        *(float_u *)(v3 + 8) = v6;
        if (!(v6 > 0.0f)) {
            return v1;
        }
    }
    v7 = v1 >> 4;
    if (v7 >= a1->f0x10_64) {
        v8 = a1->f0x18_64;
        if (v8 <= v7) {
            v9 = (struct s_1453a36d0_0 *)a1->f0x0_64;
            if (a1->f0x20_64 != 0) {
                v10 = (void *)sub_1453a36d0(v9, v8 << 4);
                memcpy(v10, a1->f0x20_64, a1->f0x10_64 << 3);
                a1->f0x20_64 = (uint64_t)v10;
                a1->f0x18_64 = a1->f0x18_64 << 1;
            } else {
                a1->f0x18_64 = 16;
                a1->f0x20_64 = sub_1453a36d0(v9, 128);
            }
        }
        v11 = sub_1453a36d0(a1->f0x0_64, 192);
        *(uint64_u *)(a1->f0x20_64 + (v7 << 3)) = v11;
        a1->f0x10_64 = a1->f0x10_64 + 1;
        v1 = a1->f0x8_64;
    }
    v12 = (uint32_t)v1 & 0xf;
    v13 = *(uint64_u *)(a1->f0x20_64 + (v7 << 3)) + v12 * 12;
    *(uint32_u *)(v13 + 8) = a2->f0x8_32;
    *(uint64_u *)v13 = a2->f0x0_64;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return v12 * 3;
}
