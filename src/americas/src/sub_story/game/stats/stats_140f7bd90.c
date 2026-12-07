#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct s_140f7be20_16 *sub_140f7bd90(struct s_140f7bd90_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_140f7bd90_32 *v2;
    struct s_140f7be20_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_140f7bd90_32 *)local_10;
        }
    }
    v5 = (struct s_140f7be20_16 *)sub_140f7be20(v2->f0xa0_64);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_140f7be20_16 *sub_140f7be20(struct s_140f7be20_0 *a1)
{
    uint64_t v1, v3;
    struct s_140f7be20_16 *v2;
    uint64_t local_18;

    v1 = a1->f0x20_64;
    sub_1402a5ca0(&local_18, &g_1480093f8);
    v2 = (struct s_140f7be20_16 *)local_18;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v2);
    }
    v2->f0x8_64 = (uint64_t)&g_1463d2588;
    v2->f0x10_64 = (uint64_t)&g_1463d2590;
    v2->f0x18_64 = v1;
    sub_145171ef0(v3);
    return v2;
}
