#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141406220.h"
#include "americas/src/sub_story/game/task/ai_14223d9a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"

int8_t sub_14223dad0(struct s_14501bc50_0 *a1)
{
    struct s_14223dad0_32 *v1;

    v1 = (struct s_14223dad0_32 *)sub_14501bc50(a1);
    return sub_141406220(v1->f0x4_32, v1->f0x8_64);
}

int8_t sub_14223daf0(struct s_14223daf0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14223daf0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14223daf0_32 *)local_10;
        }
    }
    v5 = sub_14223dad0(v2->f0x38_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}
