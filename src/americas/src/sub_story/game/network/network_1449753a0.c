#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449753a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/control/control_141213ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f44f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1449753a0_16 *sub_1449753a0(struct s_1415f44f0_1 *a1)
{
    struct s_1406a3c40_0 *v1;
    struct s_1449753a0_16 *v2;
    struct s_1449753a0_32 *v3;
    uint32_t v4;
    uint64_t local_18;

    v1 = (struct s_1406a3c40_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_1406a3c40(v1, a1);
    }
    local_18 = (uint64_t)v1;
    v2 = (struct s_1449753a0_16 *)sub_141213ab0(&local_18);
    v3 = (struct s_1449753a0_32 *)v2->f0x10_64;
    v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
    if (v4 == 1) {
        sub_144e3f350(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    }
    return v2;
}

struct s_1449753a0_16 *sub_144975400(struct s_144975400_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_144975400_32 *v2;
    struct s_1449753a0_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_144975400_32 *)local_10;
        }
    }
    v5 = (struct s_1449753a0_16 *)sub_1449753a0(v2->f0x10_64);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}
