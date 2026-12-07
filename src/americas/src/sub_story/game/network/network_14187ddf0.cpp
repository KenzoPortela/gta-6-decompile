#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14187ddf0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t class_1466899e0::vf44()
{
    struct s_14187ddf0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    this->f0x78_8 = this->f0x78_8 | 2;
    v1 = (struct s_14187ddf0_32 *)this->f0x8_64;
    v2 = sub_14187de30(v1->f0x74_32, ((void *)(v1->f0x78_64)));
    v3 = this->f0x78_32;
    this->f0x78_32 = ((uint8_t)v2 == 0 ? v3 : v3 | 0x8000) | 0x4040000;
    return v2;
}

int8_t sub_14187de30(uint32_t a1, void *a2)
{
    bool v1;

    v1 = sub_144f93d60(a1, a2, 83) != 0;
    return v1;
}
