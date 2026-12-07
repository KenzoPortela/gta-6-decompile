#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df8700.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_143df8700(void *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 7);
    v2 = (uint64_t)a1 + ((int32_t)((int32_t)a2 > -1 ? (uint32_t)a2 : (uint32_t)(a2 + 7)) >> 3) + 40;
    v3 = *(uint8_t *)v2;
    v4 = v3 | v1;
    *(uint8_t *)v2 = a3 != 0 ? (uint32_t)v4 : (uint32_t)(~v1 & v3);
    return v4;
}

int8_t sub_143df8750(void *a1)
{
    struct s_143df8750_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143df8750_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df8750_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143df8750_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_143df8700(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32 != 0);
}
