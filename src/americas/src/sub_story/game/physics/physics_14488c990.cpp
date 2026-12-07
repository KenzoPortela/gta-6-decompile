#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488c990.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_1414ab1c0.h"

void class_1466845e0::vf41()
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_c;

    local_c = 0xffffffff;
    if ((uint8_t)sub_1414ab290(this, &local_c) == 0) {
        v1 = 0xffffff;
        v2 = 0;
    } else {
        v3 = local_c;
        if (this->f0x108_32 == v3) {
            return;
        }
        v1 = v3;
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_140249260(((struct s_140049600_0 *)(this)), v1, v2); return;
}
