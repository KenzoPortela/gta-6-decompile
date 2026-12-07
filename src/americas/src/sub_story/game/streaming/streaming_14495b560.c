#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495b560.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"

int32_t sub_14495b560(struct s_1418cdd00_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_2c[12];
    uint8_t local_20[29];

    *(uint64_u *)local_20 = 0;
    *(uint32_u *)&local_20[8] = a3;
    *(uint32_u *)&local_20[24] = 0;
    *(uint8_t *)&local_20[28] = 0;
    *(uint64_u *)&local_20[16] = 0xffffffff00000000;
    *(uint32_u *)local_2c = a2;
    *(uint64_u *)&local_2c[4] = 0x3f40000000000000;
    return sub_1418cdd00(a1, local_2c, local_20, a4);
}

int8_t sub_14495b5c0(struct s_14495b5c0_0 *a1)
{
    struct s_14495b5c0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14495b5c0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14495b5c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495b5c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495b5c0_32 *)a1->f0x0_64;
            v3 = (struct s_14495b5c0_33 *)local_10;
        }
    }
    v6 = sub_14495b560(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
