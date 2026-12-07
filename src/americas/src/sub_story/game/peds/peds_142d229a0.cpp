#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d229a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_142d21cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void class_14636eaa0::vf53()
{
    uint32_t v1;
    struct s_145302dc0_1 *v2;

    if (this->f0x10_32 == 3) {
        return;
    }
    if (this->f0x20_64 != 0) {
        v1 = 3;
    } else {
        this->f0x10_32 = 0;
        v2 = (struct s_145302dc0_1 *)sub_14019bad0(this->f0x28_32);
        if (v2 == NULL) {
            return;
        }
        sub_141a7c310(((struct class_14636b4e0 *)(this)), v2);
        v1 = 2;
    }
    this->f0x10_32 = v1;
    return;
}
