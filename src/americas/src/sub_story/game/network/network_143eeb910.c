#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eeb910.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_143ee4060.h"

uint64_t sub_143eeb910(void *a1)
{
    struct s_143eeb910_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143eeb910_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143eeb910_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143eeb910_33 *)local_8;
        }
    }
    return sub_143ee40c0(v3->f0x50_64, v1->f0x8_64);
}
