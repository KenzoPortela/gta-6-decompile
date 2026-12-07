#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509f4f0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"

int32_t sub_14509f4f0(struct s_14509f4f0_0 *a1)
{
    uint128_t xmm0;

    if ((uint8_t)sub_14509f520(a1->f0xf0_32) != 0) {
        return 0;
    }
    return sub_14509f460(insert128(xmm0, a1->f0x68_16, 0, 16));
}
