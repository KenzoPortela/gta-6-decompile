#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429ea310.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"
#include "americas/src/sub_story/game/scene/scene_142762ee0.h"

struct class_146309ca0 *class_146309ca0::ctor_3(void *a2, void *a3, uint32_t a4)
{
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(61, 0xffffffff);
    this->vt = ((struct class_146309ca0_vtbl *)((void *)&g_146309ca0));
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_u *)a2;
    this->f0x10_32 = (uint32_t)sub_142762ee0(&local_48, &local_38, a4);
    return this;
}
