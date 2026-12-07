#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144969f60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_144969f60(struct s_144969f60_0 *a1, struct s_144969f60_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            VCALL(a1, 57)(a1, a1->f0x3b30_64, v1, 0); return;
        }
    }
    return;
}

void sub_144969f90(void *a1)
{
    struct s_144969f90_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144969f90_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144969f90_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144969f90_33 *)local_8;
        }
    }
    sub_144969f60(v3->f0x10_64, v1->f0x8_64);
    return;
}
