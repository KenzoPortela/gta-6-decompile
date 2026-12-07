#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5400.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/frontend/frontend_141998390.h"

int8_t sub_1422e5400(struct s_1422e5400_0 *a1, struct s_141998390_2 *a2)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    v3 = *(uint32_u *)a1->f0x8_64;
    if (v2 >= v3) {
        sub_141998390(a1->f0x10_64, a1->f0x18_64, a2, v3 + *(uint32_u *)a1->f0x20_64);
        v4 = (void *)a1->f0x20_64;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v1 = (void *)a1->f0x0_64;
        v5 = *(uint32_u *)v1;
    } else {
        v5 = v2;
        v4 = (void *)a1->f0x20_64;
    }
    *(uint32_u *)v1 = v5 + 1;
    return *(uint32_u *)v4 == *(uint32_u *)a1->f0x28_64;
}
