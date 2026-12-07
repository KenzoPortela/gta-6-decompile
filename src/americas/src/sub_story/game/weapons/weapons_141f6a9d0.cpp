#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a9d0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"

int32_t class_1461a5d40::vf7()
{
    struct s_141f6a9d0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = ((struct s_14012ac20_32 *)(*(ptr_u *)&g_14999abd8));
    if (this->f0xc_32 != 0) {
        sub_1406affb0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, &local_14, this->f0x8_32);
        v2 = local_14;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == this->f0xc_32);
    }
    return sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, this->f0x8_32);
}
