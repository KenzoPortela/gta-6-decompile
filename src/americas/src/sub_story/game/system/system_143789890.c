#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789890.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

void sub_143789890(struct s_143789890_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_f32 > a1->f0x4_f32), 0)) {
        sub_144e9ec20(a1, (void *)a1 + 4);
    }
    if (__builtin_expect(!!(a1->f0x10_f32 > a1->f0x14_f32), 0)) {
        sub_144e9ec20((void *)a1 + 16, (void *)a1 + 20);
    }
    if (__builtin_expect(!!(a1->f0x28_f32 > a1->f0x2c_f32), 0)) {
        sub_144e9ec20((void *)a1 + 40, (void *)a1 + 44); return;
    }
    return;
}
