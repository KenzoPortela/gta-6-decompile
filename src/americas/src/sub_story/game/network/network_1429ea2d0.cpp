#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429ea2d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"
#include "americas/src/sub_story/game/scene/scene_142762d20.h"

struct class_146309ca0 *class_146309ca0::ctor_2(struct class_1462e6510 *a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(61, 0xffffffff);
    this->vt = ((struct class_146309ca0_vtbl *)((void *)&g_146309ca0));
    this->f0x10_32 = (uint32_t)sub_142762d20(a2);
    return this;
}
