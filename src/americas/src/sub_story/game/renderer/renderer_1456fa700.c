#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"

void sub_1456fa700(struct s_1456fa700_0 *a1, float a2)
{
    struct s_1456fa700_32 *v1;

    if (a1->f0x14_8 == 1) {
        a1->f0x10_32 = as_u32(a2);
        return;
    }
    v1 = (struct s_1456fa700_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = as_u32(a2);
    }
    return;
}
