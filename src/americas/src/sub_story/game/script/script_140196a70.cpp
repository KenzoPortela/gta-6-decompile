#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"

int32_t class_146650250::sub_140196a70()
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3;
    uint64_t local_18;

    if (this == NULL) {
        v1 = 0;
    } else {
        v2 = this->f0xa0_16;
        sub_140347fd0(&local_18, ((struct s_1400716e0_0 *)(&g_14764b500)));
        v3 = (uint32_t)v2 << 4;
        v1 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(g_149e5b5dc + v3) != 0xffff);
        sub_1402c59f0(((struct s_140007c20_0 *)(local_18)));
    }
    return v1;
}
