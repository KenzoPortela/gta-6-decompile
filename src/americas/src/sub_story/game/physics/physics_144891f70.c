#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144891f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5170.h"
#include "americas/src/sub_story/game/physics/physics_1429693f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

__regs_t sub_144891f70(uint32_t a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm0;
    struct s_144891f70_32 *v1;
    bool v2;

    v1 = (struct s_144891f70_32 *)sub_144eae890(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_144891f70_32 *)sub_144e726b0(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = f32_unordered(as_f32((uint32_t)a2), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || v2) {
        sub_140fb1ca0(v1, a3);
        return __tailcall(sub_1429693f0(v1, a2));
    }
    return __tailcall(sub_141bd5170(v1));
}
