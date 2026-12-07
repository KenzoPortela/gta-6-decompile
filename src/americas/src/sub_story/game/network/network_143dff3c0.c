#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dff3c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"

int32_t sub_143dff3c0(void *a1, struct s_143dff3c0_1 *a2)
{
    struct s_143dff3c0_32 *v1;
    uint64_t v2;
    int32_t v3;
    int64_t v4;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_143dff3c0_32 *)a2->f0x0_64;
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
            v4 = f32_to_i64_trunc(as_f32(a2->f0x8_32));
            break;
        case 9:
            v4 = f64_to_i64_trunc(as_f64(a2->f0x8_64));
            break;
        default:
            __unreachable();
        }
    }
    return sub_143dff4b0(*(uint64_u *)a1, v4);
}

int32_t sub_143dff480(struct s_143dff480_0 *a1)
{
    struct s_143dff480_32 *v1;
    int64_t v2;

    v1 = (struct s_143dff480_32 *)a1->f0x0_64;
    v2 = sub_143dff3c0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_143dff4b0(int64_t a1, int64_t a2)
{
    return a1 >= a2 ? (uint32_t)(a1 > a2) : 0xffffffff;
}

int32_t sub_143dff4d0(struct s_143dff4d0_0 *a1)
{
    struct s_143dff4d0_32 *v1;
    int64_t v2;

    v1 = (struct s_143dff4d0_32 *)a1->f0x0_64;
    v2 = sub_143dff4b0(*(uint64_u *)v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
