#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1010.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d12d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e8de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431a8090.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/physics/physics_14507a120.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453171b0.h"

int32_t sub_1405d1010(struct class_146721410 *a1, void *a2)
{
    void *v1, *v13, *v14;
    struct class_146721a30 *v2;
    uint64_t v3, v4, v6, v9, v11, v12, v18;
    uint32_t v5, v16;
    uint8_t v7;
    struct s_1405d1010_32 *v8;
    struct s_1405d1010_33 *v10;
    uint128_t v15;
    bool v17;

    v1 = (void *)sub_144d9fa40(*(uint32_u *)(a1->f0x410_64 + 156));
    v2 = (struct class_146721a30 *)a1->f0x408_64;
    v3 = sub_1453171b0(v2, 0);
    v4 = sub_1453171b0(v2, 1);
    if (v1 == NULL) {
        v5 = 0;
    } else {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_144da4370)(v2->f0x154_32, 1);
        if (((uint8_t)v3 & 0x40) != 0) {
            v5 = 0;
            v7 = 0;
        } else if ((uint8_t)v6 == 0) {
            v7 = 0;
            v5 = 0;
        } else {
            v8 = (struct s_1405d1010_32 *)sub_1405d12d0(v1, 0x4977ab78);
            if (v8 == NULL || v8->f0x40_32 != 0x4977ab78) {
                v7 = v3;
                v5 = 0;
            } else {
                a1->f0x47d_8 = (uint8_t)sub_1405d1270(v8);
                a1->f0x47f_8 = (uint8_t)sub_1405e92b0(v8);
                v5 = 1;
                v7 = 0;
            }
        }
        v9 = sub_145090400(*(uint32_u *)(a1->f0x408_64 + 340));
        if (((uint8_t)v4 & 0x40) == 0 || (uint8_t)v9 == 0) {
            v10 = (struct s_1405d1010_33 *)sub_145146ef0(v1, 0x264dc4ae, 0, 1);
            if (v10 != NULL && v10->f0x40_32 == 0x264dc4ae) {
                a1->f0x47d_8 = (uint8_t)sub_1431a8090(v10);
                a1->f0x47f_8 = (uint8_t)sub_1412d26d0(v10);
                v11 = sub_1412d2720(v10);
                v12 = sub_1412d27d0(v10);
                v13 = a2 + ((uint32_t)(uint8_t)v11 << 2);
                v14 = a2 + ((uint32_t)(uint8_t)v12 << 2);
                v15 = v_shuffle32x4((uint128_t)*(uint32_u *)(v13 + 720), (uint128_t)*(uint32_u *)(v14 + 720), 0, 4, 2, 3);
                a1->f0x3e8_64 = v_select32x4(v_fcmp_une32x4(v15, 0), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15), u128(0x447a0000447a0000, 0x447a0000447a0000));
                a1->f0x3d8_32 = *(uint32_u *)(v13 + 804);
                a1->f0x3dc_32 = *(uint32_u *)(v14 + 804);
                v5 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | 1;
                goto L_b12;
            }
            v7 = v7 | (uint8_t)v4;
        }
        if ((v7 & 1) != 0) {
            a1->f0x47d_8 = 3;
            a1->f0x483_8 = (a1->f0x483_8 & 0xfb) | (!(a1->f0x2bc_f32 > 0.0f) << 2);
        }
    }
L_b12:
    if ((a1->f0x482_8 & 0x30) != 0) {
        a1->f0x47d_8 = (uint64_t)((uint8_t)sub_145029a10(a1) == 0) * 3;
    }
    v16 = *(uint32_u *)(a1->f0x408_64 + 340);
    if (((uint8_t)v4 & (uint8_t)sub_145090400(v16)) == 0) {
        v17 = ((uint8_t)v3 & 1) == 0;
        v18 = sub_144da4370(v16);
        if ((((uint8_t)v18 ^ 1) | v17) != 0) {
            return (v18 & 0xffffffffffffff00) | 1;
        }
    }
    return v5;
}

uint64_t sub_1405d1270(struct s_144d9e2f0_0 *a1)
{
    struct s_140092760_0 *v1;
    uint64_t v2;
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x354db74a));
    v1 = (struct s_140092760_0 *)local_10;
    local_14 = 0;
    if ((uint8_t)sub_140092760(v1, &local_14) == 0) {
        v2 = 0;
    } else {
        v2 = (uint64_t)((uint8_t)sub_14507a120(local_14) == 3) * 3;
    }
    return v2;
}
