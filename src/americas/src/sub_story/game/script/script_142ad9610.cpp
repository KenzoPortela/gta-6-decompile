#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ad9610.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"
#include "americas/src/sub_story/game/animation/animation_141fc3ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad6fc0.h"

struct s_142ad9610_0 *sub_142ad9610(struct s_142ad9610_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_142ad9610_32 *v1;
    void *v2, *v3, *v4;
    uint64_t local_48;

    a1->f0x0_32 = a2;
    v1 = (struct s_142ad9610_32 *)a5;
    a1->f0x4_32 = *(uint32_u *)a3;
    v2 = (void *)sub_14107a070(a4, ((struct class_14659e650 *)(VCALL(a4, 6)(a4))), 0, 0, 0);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x30_64 = 0;
    v3 = ((char *)((void *)a1)) + 64;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x38_32 = v1->f0x14_32;
    v4 = (void *)v1->f0x18_64;
    if (v4 == NULL) {
        *(uint128_t *)v3 = 0;
    } else {
        VCALL(v4, 4)(v4, v3);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x50_32 = v1->f0x88_32;
    a1->f0x54_8 = 0;
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_48))->ctor();
    local_48 = (uint64_t)&g_146719230;
    sub_141fc3ad0(((struct class_146307100 *)(&local_48)), v2);
    return a1;
}
