#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141905590.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_140fde8c0.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619d220 *sub_141905590(void)
{
    struct class_14619d220 *v1;

    v1 = (struct class_14619d220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(360, 8);
    if (v1 != NULL) {
        ((struct class_14619d220 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619d220 *class_14619d220::ctor()
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->ctor();
    this->vt = ((struct class_14619d220_vtbl *)((void *)&g_14619d220));
    this->f0x8_64 = (uint64_t)&g_14619d408;
    this->f0x10_64 = (uint64_t)&g_14619d418;
    this->f0x18_64 = (uint64_t)&g_14619d428;
    this->f0x20_64 = (uint64_t)&g_14619d438;
    this->f0x28_64 = (uint64_t)&g_14619d448;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    return this;
}
