#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2010.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"

void sub_1402a2010(struct s_1402a2010_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x168_f32 > 0.0f), 0)) {
        a1->f0x270_32 = 0x3f800000;
    }
    if (__builtin_expect(!!(a1->f0x16c_f32 > 0.0f), 0)) {
        a1->f0x274_32 = 0x3f800000;
    }
    return;
}
