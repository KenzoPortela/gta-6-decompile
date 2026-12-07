#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457b6d10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/task/ai_141904ec0.h"
#include "americas/src/sub_story/game/audio/audio_145828fb0.h"

void sub_1457b6d10(struct s_1457b6d10_0 *a1, struct s_1457b6d10_1 *a2)
{
    double v1;
    uint128_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7, v8, v9;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = a2->f0x10_f64;
    if (v1 >= 0.0) {
        v2 = (uint128_t)as_u64(v1);
    } else {
        *(uint64_u *)&local_70[8] = 0;
        *(uint32_u *)&local_70[16] = 0;
        *(uint32_u *)&local_70[24] = 2;
        *(uint64_u *)local_70 = a2->f0x18_64;
        *(uint32_u *)&local_70[20] = a2->f0x38_32;
        *(uint32_u *)&local_70[28] = 0;
        v3 = a2->f0x24_32;
        if (v3 != 0) {
            v4 = (void *)a2 + 40;
            v5 = (uint64_t)v3 << 3;
            if (v3 >= 3) {
                *(uint32_u *)&local_70[24] = v3;
            }
            memcpy(local_50, v4, v5);
            *(uint32_u *)&local_70[28] = v3;
        }
        *(uint64_u *)&local_50[16] = sub_1457b6ea0(a1->f0xe0_64, a2);
        local_78 = 0;
        if (__builtin_expect(!!((uint8_t)sub_141904ec0(a1->f0xe0_64, &local_78, local_70) != 0), 0)) {
            v2 = local_78;
        } else {
            v2 = 0;
        }
    }
    if (a1->f0x1b8_8 == 1) {
        if (!(a1->f0x128_f64 > as_f64((uint64_t)v2))) {
            return;
        }
    }
    a1->f0x128_64 = v2;
    a1->f0x1b9_8 = a2->f0x3c_8;
    a1->f0x1b8_8 = 1;
    if (a1->f0x16c_32 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            sub_1457b6ef0(a1->f0x170_64 + v6, v2, a1->f0x1b9_8);
            v7 = v7 + 1;
            v6 = v6 + 608;
        } while (v7 < a1->f0x16c_32);
    }
    if (__builtin_expect(!!(a1->f0x17c_32 == 0), 1)) {
        return;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        sub_1457b6ef0(a1->f0x180_64 + v8, v2, a1->f0x1b9_8);
        v9 = v9 + 1;
        v8 = v8 + 352;
        if (__builtin_expect(!!(v9 >= a1->f0x17c_32), 1)) {
            return;
        }
    }
}

uint64_t sub_1457b6ea0(struct class_146627e80 *a1, void *a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(*(uint32_u *)a2 != -1), 1)) {
        v1 = a1->f0x564_32;
        do {
            v2 = v1 - 1;
            if (v1 == 0) {
                return 0;
            }
            v3 = sub_145828fb0(*(uint64_u *)(a1->f0x568_64 + (v2 << 3)), a2);
            v1 = v2;
        } while (v3 == 0);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_1457b6ef0(struct s_1457b6ef0_0 *a1, double a2, uint8_t a3)
{
    double v1;

    v1 = a1->f0xa8_f64;
    if (v1 == 0.0 || v1 > a2) {
        a1->f0xa8_f64 = a2;
    }
    a1->f0xb0_8 = a3;
    return;
}
