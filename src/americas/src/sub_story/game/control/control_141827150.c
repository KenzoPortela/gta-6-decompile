#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"

uint64_t sub_141827150(struct s_141827150_0 *a1, struct s_141827150_1 *a2, struct s_141827150_2 *a3)
{
    uint32_t v1, v2, v7, v8;
    struct s_141827150_32 *v3;
    uint64_t v4, v10;
    struct s_141827150_33 *v5;
    struct s_140d64990_1 *v6;
    bool v9, v12;
    double v11;
    uint128_t v13, v14, v15;
    uint64_t local_20;

    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 == 12) {
        v3 = (struct s_141827150_32 *)a2->f0x10_64;
        if (v3 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v5 = (struct s_141827150_33 *)v3->f0x28_64;
        if ((v5->f0x88_8 & 0x20) != 0) {
            v6 = *(ptr_u *)(sub_140d64af0(v5) + 40);
            return sub_140d64990(a3, v6);
        }
        v6 = (struct s_140d64990_1 *)sub_140d64a50(a1, v1, a2->f0x10_64);
        return sub_140d64990(a3, v6);
    }
    v7 = v2 - 1;
    if (v7 > 13) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v8 = a3->f0x90_32;
    switch ((uint64_t)v7) {
    case 0:
        if (v8 == 1) {
            v4 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v4 = 1;
        v9 = a1->f0x208_64 == (uint64_t)a3;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v9;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    case 1:
        if (v8 == 2 || v8 == 4) {
            v4 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (v8 == 3) {
            v10 = 1;
            v4 = (v10 & 0xffffffffffffff00) | (uint8_t)((int32_t)a2->f0x10_32 > -1);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v4 = 1;
        v9 = a1->f0x208_64 == (uint64_t)a3;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v9;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    case 2:
        if (v8 - 3 < 2) {
            v4 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (v8 != 2) {
            v4 = 1;
            v9 = a1->f0x208_64 == (uint64_t)a3;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v9;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v10 = 1;
        v4 = (v10 & 0xffffffffffffff00) | (uint8_t)((int32_t)a2->f0x10_32 > -1);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    case 3:
        v11 = as_f64((uint64_t)as_u128(modf(a2->f0x10_64, &local_20)));
        v12 = f64_unordered(v11, 0.0);
        if (f64_lessgreater(v11, 0.0) || v12) {
            v4 = (__clobbered_rax & 0xffffffffffffff00) | 1;
            if (v8 == 4) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v9 = a1->f0x208_64 == (uint64_t)a3;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v9;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (v8 != 3) {
            if (v8 != 2) {
                v4 = (__clobbered_rax & 0xffffffffffffff00) | 1;
                if (v8 == 4) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                v9 = a1->f0x208_64 == (uint64_t)a3;
                v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v9;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v13 = local_20;
            v14 = 0x41dfffffffc00000;
            v15 = 0xc1e0000000000000;
        } else {
            v13 = local_20;
            v14 = 0x41efffffffe00000;
            v15 = 0;
        }
        v4 = (uint32_t)(v_fcmp_ole64x2(v15, v13) & v_fcmp_ole64x2(v13, v14));
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    case 4: case 5: case 6: case 7: case 8: case 11:
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    case 9:
        if (a2->f0x10_64 == 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if (v8 == 5) {
            v4 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v4 = 1;
        v9 = a1->f0x208_64 == (uint64_t)a3;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v9;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    case 10: case 12: case 13:
        v6 = (struct s_140d64990_1 *)sub_140d64a50(a1, v1, a2->f0x10_64);
        return sub_140d64990(a3, v6);
    default:
        __unreachable();
    }
}
