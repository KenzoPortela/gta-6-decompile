#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ab90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"

void sub_14575ab90(struct s_14575ab90_0 *a1, float a2)
{
    struct s_14575ab90_32 *v1;

    if (__builtin_expect(!!(a1->f0x14_8 == 1), 0)) {
        a1->f0xc_32 = as_u32(a2);
        return;
    }
    v1 = (struct s_14575ab90_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1->f0x0_32 = as_u32(a2);
        v1->f0x4_32 = 0;
    }
    return;
}
