#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9cd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14154f340.h"
#include "americas/src/sub_story/game/task/ai_142f63480.h"

__regs_t sub_143ce9cd0(uint32_t a1, uint64_t a2)
{
    struct s_142f63800_0 *v1;
    uint128_t v2;

    v1 = (struct s_142f63800_0 *)((void * (*)(FD_ANYARGS))sub_14154f340)(a1, 0,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_142f63800(v1, a2));
}
