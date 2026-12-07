#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145efe3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"

void sub_145efe3b0(uint64_t a1, struct class_146559a90 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146559a90;
        *(v256_u *)((void *)a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 24) = v256(0, 0, 0, 0);
    }
    return;
}
