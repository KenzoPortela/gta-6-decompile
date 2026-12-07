#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/animation/animation_14154a010.h"

void sub_1417eafd0(struct s_1417eafd0_0 *a1, void *a2, uint32_t a3)
{
    if (a1 == NULL) {
        *(uint64_u *)a2 = 0;
        return;
    }
    sub_14154a010((void *)a1 + (uint64_t)a1->f0x78_32 * 48 + 128, a2, a3); return;
}
