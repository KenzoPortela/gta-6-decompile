#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_141147910(struct s_141147910_0 *a1, struct s_141147910_1 *a2)
{
    struct s_140aa59a0_0 *v1;

    v1 = (struct s_140aa59a0_0 *)sub_144e591d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_140aa59a0_0 *)sub_143436bb0(*(uint64_u *)&g_14ab56e30, a1);
    }
    if (a1->f0xc0_16 != 3 && (a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14128ac60(a1, 0, 0);
    }
    if (v1 == NULL || (a2->f0x1c_8 & 2) == 0) {
        return;
    }
    sub_140aa59a0(v1, 1, 1); return;
}
