#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418abcd0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

uint64_t sub_1418abcd0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (v2 <= v1 && v2 + 0x1fffff >= v1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    return sub_1418abd40(v1 + 8);
}

uint64_t sub_1418abd40(struct s_1418abd40_0 *a1)
{
    struct s_1418abd40_32 *v1, *v3;
    struct s_1418abd40_34 *v2;
    struct s_1418abd40_33 *v4;

    v1 = (struct s_1418abd40_32 *)a1->f0x8_64;
    v2 = (struct s_1418abd40_34 *)VCALL(v1, 1)(v1);
    v3 = (struct s_1418abd40_32 *)a1->f0x8_64;
    v3->f0x10_32 = 0;
    if ((int32_t)v3->f0x14_32 >= 1) {
        v4 = (struct s_1418abd40_33 *)v3->f0x38_64;
        v2 = (struct s_1418abd40_34 *)sub_145165400();
        v3->f0x40_64 = v4->f0x70_16 * v2->f0x14_32 + v2->f0x8_64;
    }
    return (uint64_t)v2;
}
