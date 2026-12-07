#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403d5b30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"

void *sub_1403d5b30(struct s_1403d5b30_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1403d5b30_32 *v4;
    void *v6, *v7;
    uint8_t local_4c[12];

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return NULL;
    }
    *(ptr_u *)&local_4c[4] = a3;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 24);
        v5 = sub_140047dc0(v4, a2, local_4c);
        v6 = (void *)v4->f0x28_64;
        if (((v6 != NULL) & (uint8_t)v5) == 1) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return NULL;
        }
        v3 = v3 + v4->f0x6c_16;
    }
    v7 = v6 + (int64_t)*(int32_u *)local_4c * 80;
    *(uint32_u *)*(uint64_u *)&local_4c[4] = v3 + *(uint16_u *)(v7 + 72);
    return v7;
}
