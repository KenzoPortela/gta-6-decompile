#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6490.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"

void sub_1458f6490(void *a1, uint64_t a2)
{
    struct s_1458f6490_32 *v1;
    struct s_1458f6490_33 *v2;
    uint64_t v3;
    int32_t v4;
    struct s_1458f6490_34 *v5;
    void *v6;

    v1 = *(ptr_u *)&g_14a4acaa8;
    v2 = (struct s_1458f6490_33 *)v1->f0x0_64;
    if (__builtin_expect(!!(v2->f0x28_16 == 0), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x20_64;
    }
    v4 = (uint32_t)((a2 - v3) >> 5);
    if (v4 >= 0) {
        v5 = (struct s_1458f6490_34 *)v1->f0x8_64;
        if (__builtin_expect(!!(v5->f0x8_16 > v4), 1)) {
            v6 = (void *)v5->f0x0_64;
            if (v6 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)(v6 + ((uint64_t)((uint32_t)v4 & 0x7fffffff) << 6) + 16);
                return;
            }
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
