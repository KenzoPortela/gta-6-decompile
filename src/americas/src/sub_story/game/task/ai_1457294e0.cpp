#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457294e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"

struct class_1461fb860 *class_1461fb860::ctor(struct s_1400065c0_32 *a2, uint64_t a3, void *a4)
{
    ((struct class_1461fb310 *)((struct class_1461fb310 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1461fb860_vtbl *)((void *)&g_1461fb860));
    this->f0x28_32 = 0x3f800000;
    this->f0x2c_64 = 0;
    this->f0x34_16 = 0;
    this->f0x35_8 = (uint8_t)sub_14101a420(((void *)(a2->f0x10_64)), 9);
    return this;
}
