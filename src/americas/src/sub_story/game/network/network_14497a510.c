#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497a510.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

void sub_14497a510(struct s_14497a510_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1, v4, v6, v9;
    struct s_14497a510_32 *v2;
    struct s_14497a510_0 *v3;
    void *v5;
    uint64_t v7;
    struct s_14497a510_33 *v8;
    struct s_14497a510_34 *v10;
    uint128_t local_78;

    v1 = a1->f0xbe6_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14497a510_32 *)a1->f0xbd8_64;
    if (a2 == 0) {
        v3 = a1;
        v4 = v1;
    } else {
        v5 = (void *)v2 + 376;
        sub_144df9be0(a1, sub_144e3bfa0(sub_144df8430(v2->f0x10_64)), v5, a4);
        v6 = a1->f0xbe6_16;
        if (v6 == 0) {
            return;
        }
        v3 = (struct s_14497a510_0 *)__clobbered_rcx;
        v4 = v6;
    }
    v7 = a1->f0xbe4_16;
    v8 = *(ptr_u *)&g_14ab7ef10;
    v9 = v7;
    do {
        v10 = *(ptr_u *)(v2->f0x180_64 + (v7 << 3));
        if ((uint8_t)sub_144da4370(((uint64_t)v3 & 0xffffffffffffff00) | v8->f0x23c_8) == 0 || 0.999f > v10->f0x10_f32) {
            sub_144df3790(v10);
            local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144df9120(v10, &local_78);
            v9 = a1->f0xbe4_16;
            v4 = a1->f0xbe6_16;
            v8 = *(ptr_u *)&g_14ab7ef10;
        }
        v7 = v7 + 1;
        v3 = (struct s_14497a510_0 *)(v4 + (uint64_t)v9);
    } while (v7 < (uint64_t)v3);
    return;
}
