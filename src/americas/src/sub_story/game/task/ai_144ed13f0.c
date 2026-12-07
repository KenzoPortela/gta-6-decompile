#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed13f0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/task/ai_144ed1420.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

__regs_t class_1466d1590__vf2(uint64_t a1, void *a2)
{
    struct s_144ed1420_0 *v1;
    uint128_t v2;

    v1 = (struct s_144ed1420_0 *)((void * (*)(FD_ANYARGS))sub_144ed1510)(*(uint32_u *)a2,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_144ed1420(v1));
}
