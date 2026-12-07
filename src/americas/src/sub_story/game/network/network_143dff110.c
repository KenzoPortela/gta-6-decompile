#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dff110.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"

int32_t sub_143dff110(void *a1, struct s_143dff110_1 *a2)
{
    struct s_143dff110_32 *v1;
    uint64_t v2, v4, v8;
    int32_t v3;
    float v5;
    int64_t v6, v7;
    double v9;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_143dff110_32 *)a2->f0x0_64;
    if ((v1->f0x6e_8 & 0x20) != 0) {
        v2 = sub_1407c62e0(*(uint64_u *)(v1->f0x50_64 + 240), v1->f0x68_32, 0);
    } else {
        v2 = v1->f0x1c_32;
    }
    v3 = (uint32_t)v2 + 0x7ffffff9;
    if (__builtin_expect(!!(v3 > 11), 0)) {
        v4 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v4 = (int8_t)a2->f0x8_8;
            break;
        case 1: case 10:
            v4 = a2->f0x8_8;
            break;
        case 2:
            v4 = (int16_t)a2->f0x8_16;
            break;
        case 3: case 11:
            v4 = a2->f0x8_16;
            break;
        case 4:
            v4 = (int32_t)a2->f0x8_32;
            break;
        case 5:
            v4 = a2->f0x8_32;
            break;
        case 6: case 7:
            v4 = a2->f0x8_64;
            break;
        case 8:
            v5 = as_f32(a2->f0x8_32);
            v6 = f32_to_i64_trunc(v5);
            v7 = f32_to_i64_trunc(v5 - 9.223372e18f);
            v8 = v6 >> 63;
            v4 = (v7 & v8) | v6;
            break;
        case 9:
            v9 = a2->f0x8_f64;
            v6 = f64_to_i64_trunc(v9);
            v7 = f64_to_i64_trunc(v9 - 9.223372036854776e18);
            v8 = v6 >> 63;
            v4 = (v7 & v8) | v6;
            break;
        default:
            __unreachable();
        }
    }
    return sub_143dff230(*(uint64_u *)a1, v4);
}

int32_t sub_143dff200(struct s_143dff200_0 *a1)
{
    struct s_143dff200_32 *v1;
    int64_t v2;

    v1 = (struct s_143dff200_32 *)a1->f0x0_64;
    v2 = sub_143dff110(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_143dff230(uint64_t a1, uint64_t a2)
{
    return a1 >= a2 ? (uint32_t)(a1 > a2) : 0xffffffff;
}

int32_t sub_143dff250(struct s_143dff250_0 *a1)
{
    struct s_143dff250_32 *v1;
    int64_t v2;

    v1 = (struct s_143dff250_32 *)a1->f0x0_64;
    v2 = sub_143dff230(*(uint64_u *)v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
