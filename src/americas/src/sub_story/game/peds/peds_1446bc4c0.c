#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bc4c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1457f68e0.h"

void sub_1446bc4c0(uint32_t a1)
{
    struct s_1446bc4c0_32 *v1;

    v1 = (struct s_1446bc4c0_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x4dc_32 != 1), 1)) {
        return;
    }
    v1->f0x3d_8 = v1->f0x3d_8 | 8;
    sub_1457f68e0((void *)v1 + 1232, v1->f0x4e0_32); return;
}
