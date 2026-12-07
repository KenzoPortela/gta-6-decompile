#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3020.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/task/ai_14050b8f0.h"

void sub_1452e3020(struct s_1452e3020_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x394c_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_14050b8f0(a1->f0x3960_64); return;
    }
    return;
}
