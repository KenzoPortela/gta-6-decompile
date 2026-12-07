#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b63590.h"
#include "americas/src/sub_story/game/script/script_1416a9b40.h"

void sub_143b63590(uint64_t a1, struct class_14652cee0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652cee0;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}
