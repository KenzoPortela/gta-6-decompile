#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f73bb0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145d202a0.h"
#include "americas/src/sub_story/game/task/ai_145d22e80.h"

void sub_142f73bb0(void *a1, void *a2, struct s_142f73bb0_2 *a3)
{
    struct s_142f73bb0_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[20];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x89_8 != 0), 1)) {
        return;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
    v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
    VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
    sub_145d202a0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000000;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
    *(uint128_u *)&v1->f0x8_64 = 0;
    v1->f0x80_32 = 0;
    v1->f0x83_32 = 0;
    sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
    if (v4 != NULL && (v1->f0x80_8 & 0xfe) != 2) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)(v1->f0x0_64 + 24) = v1->f0x8_64;
    VCALL(a2, 17)(a2, v2);
    v1->f0x88_8 = 1;
    sub_142f73dd0(v1->f0x0_64); return;
}

uint64_t sub_142f73d40(void *a1)
{
    struct s_142f73d40_32 *v1;
    struct s_142f73d40_33 *v2;
    void *v3;
    uint8_t local_28[24];

    v1 = *(ptr_u *)a1;
    v2 = (struct s_142f73d40_33 *)sub_142f73db0(v1->f0x0_64);
    if (__builtin_expect(!!(v1->f0x88_8 == 1), 0)) {
        sub_145d202a0(local_28);
        v3 = (void *)v1 + 8;
        sub_140107cf0(local_28, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)v3 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        v2 = (struct s_142f73d40_33 *)v1->f0x0_64;
        v2->f0x18_64 = 0;
        v1->f0x88_8 = 0;
    }
    return (uint64_t)v2;
}

int32_t sub_142f73db0(struct s_142f73db0_0 *a1)
{
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x68_64 = 0;
    return 0;
}

int32_t sub_142f73dd0(struct s_142f73dd0_0 *a1)
{
    struct s_142f73dd0_32 *v1;
    struct s_142f73dd0_33 *v2;
    uint32_t v3, v5, v8, v9, v18, v21, v22, v25;
    void *v4, *v7, *v15, *v20, *v27;
    uint64_t v6, v10, v16, v17, v19, v23, v24, v26, v28;
    int32_t v11, v13;
    bool v12;
    uint16_t v14;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_142f73dd0_32 *)a1->f0x18_64;
    if (v1->f0x18_16 != 0) {
        v2 = (void *)v1 + 8;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x2c_32;
            if (v5 != a1->f0x28_32) {
                v6 = v5;
                v7 = (void *)a1->f0x30_64;
            } else {
                v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
                v9 = a1->f0x2c_32;
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    memcpy(v7, a1->f0x30_64, (uint64_t)v9 << 2);
                }
                v10 = a1->f0x30_64;
                if (__builtin_expect(!!(v10 != 0), 0)) {
                    sub_144d9c130(v10);
                }
                a1->f0x30_64 = (uint64_t)v7;
                a1->f0x28_32 = v8;
                v6 = a1->f0x2c_32;
            }
            v11 = v3 + 1;
            a1->f0x2c_32 = v6 + 1;
            *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) = *(uint32_u *)(v4 + ((uint64_t)v3 << 6) + 8);
            v12 = v11 >= v2->f0x10_16;
            v2 = v12 ? NULL : v2;
            v13 = v12 ? 0 : v11;
            v3 = v13;
        } while (v3 != 0 || v2 != NULL);
        v1 = (struct s_142f73dd0_32 *)a1->f0x18_64;
    }
    v14 = v1->f0xb0_16;
    if (v14 != 0) {
        v15 = (void *)v1->f0xa8_64;
        v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
        v17 = 0;
        do {
            v18 = a1->f0x3c_32;
            if (v18 != a1->f0x38_32) {
                v19 = v18;
                v20 = (void *)a1->f0x40_64;
            } else {
                v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                v22 = a1->f0x3c_32;
                if (__builtin_expect(!!(v22 != 0), 0)) {
                    memcpy(v20, a1->f0x40_64, (uint64_t)v22 << 2);
                }
                v23 = a1->f0x40_64;
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    sub_144d9c130(v23);
                }
                a1->f0x40_64 = (uint64_t)v20;
                a1->f0x38_32 = v21;
                v19 = a1->f0x3c_32;
            }
            a1->f0x3c_32 = v19 + 1;
            v24 = v17 + 24;
            *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v19 << 2)) = *(uint32_u *)(v15 + v17);
            v17 = v24;
        } while (v16 != v17);
        v1 = (struct s_142f73dd0_32 *)a1->f0x18_64;
    }
    v25 = v1->f0x7c_32;
    if (__builtin_expect(!!(v25 == 0), 0)) {
        v26 = v25;
        a1->f0x68_64 = 0;
        return v26;
    }
    v27 = (void *)(v1->f0x80_64 + 20);
    v28 = 0;
    while (*(uint32_u *)v27 != 0 || *(uint32_u *)(v27 - 16) != 0) {
        v28 = v28 + 1;
        if (__builtin_expect(!!(v25 == v28), 1)) {
            v26 = v25;
            a1->f0x68_64 = 0;
            return v26;
        }
        v27 = v27 + 56;
    }
    local_44 = v28;
    local_48 = 0;
    v26 = sub_145d22e80((void *)a1 + 88, &local_44, &local_48);
    a1->f0x68_64 = 0;
    return v26;
}
