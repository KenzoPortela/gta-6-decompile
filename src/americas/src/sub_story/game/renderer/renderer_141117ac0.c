#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141117ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_141117ac0(struct s_141117ac0_0 *a1, uint8_t a2)
{
    struct s_141117ac0_33 *v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = (struct s_141117ac0_33 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL && v1->f0x1c8c_32 == 3) {
            return;
        }
    }
    a1->f0x9fb_8 = a1->f0x9fb_8 | 8;
    return;
}
