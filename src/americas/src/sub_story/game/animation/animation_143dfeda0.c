#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143dfeda0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"
#include "americas/src/sub_story/game/animation/animation_141111230.h"

int32_t sub_143dfeda0(void *a1, struct s_143dfeda0_1 *a2)
{
    uint128_t xmm0;
    struct s_143dfeda0_32 *v1;
    uint64_t v2, v6;
    int32_t v3;
    uint128_t v4;
    int32_t v5;
    float v7;
    double v8;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 1;
    }
    v1 = (struct s_143dfeda0_32 *)a2->f0x0_64;
    if ((v1->f0x6e_8 & 0x20) != 0) {
        v2 = sub_1407c62e0(*(uint64_u *)(v1->f0x50_64 + 240), v1->f0x68_32, 0);
    } else {
        v2 = v1->f0x1c_32;
    }
    v3 = (uint32_t)v2 + 0x7ffffff9;
    if (v3 > 11) {
        v4 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0: case 10:
            v5 = (int8_t)a2->f0x8_8;
            v4 = insert128(xmm0, as_u32((float)v5), 0, 32);
            break;
        case 1:
            v5 = a2->f0x8_8;
            v4 = insert128(xmm0, as_u32((float)v5), 0, 32);
            break;
        case 2:
            v5 = (int16_t)a2->f0x8_16;
            v4 = insert128(xmm0, as_u32((float)v5), 0, 32);
            break;
        case 3: case 11:
            v5 = a2->f0x8_16;
            v4 = insert128(xmm0, as_u32((float)v5), 0, 32);
            break;
        case 4:
            v4 = insert128(xmm0, as_u32((float)(int32_t)a2->f0x8_32), 0, 32);
            break;
        case 5:
            v6 = a2->f0x8_32;
            v4 = insert128(xmm0, as_u32((float)(int64_t)v6), 0, 32);
            break;
        case 6:
            v4 = insert128(xmm0, as_u32((float)(int64_t)a2->f0x8_64), 0, 32);
            break;
        case 7:
            v6 = a2->f0x8_64;
            if (__builtin_expect(!!((int64_t)v6 > -1), 0)) {
                v4 = insert128(xmm0, as_u32((float)(int64_t)v6), 0, 32);
            } else {
                v7 = (float)(int64_t)(((uint32_t)v6 & 1) | (v6 >> 1));
                v4 = insert128(xmm0, as_u32(v7 + v7), 0, 32);
            }
            break;
        case 8:
            v4 = a2->f0x8_32;
            break;
        case 9:
            v8 = as_f64(a2->f0x8_64);
            v4 = insert128((uint128_t)as_u64(v8), as_u32((float)v8), 0, 32);
            break;
        default:
            __unreachable();
        }
    }
    return sub_141111260(*(uint32_u *)a1, v4);
}

int32_t sub_143dfee90(struct s_143dfee90_0 *a1)
{
    struct s_143dfee90_32 *v1;
    int64_t v2;

    v1 = (struct s_143dfee90_32 *)a1->f0x0_64;
    v2 = sub_143dfeda0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
