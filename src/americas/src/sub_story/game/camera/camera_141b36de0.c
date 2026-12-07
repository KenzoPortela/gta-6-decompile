#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b36de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_144717130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

void sub_141b36de0(struct s_141b36de0_0 *a1)
{
    struct s_141b36de0_32 *v1, *v2;

    v1 = (struct s_141b36de0_32 *)a1->f0x130_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_1447176c0(a1->f0x10_64, v1);
    v2 = (struct s_141b36de0_32 *)a1->f0x130_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_1454d6430((void *)a1 + 304, 0); return;
}
