#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4e60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14074b7c0.h"

void *sub_140aa4e60(struct s_140aa4e60_0 *a1)
{
    struct s_140aa4e60_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_140aa4e60_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_140aa4e60_32 *)a1->f0x0_64;
        }
    }
    sub_140aa4f00(v3 + 8, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_140aa4f00(struct s_14074b7c0_0 *a1, void *a2, uint32_t a3)
{
    sub_14074b7c0(a1, a2, a3); return;
}
