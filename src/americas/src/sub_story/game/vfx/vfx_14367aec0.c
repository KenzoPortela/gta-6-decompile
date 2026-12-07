#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367aec0.h"
#include "americas/src/sub_story/game/camera/camera_14203efa0.h"

void sub_14367aec0(uint64_t a1, struct class_146488a90 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146488a90;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
