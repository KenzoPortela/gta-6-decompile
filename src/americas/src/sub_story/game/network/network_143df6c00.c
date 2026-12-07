#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df6c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14154ddf0.h"

uint64_t sub_143df6c00(struct s_143df6c00_0 *a1, struct s_143df6c00_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a2->f0x0_64 + 28) + 0x7ffffff9;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (int8_t)a2->f0x8_8;
        break;
    case 1:
        v2 = a2->f0x8_8;
        break;
    case 2:
        v2 = (int16_t)a2->f0x8_16;
        break;
    case 3:
        v2 = a2->f0x8_16;
        break;
    case 4:
        v2 = (int32_t)a2->f0x8_32;
        break;
    case 5:
        v2 = a2->f0x8_32;
        break;
    case 6: case 7:
        v2 = a2->f0x8_64;
        break;
    default:
        __unreachable();
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14154ddf0)(a1->f0x10_64, v2, 240);
}

uint64_t sub_143df6c60(struct s_143df6c60_0 *a1)
{
    struct s_143df6c60_32 *v1;
    struct s_143df6c00_1 *v2;
    struct s_143df6c00_0 *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_10;

    v1 = (struct s_143df6c60_32 *)a1->f0x0_64;
    v2 = (struct s_143df6c00_1 *)v1->f0x8_64;
    v3 = (struct s_143df6c00_0 *)v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v3;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_143df6c00_0 *)local_10;
        }
    }
    v7 = sub_143df6c00(v3, v2);
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}
