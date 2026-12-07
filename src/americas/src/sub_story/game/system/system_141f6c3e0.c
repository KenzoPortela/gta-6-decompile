#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f6c3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

void sub_141f6c3e0(struct s_141f6c3e0_0 *a1)
{
    struct s_141f6c3e0_32 *v1;

    v1 = (struct s_141f6c3e0_32 *)sub_144eb0080(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x24_32 != 0 || v1->f0x34_32 != 0 || v1->f0x44_32 != 0 || v1->f0x58_64 != 0) {
        sub_140b09af0(*(uint64_u *)&g_14ab5d000, a1, 0, 0); return;
    }
    return;
}
