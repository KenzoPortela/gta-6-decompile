#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145750e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145750e10(struct class_14632faf0 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(a1);
    a1->f0x874_32 = 0xbf800000;
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 5) {
        a1->f0x878_32 = 0xbf800000;
        if (v1 == 1) {
            sub_144ecf9b0(); return;
        }
    }
    sub_141313330(a1);
    sub_144ecf9b0(); return;
}
