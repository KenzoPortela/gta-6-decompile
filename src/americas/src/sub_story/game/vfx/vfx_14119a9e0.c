#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14119a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct s_14119aa70_16 *sub_14119a9e0(struct s_14119a9e0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14119a9e0_32 *v2;
    struct s_14119aa70_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14119a9e0_32 *)local_10;
        }
    }
    v5 = (struct s_14119aa70_16 *)sub_14119aa70(v2->f0xa0_64);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_14119aa70_16 *sub_14119aa70(uint64_t a1)
{
    struct s_14119aa70_16 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_14119aa70_32 *v4;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, &g_148008320);
    v1 = (struct s_14119aa70_16 *)local_18;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_145171ec0(v1);
    }
    v1->f0x10_32 = 0x1ffff;
    if (a1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)((a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v1->f0x10_32 = v3;
    v1->f0x8_64 = (uint64_t)&g_1463cfab0;
    sub_145171ef0(v2);
    return v1;
}
