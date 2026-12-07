#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143eb81f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/audio/audio_14092e930.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/peds/peds_143eb8160.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"

int32_t sub_143eb81f0(struct s_14502f2b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_141c39210_0 *v2;
    struct s_143eb81f0_32 *v4;
    struct s_143eb81f0_33 *v5;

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
    v2 = (struct s_141c39210_0 *)sub_14502f2b0(a1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if (a3 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_149e40a68;
        v3 = sub_141c39670(v4->f0x168_64, v4->f0x170_16, a3);
        if (v3 == 0) {
            return 0xffffffff;
        }
    }
    v5 = (struct s_143eb81f0_33 *)sub_141c39210(v2, v3, 1);
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v5->f0x2c28_32 = a2;
    sub_143a0bb90(v2, v5);
    return v5->f0x2c2c_32;
}
