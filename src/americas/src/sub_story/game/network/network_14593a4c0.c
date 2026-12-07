#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593a4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"

int32_t sub_14593a4c0(struct s_14593a4c0_0 *a1)
{
    struct s_14593a4c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14593a4c0_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_14593a4c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14593a4c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14593a4c0_32 *)a1->f0x0_64;
            v3 = (struct s_14593a4c0_33 *)local_10;
        }
    }
    v6 = sub_14593a550(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

int32_t sub_14593a550(void *a1, uint32_t a2)
{
    uint32_t local_c;

    sub_1401a1510(a2 == -1 ? 0 : (uint64_t)a1, a2, &local_c);
    return local_c;
}
