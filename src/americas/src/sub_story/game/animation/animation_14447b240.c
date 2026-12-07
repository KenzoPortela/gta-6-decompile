#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14447b240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

int8_t sub_14447b240(struct s_14447b240_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_14447b240_32 *v3;
    struct s_14447b240_33 *v4;
    struct s_14447b240_34 *v5;
    void *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14447b240_32 *)sub_140350170(local_20);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14447b240_33 *)sub_145162130(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x2c_32 > a2) {
        v5 = *(ptr_u *)(v4->f0x30_64 + ((uint64_t)a2 << 3));
        if (v5 != NULL) {
            v6 = (void *)v5->f0xe0_64;
            if (v6 != NULL) {
                *(uint128_t *)a3 = *(uint128_t *)(v6 + 32);
                return 1;
            }
        }
    }
    return 0;
}
