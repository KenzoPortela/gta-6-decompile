#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0c00.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/script/script_1459b0c50.h"
#include "americas/src/sub_story/game/physics/physics_1459b0cc0.h"

void sub_1459b0c00(struct s_1459b0c00_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1a_16 < a2) {
        sub_1459b0cc0((void *)a1 + 16, a2, a1->f0x18_16);
    }
    if (a1->f0x38_32 < a3) {
        sub_1459b0c50((void *)a1 + 56, a3); return;
    }
    return;
}
