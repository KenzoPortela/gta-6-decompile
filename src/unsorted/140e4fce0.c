#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4fce0.h"
#include "unsorted/140e4fa50.h"
#include "unsorted/140e4fdb0.h"
#include "unsorted/144ebb360.h"
#include "unsorted/1451acce0.h"
#include "unsorted/145351a80.h"

uint128_t sub_140e4fce0(struct s_140e4fce0_0 *a1)
{
    uint128_t v1, v6;
    uint64_t v2, v4;
    int32_t v3, v5;
    float v7, v8, v9;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_1451acce0(local_58);
    v1 = sub_140e4fdb0(local_58);
    v2 = sub_145351df0(local_58, 1970);
    v3 = (uint32_t)sub_145351df0((void *)a1 + 164, 1970);
    if ((int32_t)v2 < v3) {
        return 0;
    }
    v4 = sub_144ebb890(local_48);
    v5 = (uint32_t)sub_144ebb890((void *)a1 + 180);
    if ((((uint32_t)v2 == (uint32_t)v3) & ((int32_t)v4 < v5)) != 0) {
        v6 = 0;
    } else {
        v7 = a1->f0xc4_f32;
        v8 = (float)(int32_t)((uint32_t)v4 + ((uint32_t)v2 - v3) * 0x15180 - v5);
        if (v8 > v7) {
            v6 = 0x3f800000;
        } else {
            v9 = v8 / v7;
            v6 = ~insert128(v1, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        }
    }
    return v6;
}
