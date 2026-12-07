#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581d190.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/audio/audio_14581d1c0.h"

__regs_t sub_14581d190(uint32_t a1, uint32_t a2)
{
    struct s_14581d1c0_0 *v1;
    uint128_t v2;

    v1 = (struct s_14581d1c0_0 *)((void * (*)(FD_ANYARGS))sub_1409e4c30)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_14581d1c0(v1, a2, 0));
}
