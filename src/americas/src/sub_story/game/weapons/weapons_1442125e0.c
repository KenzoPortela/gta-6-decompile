#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442125e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"

int32_t sub_1442125e0(struct s_1442125e0_0 *a1)
{
    uint32_t v1;

    if (a1->f0xc_32 == 0) {
        v1 = a1->f0xa4_32;
        if ((uint8_t)sub_140006170(v1) == 0) {
            return 0;
        }
    }
    return sub_144212620((void *)a1 + 112);
}

int8_t sub_144212620(struct s_144212620_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v7;
    uint64_t v2;
    struct s_144212620_32 *v3;
    void *v4, *v5;
    uint128_t v6;

    if (a1->f0x64_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
            v4 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v3->f0xc_32 - 1) << 3)) + 8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4)   != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v3->f0xc_32 - 1) << 3)) + 8);
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5)) > 1e-6f);
            }
            v6 = sub_144202440(a1->f0x38_64, a1->f0x68_64, (uint32_t)v2);
            v7 = (as_f32((uint32_t)v6) > 0.999999f) & (uint8_t)rbp;
            v1 = v7;
            if (v7 == 1) {
                return v1;
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x64_32);
    }
    return v1;
}
