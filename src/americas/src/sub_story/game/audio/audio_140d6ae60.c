#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

uint64_t sub_140d6ae60(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140d6af90_0 *v1;

    if (__builtin_expect(!!(a2 != NULL && a4 != 0), 1)) {
        v1 = (struct s_140d6af90_0 *)sub_140d6aea0(a1, a2);
        if (v1 != NULL) {
            return sub_140d6af90(v1, a3, a4);
        }
    }
    return 0;
}

uint64_t sub_140d6aea0(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2)
{
    return sub_140d6aeb0(a1, a2);
}

void *sub_140d6aeb0(struct s_140d6aeb0_0 *a1, struct s_140d6aeb0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_140d6aeb0_1 *v2;
    struct s_140d6aeb0_32 *v5;
    uint8_t local_38[16];
    uint32_t local_24;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return NULL;
    }
    sub_144dd3330(a2->f0x1c_32, &local_24);
    v1 = local_24;
    *(uint128_t *)local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144dd3360(sub_144ddb100(2), v1, local_38) != 0), 0)) {
        if ((uint8_t)sub_1450865c0(local_38) == 0) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)local_38;
            if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v2, *(uint64_u *)&local_38[8], 28, 2) == 0), 0)) {
                v2 = NULL;
            }
        }
    } else {
        v2 = NULL;
    }
    v3 = a1->f0x3d8_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)((v2 != NULL ? (uint64_t)v2 : (uint64_t)a2) + 8);
    v5 = *(ptr_u *)(a1->f0x3d0_64 + ((uint64_t)(v4 % v3) << 3));
    if (v5 == NULL) {
        return NULL;
    }
    do {
        if (v4 == v5->f0x0_32) {
            return (void *)v5->f0x8_64;
        }
        v5 = (struct s_140d6aeb0_32 *)v5->f0x10_64;
    } while (v5 != NULL);
    return NULL;
}

uint64_t sub_140d6af90(struct s_140d6af90_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140d6af90_33 *v1;
    void *v2, *v7;
    uint32_t v3, v4, v5, v6, v8, v11, v12;
    uint64_t v9, v10;

    if (__builtin_expect(!!(a1->f0x14_32 == 0), 1)) {
        v1 = NULL;
    } else {
        v2 = (void *)a1->f0x20_64;
        if (*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)a1->f0x18_32 << 3)) + 8) == a3) {
            return 0;
        }
        v3 = a1->f0x10_32;
        v4 = v3 + (uint64_t)a1->f0x1c_32 - 1;
        v1 = *(ptr_u *)(v2 + ((uint64_t)(v4 - (v4 >= v3 ? v3 : 0)) << 3));
        v5 = a1->f0x2c_32;
        if (v5 == a1->f0x28_32) {
            v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v8 = a1->f0x2c_32;
            if (v8 != 0) {
                memcpy(v7, a1->f0x30_64, (uint64_t)v8 << 3);
            }
            v9 = a1->f0x30_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x30_64 = (uint64_t)v7;
            a1->f0x28_32 = v6;
            v10 = a1->f0x2c_32;
        } else {
            v10 = v5;
            v7 = (void *)a1->f0x30_64;
        }
        a1->f0x2c_32 = v10 + 1;
        if (v7 != NULL) {
            *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v10 << 3)) = v1;
        }
        v11 = a1->f0x10_32;
        v12 = v11 + (uint64_t)a1->f0x1c_32 - 1;
        a1->f0x1c_32 = v12 - (v12 >= v11 ? v11 : 0);
        a1->f0x14_32 = a1->f0x14_32 - 1;
        v1->f0x8_64 = a3;
        v1->f0x0_64 = a2;
    }
    return (uint64_t)v1;
}
