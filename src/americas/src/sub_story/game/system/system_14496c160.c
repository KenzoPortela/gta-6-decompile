#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14496c160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"

uint64_t sub_14496c160(uint64_t a1, uint32_t a2)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a2 != -1 ? a1 : 0;
    *(uint32_u *)&local_10[8] = a2;
    return sub_1408c8940(local_10);
}

uint64_t sub_14496c190(void *a1)
{
    struct s_14496c190_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14496c190_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14496c190_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14496c190_33 *)local_8;
        }
    }
    return sub_14496c160(v3->f0x10_64, v1->f0x8_32);
}
