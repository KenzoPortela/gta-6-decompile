#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cfb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

int8_t sub_14588cfb0(struct s_14588cfb0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14588cfb0_32 *v2;
    uint64_t local_10;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14588cfb0_32 *)local_10;
        }
    }
    v5 = sub_14588d040(*(uint64_u *)(*(uint64_u *)(v2->f0x10_64 + 0x3b30) + 8));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_14588d040(struct s_144efb860_0 *a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(*(uint64_u *)(sub_144f62e80(a1) + 48) + 714) & 4) >> 2;
    return v1;
}
