#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b319a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_141a4d640.h"

int32_t sub_145b319a0(void *a1)
{
    struct s_145b319a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_145b31a20(v1->f0x8_64);
}

int32_t sub_145b31a20(struct s_141a4d6c0_0 *a1)
{
    return sub_141a4d6c0(a1);
}
