#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe5b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"

int32_t sub_143dfe5b0(void *a1, struct s_143dfe5b0_1 *a2)
{
    struct s_143dfe5b0_32 *v1;
    uint64_t v2, v4;
    int32_t v3, v6;
    bool v5;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_143dfe5b0_32 *)a2->f0x0_64;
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
        case 0: case 1:
            v5 = a2->f0x8_8 == 0;
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)!v5;
            return sub_143dfe6a0(*(uint8_t *)a1, v4);
        case 2: case 3: case 11:
            v5 = a2->f0x8_16 == 0;
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)!v5;
            return sub_143dfe6a0(*(uint8_t *)a1, v4);
        case 4: case 5:
            v5 = a2->f0x8_32 == 0;
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)!v5;
            return sub_143dfe6a0(*(uint8_t *)a1, v4);
        case 6: case 7:
            v5 = a2->f0x8_64 == 0;
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)!v5;
            return sub_143dfe6a0(*(uint8_t *)a1, v4);
        case 8:
            v6 = -(int32_t)(0.0f != a2->f0x8_f32);
            break;
        case 9:
            v6 = (int64_t)-(int32_t)(0.0 != a2->f0x8_f64);
            break;
        case 10:
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x8_8;
            return sub_143dfe6a0(*(uint8_t *)a1, v4);
        default:
            __unreachable();
        }
        v4 = v6 & 1;
    }
    return sub_143dfe6a0(*(uint8_t *)a1, v4);
}

int32_t sub_143dfe670(struct s_143dfe670_0 *a1)
{
    struct s_143dfe670_32 *v1;
    int64_t v2;

    v1 = (struct s_143dfe670_32 *)a1->f0x0_64;
    v2 = sub_143dfe5b0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_143dfe6a0(uint8_t a1, uint8_t a2)
{
    return a2 != a1 ? (((uint32_t)a1 & 1) - 1) | 1 : 0;
}

int32_t sub_143dfe6c0(struct s_143dfe6c0_0 *a1)
{
    struct s_143dfe6c0_32 *v1;
    int64_t v2;

    v1 = (struct s_143dfe6c0_32 *)a1->f0x0_64;
    v2 = sub_143dfe6a0(*(uint8_t *)v1->f0x0_64, v1->f0x8_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
