#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d330.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd650.h"
#include "americas/src/sub_story/game/physics/physics_1453eff20.h"

void sub_144f4d330(void *a1)
{
    sub_144f4d340(a1 + 96); return;
}

void sub_144f4d340(struct s_144f4d340_0 *a1)
{
    uint8_t v1;

    if (a1->f0xb4_8 == 1) {
        v1 = a1->f0xb5_8;
        sub_1453eff20(a1);
        if (v1 == 0) {
            sub_1400bd650(a1->f0x40_32); return;
        }
    }
    return;
}
