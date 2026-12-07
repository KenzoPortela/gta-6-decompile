#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c308d0.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"

void class_1461ddad0::vf15(struct s_1407e85d0_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    uint128_t local_28;

    local_28 = 0;
    if ((uint8_t)sub_1401651a0(((struct s_1401651a0_0 *)(a2)), ((char *)((void *)a2)) + 12, ((struct s_140194450_2 *)(&local_28))) != 0) {
        v1 = a2->f0xc_32;
        if (v1 != 1) {
            v2 = v1;
        } else {
            this->sub_1407e85d0(a2, ((struct s_1407e85d0_2 *)(&local_28)));
            v2 = a2->f0xc_32;
        }
        if (v2 == 0) {
            this->sub_1407e7e40(((struct s_1407e7e40_1 *)(a2)), ((struct s_1407e7e40_2 *)(&local_28)));
        }
    }
    v3 = a2->f0x1c_32;
    if (v3 != 0) {
        v4 = a2->f0x18_32;
        if (v4 != 0) {
            sub_1407c55a0(v3, v4, 0);
        }
    }
    return;
}
