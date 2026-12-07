#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

__regs_t class_14640cc30::vf33()
{
    struct s_142025740_32 *v1;
    uint128_t v2;
    struct s_140fc33c0_0 *v3;

    v1 = (struct s_142025740_32 *)this->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_140fc3070)(this, v1,   &v2);
    v3 = (struct s_140fc33c0_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   v2);
    }
    return __tailcall(sub_140fc33c0(v3));
}
