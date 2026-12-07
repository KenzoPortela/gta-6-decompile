#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144963e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1420ca440.h"

void sub_144963e50(void *a1, struct s_144963e50_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t local_10[12];

    if (a2 == NULL) {
        return;
    }
    if (a3 == -1) {
        v1 = 0;
    } else {
        v1 = a2->f0x10_64;
    }
    *(uint64_u *)local_10 = v1;
    *(uint32_u *)&local_10[8] = a3;
    sub_1420ca440(a1, local_10, a4);
    return;
}

void sub_144963e90(void *a1)
{
    struct s_144963e90_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144963e90_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144963e90_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144963e90_33 *)local_8;
        }
    }
    sub_144963e50(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_32 != 0);
    return;
}
