#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef90f0.h"
#include "americas/src/sub_story/game/camera/camera_143b63720.h"

void sub_145ef90f0(uint64_t a1, struct class_14652ce50 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652ce50;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
