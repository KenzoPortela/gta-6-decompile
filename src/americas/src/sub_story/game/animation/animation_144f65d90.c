#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f65d90.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1bd0.h"
#include "americas/src/sub_story/game/camera/camera_142bdbe50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144f65d90_0 *sub_144f65d90(struct s_144f65d90_0 *a1, void *a2, struct s_144f65d90_2 *a3, struct s_144f65f10_0 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_8 = 254;
    sub_144f65de0(a3);
    a3->f0x0_64 = (uint64_t)a1;
    a1->f0x10_64 = (uint64_t)a3;
    sub_144f65f10(a4, a1);
    a1->f0x18_8 = v1;
    return a1;
}

void sub_144f65de0(struct s_144f65de0_0 *a1)
{
    struct s_144f65de0_32 *v1;
    struct s_144f65de0_33 *v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = (struct s_144f65de0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f65de0_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a1->f0x8_64 = 0;
    } else {
        if (__builtin_expect(!!((void *)v2 != a1), 0)) {
            v3 = (void *)v2->f0x8_64;
            do {
                if (v3 == NULL) {
                    a1->f0x8_64 = 0;
                    a1->f0x0_64 = 0;
                    return;
                }
            } while (v3 != a1);
            v4 = (void *)v2 + 8;
        } else {
            v4 = (void *)v1 + 16;
        }
        *(uint64_u *)v4 = a1->f0x8_64;
        v1 = (struct s_144f65de0_32 *)a1->f0x0_64;
        v5 = v1->f0x10_64;
        a1->f0x8_64 = 0;
        if (v5 != 0) {
            a1->f0x0_64 = 0;
            return;
        }
    }
    sub_144f65e60(v1);
    a1->f0x0_64 = 0;
    return;
}

void sub_144f65e60(struct s_144f65e60_0 *a1)
{
    uint64_t v1;
    struct s_144f65ea0_0 *v2;

    v1 = a1->f0x10_64;
    for (;;) {
        if (v1 == 0) break;
        sub_144f65de0(v1);
        v1 = a1->f0x10_64;
    }
    v2 = (struct s_144f65ea0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144f65ea0(v2, a1);
    }
    a1->f0x18_8 = 254;
    return;
}

void sub_144f65ea0(struct s_144f65ea0_0 *a1, struct s_144f65ea0_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v7;
    uint32_t v6;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    if (*(uint64_u *)v2 == (uint64_t)a2) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                return;
            }
            v3 = v5 + 1;
            if (*(uint64_u *)(v2 + (v5 << 3) + 8) != (uint64_t)a2) {
                v5 = v3;
            } else {
                break;
            }
        }
    }
    v6 = (uint32_t)v1 - 1;
    a2->f0x8_64 = 0;
    if (__builtin_expect(!!(v6 > (uint16_t)v3), 0)) {
        for (;;) {
            v7 = a1->f0x28_64 + (v3 << 3);
            *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
            v3 = v3 + 1;
            if (v3 >= (uint16_t)v6) break;
        }
    }
    a1->f0x30_16 = v6;
    return;
}

void sub_144f65f10(struct s_144f65f10_0 *a1, struct s_144f65f10_1 *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    a2->f0x8_64 = (uint64_t)a1;
    v1 = a1->f0x30_16;
    v2 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == a1->f0x32_16), 0)) {
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 3) + 128);
        if (v1 != 0) {
            memcpy(v3, v2, (uint32_t)v1 << 3);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x32_16 = v1 + 16;
        a1->f0x28_64 = (uint64_t)v3;
        v4 = a1->f0x30_16;
        v2 = v3;
    } else {
        v4 = v1;
    }
    a1->f0x30_16 = v4 + 1;
    *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    return;
}
