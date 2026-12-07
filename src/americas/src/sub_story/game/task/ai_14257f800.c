#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257f800.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"

void sub_14257f800(struct s_14257f800_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0x197_8 != 1) {
        return;
    }
    sub_140054d50(a1, 0, (a3 & 0xffffffffffffff00) | 7); return;
}
