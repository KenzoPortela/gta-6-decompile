#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef90d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2b50.h"

void sub_145ef90d0(uint64_t a1, struct class_14652cd10 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652cd10;
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
