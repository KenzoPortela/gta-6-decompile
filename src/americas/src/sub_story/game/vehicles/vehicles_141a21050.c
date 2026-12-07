#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a21050.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_141a21050(struct s_141a21120_0 *a1, struct s_141a21050_1 *a2, struct s_141a21180_0 *a3)
{
    uint64_t rax;
    uint32_t v1, v2, v7, v10;
    uint64_t v3, v4, v6;
    uint8_t v5, v9;
    struct s_141a21180_1 *v8;

    v1 = a2->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 1;
    }
    if (a3 == NULL) {
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = sub_141a21120(a1, sub_141a21100(a2->f0x14_32, a2->f0x18_64, (uint32_t)v3));
            v5 = (uint8_t)v4 == 1;
            v6 = (uint32_t)(v3 + 1);
            if (((v2 == (uint32_t)v3) | v5) != 0) {
                return v5;
            }
            v3 = v6;
        }
    }
    v7 = 0;
    for (;;) {
        v8 = (struct s_141a21180_1 *)sub_141a21100(a2->f0x14_32, a2->f0x18_64, v7);
        v9 = (uint8_t)sub_141a21120(a1, v8);
        if (__builtin_expect(!!(v9 == 2), 0)) {
            sub_141a21180(a3, v8);
        } else if (v9 == 1) {
            rax = v9;
            break;
        }
        v10 = v7 + 1;
        if (__builtin_expect(!!(v1 == v10), 1)) {
            return 0;
        }
        v7 = v10;
    }
    return 1;
}

void *sub_141a21100(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)(a1 > a3 ? a2 + (uint64_t)a3 * 24 : 0);
}

int32_t sub_141a21120(struct s_141a21120_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (rbx & 0xffffffffffffff00) | 2;
    if (a2 == NULL) {
        return v1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)((void *)a1 + v4 + 8);
        v6 = VCALL(v5, 1)(v5);
        if ((uint8_t)(v6 - 3) > 253) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return v1;
        }
    }
    return v6;
}

void sub_141a21180(struct s_141a21180_0 *a1, struct s_141a21180_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11;
    struct s_1403c9020_0 *v3, *v6;
    void *v9, *v10, *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_1403c9020_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_1403c9020_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                if (v9 != NULL) {
                    v10 = (void *)v6 + v8;
                    *(uint128_u *)v10 = 0;
                    *(uint128_u *)v9 = *(uint128_u *)v10;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            do {
                sub_1403c9020(v6);
                v6 = (void *)v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v12 = (void *)v3 + ((uint64_t)(uint32_t)v2 << 4);
        if ((int8_t)a2->f0xf_8 >= 0) {
            sub_1401bd1f0(v12, a2->f0x0_64, a2->f0x8_16); return;
        }
        *(uint128_u *)v12 = *(uint128_u *)a2;
    }
    return;
}
