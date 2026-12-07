#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/audio/audio_14065fea0.h"
#include "americas/src/sub_story/game/task/ai_144839c50.h"

void sub_142bb7510(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint64_t local_28;

    v1 = a1 + 168;
    sub_14065fea0(&local_28, a3);
    v2 = local_28;
    sub_14065fe80(&local_28);
    sub_144839c50(v1, a2, v2);
    return;
}

void sub_142bb7560(void *a1)
{
    struct s_142bb7560_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bb7560_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bb7560_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_142bb7560_33 *)local_8;
        }
    }
    sub_142bb7510(v3->f0x10_64, v1->f0x8_64, v1->f0x10_64);
    return;
}
