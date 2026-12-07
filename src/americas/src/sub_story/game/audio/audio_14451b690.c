#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451b690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_1436f7070.h"

__regs_t sub_14451b690(void)
{
    struct s_1436f7070_0 *v1;
    uint128_t v2;

    v1 = (struct s_1436f7070_0 *)((void * (*)(FD_ANYARGS))sub_140040480)(*(uint64_u *)&g_14a9b3e18, 0x47008ed,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1436f7070(v1));
}
