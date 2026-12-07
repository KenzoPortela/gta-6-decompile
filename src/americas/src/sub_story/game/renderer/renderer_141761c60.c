#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int32_t sub_141761c60(struct s_141761c60_0 *a1)
{
    struct s_141761c60_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141761c60_33 *v3;
    uint64_t local_10;

    v1 = (struct s_141761c60_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141761c60_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141761c60_32 *)a1->f0x0_64;
            v3 = (struct s_141761c60_33 *)local_10;
        }
    }
    v6 = sub_141761cf0(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

uint32_t sub_141761cf0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141761d10(a1) > a2 ? a2 : 255;
    return v1;
}

int8_t sub_141761d10(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 8)(a1);
    return v1;
}
