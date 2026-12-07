#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c43b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77870.h"

void sub_140c43b20(void *a1)
{
    struct s_140c43b20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_140c43b20_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_140c43b20_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_140c43b20_33 *)local_8;
        }
    }
    sub_140c43bb0(v3->f0x10_64, v1->f0x8_64);
    return;
}

void sub_140c43bb0(struct s_1403e0bc0_0 *a1, uint64_t a2)
{
    sub_1403e0bc0(a1, a2, 0); return;
}
