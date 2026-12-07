#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144971290.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"

int32_t sub_144971290(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_141209310(a1, a2) + 8);
    return v1;
}

int32_t sub_1449712b0(struct s_1449712b0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1449712b0_32 *v2;
    struct s_1449712b0_34 *v5;
    int64_t v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1449712b0_32 *)local_10;
        }
    }
    v5 = *(ptr_u *)*(uint64_u *)(v2->f0x10_64 + 0x3b30);
    v6 = sub_144971290(v5->f0x68_64, v5->f0x7c_8);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}
