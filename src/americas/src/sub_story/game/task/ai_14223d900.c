#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223d900.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1419588d0.h"

int32_t sub_14223d900(struct s_1419588d0_0 *a1)
{
    uint32_t local_c;

    sub_1419588d0(a1, &local_c);
    return local_c;
}

int32_t sub_14223d920(struct s_14223d920_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14223d920_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14223d920_32 *)local_10;
        }
    }
    v5 = sub_14223d900(v2->f0x38_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}
