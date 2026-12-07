#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8e70.h"
#include "americas/src/sub_story/game/control/control_1409f0e20.h"
#include "americas/src/sub_story/game/system/system_144f9dd10.h"

void class_146306bb0::vf11(struct s_141fb8e70_1 *a2, struct s_144f9dd80_2 *a3)
{
    void *v1;

    v1 = (void *)(a2->f0x10_64 + 0xd9a0);
    if (__builtin_expect(!!(*(uint8_t *)v1 == 2), 0)) {
        return;
    }
    sub_144f9dd80(this, ((struct s_144f9dd80_1 *)(a2)), a3, v1); return;
}
