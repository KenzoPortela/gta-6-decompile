#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d7170.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1459d7230.h"

void sub_1459d7170(void *a1)
{
    struct s_1459d7170_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1459d7170_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1459d7170_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1459d7170_33 *)local_8;
        }
    }
    sub_1459d7200(v3->f0xa0_64, v1->f0x8_64);
    return;
}

void sub_1459d7200(struct s_1459d7200_0 *a1, struct s_1459d7200_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        if (sub_1459d7230(v1) != 0) {
            a2->f0x0_64 = (uint64_t)a1;
            a2->f0x8_32 = 1;
        }
    }
    return;
}
