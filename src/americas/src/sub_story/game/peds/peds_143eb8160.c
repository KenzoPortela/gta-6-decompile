#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143eb8160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/audio/audio_14092e930.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"

int32_t sub_143eb8160(struct s_142f48f90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_143eb8160_32 *v4;
    struct s_143eb8160_33 *v5;

    if (a2 == 0) {
        if (a1 == NULL) {
            return 0xffffffff;
        }
    } else {
        v1 = sub_1408bc520(a2);
        if (a1 == NULL) {
            return 0xffffffff;
        }
        if (v1 == 0) {
            return 0xffffffff;
        }
    }
    if (a3 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_149e40a68;
        v3 = sub_141c39670(v4->f0x168_64, v4->f0x170_16, a3);
        if (v3 == 0) {
            return 0xffffffff;
        }
        v2 = 0;
    }
    v5 = (struct s_143eb8160_33 *)sub_142f48f90(a1, v2, v3);
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v5->f0x2c28_32 = a2;
    return v5->f0x2c2c_32;
}
