#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14359aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"

void sub_14359aa90(int32_t a1)
{
    uint32_t v1;

    if (a1 < 0) {
        sub_142494ac0(0xffffffff); return;
    }
    v1 = a1 - 67;
    if (v1 > 10) {
        sub_142494ac0(0xffffffff); return;
    }
    sub_142494ac0(*(uint32_u *)(g_1464723a8 + ((uint64_t)v1 << 2))); return;
}
