#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7830.h"

void sub_14010fb50(struct s_14010fb50_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x255_8;
    if ((v1 & 1) != 0) {
        return;
    }
    a1->f0x255_8 = v1 | 1;
    sub_1401a7830((void *)a1 + 416, a1->f0x1b0_32); return;
}
