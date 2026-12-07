#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14495b100.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32da0.h"

void *sub_14495b100(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_20;
        }
    }
    local_18 = *(uint128_u *)(v1 + 8);
    sub_145f32da0(v3 + 8, &local_18);
    return a1;
}
