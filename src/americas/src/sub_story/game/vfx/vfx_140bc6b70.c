#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140bc6b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct s_140bc6bf0_16 *sub_140bc6b70(struct s_140bc6b70_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_140bc6bf0_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (struct s_140bc6bf0_16 *)sub_140bc6bf0(v1 + 8);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_140bc6bf0_16 *sub_140bc6bf0(struct s_140bc6bf0_0 *a1)
{
    struct s_140bc6bf0_16 *v1;
    uint64_t v2;
    struct s_140bc6bf0_32 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_140bc6bf0_33 *v6;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, &g_148008140);
    v1 = (struct s_140bc6bf0_16 *)local_18;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_145171ec0(v1);
    }
    v3 = (struct s_140bc6bf0_32 *)a1->f0x98_64;
    v1->f0x10_32 = 0x1ffff;
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    v1->f0x10_32 = v4;
    v1->f0x8_64 = (uint64_t)&g_1463cfab0;
    sub_145171ef0(v2);
    return v1;
}
