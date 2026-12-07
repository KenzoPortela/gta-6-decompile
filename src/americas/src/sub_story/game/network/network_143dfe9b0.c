#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe9b0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"
#include "americas/src/sub_story/game/network/network_143dfeb50.h"

int32_t sub_143dfe9b0(void *a1, struct s_143dfe9b0_1 *a2)
{
    uint128_t xmm0;
    struct s_143dfe9b0_32 *v1;
    uint64_t v2;
    int32_t v3;
    uint128_t v4, v6;
    uint32_t v5;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_143dfe9b0_32 *)a2->f0x0_64;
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
            v4 = insert128(xmm0, as_u64((double)v5), 0, 64);
            break;
        case 1:
            v5 = a2->f0x8_8;
            v4 = insert128(xmm0, as_u64((double)v5), 0, 64);
            break;
        case 2:
            v5 = (int16_t)a2->f0x8_16;
            v4 = insert128(xmm0, as_u64((double)v5), 0, 64);
            break;
        case 3: case 11:
            v5 = a2->f0x8_16;
            v4 = insert128(xmm0, as_u64((double)v5), 0, 64);
            break;
        case 4:
            v4 = insert128(xmm0, as_u64((double)(int32_t)a2->f0x8_32), 0, 64);
            break;
        case 5:
            v4 = insert128(xmm0, as_u64((double)(int64_t)(uint64_t)a2->f0x8_32), 0, 64);
            break;
        case 6:
            v4 = insert128(xmm0, as_u64((double)(int64_t)a2->f0x8_64), 0, 64);
            break;
        case 7:
            v6 = v_fsub64x2(v_shuffle32x4((uint128_t)a2->f0x8_64, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
            v4 = v_fadd64x2(v_shuffle64x2(v6, v6, 0, 2), v_shuffle64x2(v6, v6, 1, 3));
            break;
        case 8:
            v4 = insert128(xmm0, as_u64((double)as_f32(a2->f0x8_32)), 0, 64);
            break;
        case 9:
            v4 = a2->f0x8_64;
            break;
        default:
            __unreachable();
        }
    }
    return sub_143dfeac0(*(uint64_u *)a1, v4);
}

int32_t sub_143dfea90(struct s_143dfea90_0 *a1)
{
    struct s_143dfea90_32 *v1;
    int64_t v2;

    v1 = (struct s_143dfea90_32 *)a1->f0x0_64;
    v2 = sub_143dfe9b0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_143dfeac0(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(as_f64((uint64_t)a2) > as_f64((uint64_t)a1)), 1)) {
        return 0xffffffff;
    }
    if (as_f64((uint64_t)a1) > as_f64((uint64_t)a2)) {
        return 1;
    }
    if (__builtin_expect(!!(f64_lessgreater(as_f64((uint64_t)a1), as_f64((uint64_t)a2)) || f64_unordered(as_f64((uint64_t)a1), as_f64((uint64_t)a2))), 0)) {
        if ((uint8_t)sub_143dfeb50(a1) == 0) {
            v1 = 1;
        } else {
            v1 = (uint32_t)(uint8_t)sub_143dfeb50(a2) - 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_143dfeb20(struct s_143dfeb20_0 *a1)
{
    struct s_143dfeb20_32 *v1;
    int64_t v2;

    v1 = (struct s_143dfeb20_32 *)a1->f0x0_64;
    v2 = sub_143dfeac0(*(uint64_u *)v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
