#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b638e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"

void sub_143b638e0(uint64_t a1, struct class_14652c810 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652c810;
        a2->f0x20_16 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
