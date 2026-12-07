#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829ec0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426860.h"
#include "americas/src/sub_story/game/task/ai_141ac2ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

struct class_146509fb0 *class_146509fb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14650a1c0 *class_14650a1c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14650a320 *class_14650a320::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146509fb0::dtor()
{
    this->vt = ((struct class_146509fb0_vtbl *)((void *)&g_146509fb0));
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}

void class_14650a1c0::dtor()
{
    this->vt = ((struct class_14650a1c0_vtbl *)((void *)&g_14650a1c0));
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}

void class_14650a320::dtor()
{
    this->vt = ((struct class_14650a320_vtbl *)((void *)&g_14650a320));
    class_14650a320__vf4();
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 112)));
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}
