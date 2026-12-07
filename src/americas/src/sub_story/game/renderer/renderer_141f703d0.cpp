#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"

uint64_t class_1461dccc0::vf1(int32_t a2, uint64_t a3, uint32_t a4)
{
    if (a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return 2;
    }
    if (a4 == 1) {
        return this->vt->vf5(this);
    }
    return 0;
}
