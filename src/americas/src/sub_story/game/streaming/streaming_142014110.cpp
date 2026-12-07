#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014110.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/scene/scene_140638dd0.h"

void class_1463f09c0::vf3()
{
    uint64_t v1;
    uint32_t v2;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0) {
        return;
    }
    v1 = sub_140203d00();
    v2 = (uint32_t)v1 + this->f0x10_32;
    this->f0x10_32 = v2;
    sub_140638dd0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 20)), v2); return;
}
