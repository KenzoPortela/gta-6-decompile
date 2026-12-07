#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c52b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"
#include "americas/src/sub_story/game/task/ai_141442bf0.h"
#include "americas/src/sub_story/game/camera/camera_142760250.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_14553e520.h"

uint64_t sub_1458c52b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146504e78 *)((struct class_146504e78 *)((uint64_t)a1 - 96)))->deleting_dtor(a2)));
}

struct class_146504e78 *class_146504e78::deleting_dtor(uint32_t a2)
{
    struct s_1458c52c0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0fc0));
        sub_14553e520(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146504e78::dtor()
{
    this->vt = ((struct class_146504e78_vtbl *)((void *)&g_146504e78));
    this->f0x60_64 = (uint64_t)&g_146504e80;
    if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_142760250)(this->f0x8_32, 128);
    }
    ((struct class_1462e74b8 *)((struct class_1462e74b8 *)this))->dtor(); return;
}
