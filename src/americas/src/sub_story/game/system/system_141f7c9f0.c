#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7c9f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

int32_t sub_141f7c9f0(struct s_141f7c9f0_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb0220d24)   == 0) {
        return 0;
    }
    return sub_140551fa0(a1->f0x290_32);
}
