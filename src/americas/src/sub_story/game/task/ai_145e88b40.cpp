#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e88b40.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb30.h"

struct class_1466c1120 *class_1466c1120::ctor(uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466c1120_vtbl *)((void *)&g_1466c1120));
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 592)));
    this->f0x380_64 = 0;
    this->f0x388_32 = a3;
    this->f0x38e_8 = a2;
    this->f0x38f_8 = a4;
    this->f0x38c_16 = 256;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x208;
    if ((*(uint8_t *)&g_14a955051 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 256);
    }
    if ((*(uint8_t *)&g_14a9550d1 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 256);
    }
    return this;
}
