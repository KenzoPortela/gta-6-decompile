#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/script/script_141969970.h"

uint64_t sub_141f6aeb0(struct s_141f6aeb0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10_32 - 1 < 2), 0)) {
        sub_1419699b0(a1, 4);
        return VCALL(a1, 6)(a1);
    }
    return sub_1419699b0(a1, 0);
}
