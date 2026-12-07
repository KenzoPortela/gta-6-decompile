#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f109b0.h"
#include "americas/src/sub_story/game/script/script_14154c770.h"
#include "americas/src/sub_story/game/renderer/renderer_144404500.h"

void sub_145f109b0(uint64_t a1, struct class_146613d90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146613d90;
    }
    return;
}
