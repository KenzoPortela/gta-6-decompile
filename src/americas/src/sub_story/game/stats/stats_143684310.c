#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143684310.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_143684310(void)
{
    struct s_143684330_0 *v1;

    v1 = *(ptr_u *)&g_14a952388;
    if (v1 != NULL) {
        sub_143684330(v1); return;
    }
    return;
}

void sub_143684330(struct s_143684330_0 *a1)
{
    sub_143684350(a1);
    a1->f0xe1_8 = 0;
    return;
}

void sub_143684350(struct s_143684350_0 *a1)
{
    struct s_143684350_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if (a1->f0x88_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 120;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        if (v3 != NULL) {
            VCALL(v3, 16)(v3);
        }
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
