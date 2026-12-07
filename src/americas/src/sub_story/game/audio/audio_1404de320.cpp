#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/audio/audio_1404de5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e090.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145217440.h"
#include "americas/src/sub_story/game/network/network_1452d3db0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/network/network_1452d3e40.h"
#include "americas/src/sub_story/game/network/network_1452d4030.h"

uint64_t class_1465c63a0::vf6()
{
    return sub_1404de330(this);
}

uint64_t sub_1404de330(struct class_1465c63a0 *a1)
{
    sub_1404de4a0(((struct s_140051d40_34 *)(a1->f0x8_64)));
    sub_1404de370(a1);
    sub_1452d4030(a1);
    return sub_1452d3e40(a1->f0x58_32, ((void *)(a1->f0x60_64)));
}

void sub_1404de370(struct class_1465c63a0 *a1)
{
    float v1;
    void *v2, *v5, *v6, *v7, *v9, *v14, *v15;
    uint32_t v3, v8;
    uint64_t v4, v10, v11, v12, v13;

    v1 = a1->f0x68_f32;
    if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 3.1415927f)), 1)) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint32_t)sub_14430e090(a1->f0x58_32, v2, 0xa4b0ff16);
    if (v3 == -1) {
        return;
    }
    v4 = (uint64_t)(v3 & 0xf) * 104 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 1680);
    v5 = (void *)(v4 + 32);
    v6 = *(ptr_u *)v5;
    v7 = (void *)(v4 + 28);
    v8 = *(uint32_u *)v7;
    if (v8 == 0) {
        v9 = v6;
    } else {
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        v11 = v10 - 40;
        v12 = 0;
        for (;;) {
            v9 = ((char *)(v6)) + v12;
            if (*(uint32_u *)(((char *)(v9)) + 12) == 0x8c2c0435) break;
            v12 = v12 + 40;
            if (__builtin_expect(!!(v10 == v12), 0)) {
                return;
            }
        }
        if (v11 != v12) {
            v13 = v12 + 40;
            do {
                v14 = ((char *)(v6)) + v13;
                if (*(uint32_u *)(((char *)(v14)) + 12) != 0x8c2c0435) {
                    *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)(((char *)(v14)) + 32);
                    *(v256_u *)v9 = *(v256_u *)v14;
                    v9 = ((char *)(v9)) + 40;
                }
                v13 = v13 + 40;
            } while (v10 != v13);
        }
    }
    v15 = ((char *)(v6)) + (uint64_t)v8 * 40;
    if (v9 != v15) {
        memmove(v9, v15, (uint64_t)*(uint32_u *)v7 * 40 + *(uint64_u *)v5 - (uint64_t)v15);
        *(uint32_u *)v7 = *(uint32_u *)v7 + (uint32_t)(((uint64_t)v15 - (uint64_t)v9) >> 3) * 0x33333333;
    }
    return;
}

void sub_1404de4a0(struct s_144ecff10_0 *a1)
{
    struct s_1404de4a0_32 *v1;
    uint32_t v2, v15;
    void *v3;
    struct s_1404de4a0_33 *v4;
    uint64_t v5, v6, v9, v12, v17, v18;
    uint8_t v7, v8, v10, v11, v13, v14;
    struct s_1404de4a0_35 *v16;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint8_t local_3c;
    uint8_t local_3b[3];

    v1 = (struct s_1404de4a0_32 *)sub_144ecff10(a1);
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144f12500(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1404de4a0_33 *)sub_144dd7510(v2);
    if (v4 == NULL) {
        return;
    }
    if (sub_144eb3750(v4->f0x9c_32) != (uint64_t)v1) {
        return;
    }
    sub_1452d3dc0(v3, 7, &local_3c, &local_3e);
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 13;
    sub_1452d3dc0(v3, 13, &local_3d, &local_3f);
    v6 = sub_1452d3db0(local_3c);
    v7 = local_3e;
    v8 = (v7 == 14) | (uint8_t)v6;
    v9 = sub_1452d3db0(local_3d);
    v10 = local_3f;
    v11 = v10 != 14;
    v12 = (__clobbered_rdx & 0xffffffffffffff00) | v11;
    v13 = ~(uint8_t)v9 & v11;
    if (__builtin_expect(!!(v8 == 1 && v13 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v5 = (v12 & 0xffffffffffffff00) | 7;
    } else {
        v14 = v7 == 8;
        if (__builtin_expect(!!((v13 & ((v10 == 8) & v14)) == 1), 0)) {
            v15 = *(uint32_u *)(((char *)(sub_144ecff10(a1))) + 156);
            v16 = (struct s_1404de4a0_35 *)sub_144f3e9a0(v15, 0, 0xffffffff);
            if (v16 == NULL) {
                v17 = __clobbered_rdx;
                v5 = (v17 & 0xffffffffffffff00) | 13;
            } else if (v16->f0x568_32 != 2) {
                v5 = (v5 & 0xffffffffffffff00) | 7;
            }
        } else {
            v18 = (__clobbered_rdx & 0xffffffffffffff00) | v14;
            v5 = (v18 & 0xffffffffffffff00) | 13;
        }
    }
    sub_1404de5e0(local_3b, v5, 4, 0);
    sub_145217440(local_3b, v3, 3, 14);
    return;
}
