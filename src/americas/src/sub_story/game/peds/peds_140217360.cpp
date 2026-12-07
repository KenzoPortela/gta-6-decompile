#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c80.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1610.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0d00.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int8_t class_1465c6ae0::vf4(struct s_1400fabc0_1 *a2)
{
    struct s_140217360_32 *v1;
    struct s_140217360_33 *v2, *v6;
    uint8_t v3, v8;
    uint64_t v4, v7;
    bool v5;
    uint8_t local_54[4];
    uint8_t local_50[40];

    v1 = (struct s_140217360_32 *)sub_144f96a30(a2->f0xf8_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140217360_33 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x14_32);
        if (__builtin_expect(!!(v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)), 0)) {
            return this->f0x18_8 ^ 1;
        }
        sub_1402177d0(((struct s_1402177d0_0 *)(local_50)), v1->f0x10_32, v1->f0x14_32, v2);
        v3 = this->f0x18_8;
        this->vt->vf11__purecall(this, local_54);
        v4 = sub_140217460(((struct s_140217460_0 *)(local_50)), local_54);
        v5 = v3 == (uint8_t)v4;
    } else {
        v2 = (struct s_140217360_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v2 == NULL) {
            return this->f0x18_8 ^ 1;
        }
        v6 = (struct s_140217360_33 *)sub_144e58940(v2->f0x9c_32);
        if (v6 == NULL) {
            v2 = v6;
            return this->f0x18_8 ^ 1;
        }
        v7 = this->vt->vf12(this);
        sub_140217560(((struct s_140217560_0 *)(local_50)), v2, v6, (uint32_t)v7);
        v8 = this->f0x18_8;
        this->vt->vf11__purecall(this, local_54);
        v4 = sub_140217460(((struct s_140217460_0 *)(local_50)), local_54);
        v5 = v8 == (uint8_t)v4;
    }
    return v5;
}

int8_t sub_140217460(struct s_140217460_0 *a1, void *a2)
{
    struct s_140217460_32 *v1;
    struct s_140217460_33 *v2;
    uint64_t v3;
    struct s_140217460_34 *v4;
    struct s_140217460_35 *v5;
    struct s_140217460_36 *v6;
    struct s_140217460_37 *v7;
    struct s_140217460_38 *v8;
    struct s_140217460_39 *v9;
    struct s_140217460_40 *v10;
    struct s_140217460_41 *v11;
    uint8_t local_11;

    local_11 = 0;
    v1 = (struct s_140217460_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_140217460_33 *)v1->f0x10_64;
        v3 = sub_1406033a0(((struct s_1400554e0_0 *)(v2->f0x68_64)), v2->f0x70_16, *(uint32_u *)a2, &local_11);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return local_11;
        }
    }
    v4 = (struct s_140217460_34 *)a1->f0x20_64;
    if (v4 != NULL) {
        v5 = (struct s_140217460_35 *)v4->f0x10_64;
        v3 = sub_1406033a0(((struct s_1400554e0_0 *)(v5->f0x120_64)), v5->f0x128_16, *(uint32_u *)a2, &local_11);
        if ((uint8_t)v3 != 0) {
            return local_11;
        }
    }
    v6 = (struct s_140217460_36 *)a1->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_140217460_37 *)v6->f0x10_64;
        v3 = sub_1406033a0(((struct s_1400554e0_0 *)(v7->f0xb8_64)), v7->f0xc0_16, *(uint32_u *)a2, &local_11);
        if ((uint8_t)v3 != 0) {
            return local_11;
        }
    }
    v8 = (struct s_140217460_38 *)a1->f0x8_64;
    if (v8 != NULL) {
        v9 = (struct s_140217460_39 *)v8->f0x10_64;
        v3 = sub_1406033a0(((struct s_1400554e0_0 *)(v9->f0xb0_64)), v9->f0xb8_16, *(uint32_u *)a2, &local_11);
        if ((uint8_t)v3 != 0) {
            return local_11;
        }
    }
    v10 = (struct s_140217460_40 *)a1->f0x10_64;
    if (v10 != NULL) {
        v11 = (struct s_140217460_41 *)v10->f0x10_64;
        v3 = sub_1406033a0(((struct s_1400554e0_0 *)(v11->f0x88_64)), v11->f0x90_16, *(uint32_u *)a2, &local_11);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return local_11;
        }
    }
    return 0;
}

struct s_140217560_0 *sub_140217560(struct s_140217560_0 *a1, struct s_140217560_1 *a2, struct s_140217560_2 *a3, uint32_t a4)
{
    struct s_140217560_32 *v1;
    struct s_140217560_33 *v2;
    uint32_t v3, v5, v9;
    uint64_t v4, v6, v7, v8, v11;
    struct s_140217560_34 *v10;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (struct s_140217560_32 *)sub_144db62b0(a3);
    if (v1 != NULL) {
        v2 = (struct s_140217560_33 *)v1->f0x0_64;
        a1->f0x10_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v3 = a3->f0x9c_32;
            v4 = sub_1450e1ce0(v3, a2, 1, 1, 0);
            if ((int32_t)v4 < 0 || (uint32_t)v4 >= v1->f0x83d_8) {
                v5 = v3;
            } else {
                v6 = sub_1451ede30(v1, (uint32_t)v4);
                a1->f0x8_64 = ((uint64_t)(sub_1451ede60(v2->f0x2c_32, v2->f0x30_64, (uint32_t)v6)));
                v5 = a3->f0x9c_32;
            }
            v7 = sub_140217690(v5, a2);
            if ((uint32_t)v7 != -1) {
                v8 = sub_144ed5c80(((struct s_14092e6e0_32 *)(v1)), (uint32_t)v7);
                a1->f0x0_64 = ((uint64_t)(sub_1450e1610(v2->f0x3c_32, v2->f0x40_64, (uint32_t)v8)));
            }
        }
    }
    if (a4 != 0) {
        v9 = a4;
    } else {
        v10 = (struct s_140217560_34 *)sub_144dd7540(a2->f0x9c_32);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v9 = 0;
        } else {
            v9 = v10->f0x544_32;
        }
    }
    a1->f0x20_64 = ((uint64_t)(sub_1450e1b40(a2, a3, v9)));
    v11 = sub_1450e18b0(a2);
    a1->f0x18_64 = ((uint64_t)(sub_1451e0d00(a2, (uint32_t)v11, a3)));
    return a1;
}

int32_t sub_140217690(uint32_t a1, struct s_140217690_1 *a2)
{
    struct s_140217690_32 *v1;
    uint32_t v2;
    struct s_1450e1630_0 *v3;

    v1 = (struct s_140217690_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x5f0_32;
        if (v2 != -1) {
            return v2;
        }
    }
    v3 = (struct s_1450e1630_0 *)sub_144eb3780(a1);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    return sub_1450e1630(v3, a2);
}

int32_t sub_1402176e0(void *a1, uint32_t a2)
{
    return sub_1402176f0(a1, a2);
}

int32_t sub_1402176f0(void *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(uint32_u *)(((char *)(a1)) + 40);
    if (*(uint32_u *)(((char *)(a1)) + 44) != 0) {
        if (v1 < 1) {
            return 0xffffffff;
        }
        v2 = 0;
        while (*(uint32_u *)(((char *)(a1)) + (v2 << 2)) != a2) {
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) {
                return 0xffffffff;
            }
        }
        v3 = 0;
    } else {
        if (__builtin_expect(!!(v1 < 3), 0)) {
            return 0xffffffff;
        }
        if (__builtin_expect(!!(*(uint32_u *)a1 != a2), 1)) {
            if (*(uint32_u *)(((char *)(a1)) + 4) != a2) {
                return (uint64_t)(*(uint32_u *)(((char *)(a1)) + 8) == a2) * 3 - 1;
            }
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    return v3;
}

int8_t sub_140217750(uint32_t a1)
{
    struct s_140217750_32 *v1;
    uint8_t v2;

    v1 = (struct s_140217750_32 *)sub_144eda820(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x41_8 & 0x40) >> 6;
    }
    return v2;
}

int32_t sub_140217770(uint32_t a1)
{
    uint64_t v1, v2, v4;
    struct s_140066b50_0 *v3;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        v4 = sub_140066b50(v3, 0x1d9ed3eef);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            v2 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v2 = sub_140066b50(v3, 0xd9ed3eef);
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

struct s_1402177d0_0 *sub_1402177d0(struct s_1402177d0_0 *a1, uint32_t a2, uint32_t a3, struct s_144db62b0_0 *a4)
{
    struct s_1402177d0_32 *v1;
    struct s_1402177d0_33 *v2;
    uint64_t v3, v4;

    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (struct s_1402177d0_32 *)sub_144db62b0(a4);
    if (v1 == NULL) {
        return a1;
    }
    v2 = (struct s_1402177d0_33 *)v1->f0x0_64;
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return a1;
    }
    if ((int32_t)a3 >= 0 && v1->f0x83d_8 > a3) {
        v3 = sub_1451ede30(v1, a3);
        a1->f0x8_64 = ((uint64_t)(sub_1451ede60(v2->f0x2c_32, v2->f0x30_64, (uint32_t)v3)));
    }
    if (a2 != -1) {
        v4 = sub_144ed5c80(((struct s_14092e6e0_32 *)(v1)), a2);
        a1->f0x0_64 = ((uint64_t)(sub_1450e1610(v2->f0x3c_32, v2->f0x40_64, (uint32_t)v4)));
    }
    return a1;
}
