#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585f620.h"
#include "americas/src/sub_story/game/network/network_141b4b560.h"
#include "americas/src/sub_story/game/scene/scene_141d2aef0.h"

void sub_14585f620(struct s_14585f620_0 *a1)
{
    uint16_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0xda_16;
    if (v1 != 0) {
        sub_141b4b560(a1->f0xd0_64, v1);
    }
    v2 = a1->f0xca_16;
    if (v2 != 0) {
        sub_141b4b560(a1->f0xc0_64, v2);
    }
    v3 = a1->f0xba_16;
    if (v3 != 0) {
        sub_141b4b560(a1->f0xb0_64, v3);
    }
    v4 = a1->f0xaa_16;
    if (v4 != 0) {
        sub_141b4b560(a1->f0xa0_64, v4);
    }
    v5 = a1->f0x9a_16;
    if (v5 != 0) {
        sub_141b4b560(a1->f0x90_64, v5);
    }
    v6 = a1->f0x8a_16;
    if (v6 == 0) {
        return;
    }
    sub_141b4b560(a1->f0x80_64, v6); return;
}
