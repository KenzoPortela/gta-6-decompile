#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e00260.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_141c85d20.h"

uint64_t sub_143e00260(struct s_143e00260_0 *a1, uint64_t a2)
{
    if ((a1->f0x14_8 & 4) == 0) {
        return sub_141c85d20((void *)a1 + 40, a2);
    }
    return sub_141c85d20(a1->f0x28_64, a2);
}

uint64_t sub_143e00280(struct s_143e00280_0 *a1)
{
    struct s_143e00280_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143e00280_32 *)a1->f0x0_64;
    v3 = v1->f0x8_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143e00280_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143e00260(v1->f0x0_64, &local_10);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}
