#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

struct s_1451ae730_16 *sub_1451ae730(struct s_1451ae730_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1451ae730_16 *v1;

    v1 = (struct s_1451ae730_16 *)sub_144e58980(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        return v1;
    }
    return sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
}
