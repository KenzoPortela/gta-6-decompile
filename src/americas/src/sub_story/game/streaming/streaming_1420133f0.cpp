#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420133f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1404c7b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20f0.h"

struct class_1463ea820 *class_1463ea820::ctor(struct s_14001b020_1 *a2, struct s_1410f20f0_2 *a3)
{
    struct class_1463ea820 *self = this;
    uint32_t v1, v2;
    uint8_t local_18[12];

    v1 = a2->f0x8_32;
    *(uint32_u *)&local_18[8] = v1;
    *(uint64_u *)local_18 = a2->f0x0_64;
    ((struct class_1463ea560 *)((struct class_1463ea560 *)self))->ctor(((struct s_14001b020_1 *)(local_18)), a3, (uint64_t)((uint8_t)v1));
    v2 = atomic_add32((uint64_t)&g_149df7378, 1);
    self->f0x18_32 = (uint32_t)(uint64_t)&self->f0x18_32;
    self->vt = ((struct class_1463ea820_vtbl *)((void *)&g_1463ea820));
    return self;
}
