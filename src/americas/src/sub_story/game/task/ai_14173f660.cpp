#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173f660.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14636fe50 *sub_14173f660(void)
{
    struct class_14636fe50 *v1;

    v1 = (struct class_14636fe50 *)sub_144d9c160(192, 16);
    if (v1 != NULL) {
        ((struct class_14636fe50 *)(v1))->ctor();
    }
    return v1;
}

struct class_14636fe50 *class_14636fe50::ctor()
{
    this->f0x8_32 = 0;
    sub_1418b7700((void *)this + 16);
    this->f0xa0_32 = 0;
    this->vt = (void *)&g_14636fe50;
    this->f0xb4_8 = 1;
    this->f0xb8_32 = 0x41a00000;
    this->f0xb0_32 = 0x170a35b6;
    return this;
}
