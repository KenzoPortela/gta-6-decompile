#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140613230.h"
#include "americas/src/sub_story/game/vfx/vfx_1406132a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/network/network_142f142f0.h"

int32_t class_14639ebe0::vf38()
{
    uint32_t v1;
    struct s_1406132a0_0 *v2;

    v1 = this->f0x10_32;
    v2 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    if ((uint8_t)sub_1406132a0(v2, v1) == 0) {
        return 0;
    }
    return sub_1406132b0(((struct s_140003fc0_0 *)(v2)), v1, 2);
}
