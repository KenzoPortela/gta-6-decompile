#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f62fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64570.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int32_t sub_144f62fb0(struct s_144f62fb0_0 *a1, struct s_144f62fb0_1 *a2, struct s_144f62fb0_2 *a3)
{
    uint32_t v1, v5, v11;
    uint64_t v2, v3, v7, v14, v15, v16, v20, v22, v23, v24;
    struct s_144f62fb0_32 *v4;
    struct s_144f62fb0_33 *v6;
    void *v8, *v13, *v17, *v21;
    v256_t v9;
    float v10, v12, v18;
    uint128_t v19;
    uint8_t local_98[64];

    v1 = a1->f0x9c_32;
    v2 = sub_144f63290(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = sub_144f63260(v1);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        v4 = (struct s_144f62fb0_32 *)a3->f0x0_64;
        if (v4 == NULL) {
            return v3;
        }
        v5 = a1->f0x9c_32;
        if (sub_144e58940(v5) != 0) {
            return 0;
        }
        v6 = (struct s_144f62fb0_33 *)sub_144e63d10(v5);
        if (v6 == NULL) {
            return 0;
        }
        v7 = *(uint64_u *)(a2->f0x0_64 + 136);
        if (__builtin_expect(!!(v7 != (uint64_t)class_146696f80__vf17), 0)) {
            ((fn_t)v7)(a2, local_98);
            v4 = (struct s_144f62fb0_32 *)a3->f0x0_64;
        } else {
            v8 = (void *)a2->f0x20_64;
            if (v8 == NULL) {
                *(uint64_u *)local_98 = 0x3f800000;
                *(uint64_u *)&local_98[8] = 0;
                *(uint64_u *)&local_98[16] = 0x3f80000000000000;
                *(uint64_u *)&local_98[24] = 0;
            } else {
                v9 = *(v256_u *)v8;
                *(v256_u *)&local_98[32] = *(v256_u *)(v8 + 32);
                *(v256_u *)local_98 = v9;
            }
        }
        v10 = *(float_u *)&local_98[28];
        v11 = a3->f0x8_32;
        v12 = *(float_u *)(v6->f0x928_64 + 40);
        if (v11 == (uint32_t)sub_144e05fa0(v4->f0x8_64)) {
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 0x3f80000000000000;
            *(uint128_t *)&local_98[16] = 0;
        } else {
            v13 = (void *)v4->f0x0_64;
            v14 = *(uint64_u *)(v13 + 240);
            if (__builtin_expect(!!(v14 != (uint64_t)sub_144e05fe0), 0)) {
                v15 = ((fn_t)v14)(v4, v11);
                v13 = (void *)v4->f0x0_64;
            } else {
                v15 = sub_144e05fe0(v4, v11);
            }
            v16 = *(uint64_u *)(v13 + 264);
            if (__builtin_expect(!!(v16 != (uint64_t)class_146696f80__vf33), 0)) {
                ((fn_t)v16)(v4, (uint32_t)v15, local_98);
            } else {
                v17 = (void *)v4 + 16;
                sub_144f64580(v17, (uint32_t)v15, local_98);
            }
        }
        v18 = v10 + 1.0f;
        v19 = *(uint128_t *)&local_98[16];
        v20 = sub_144e05fa0(a2->f0x8_64);
        if (__builtin_expect(!!((uint32_t)v20 == 0), 0)) {
            *(uint128_t *)&local_98[16] = 0;
        } else {
            v21 = (void *)a2->f0x0_64;
            v22 = *(uint64_u *)(v21 + 240);
            if (v22 != (uint64_t)sub_144e05fe0) {
                v23 = ((fn_t)v22)(a2, 0);
                v21 = (void *)a2->f0x0_64;
            } else {
                v23 = sub_144e05fe0(a2, 0);
            }
            v24 = *(uint64_u *)(v21 + 264);
            if (v24 != (uint64_t)class_146696f80__vf33) {
                v20 = ((fn_t)v24)(a2, (uint32_t)v23, local_98);
            } else {
                v20 = sub_144f64580((void *)a2 + 16, (uint32_t)v23, local_98);
            }
        }
        return (v20 & 0xffffffffffffff00) | (uint8_t)(0.22f >= as_f32((uint32_t)((uint128_t)as_u32(f32_fma(*(float_u *)&local_98[24] - as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)), v18, v12)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_144f63260(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(sub_144e6e9f0(v1), 0xc39bd620);
}

int32_t sub_144f63290(uint32_t a1)
{
    struct s_144f63290_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (struct s_144f63290_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = v1->f0x14_32;
        v3 = (struct s_144f63290_32 *)sub_144f14c70(v4, 2);
        v2 = v4;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}
