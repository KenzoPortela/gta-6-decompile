#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb310.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"

struct class_14630ec50 *class_14630ec50::ctor(struct class_14630ebf8 *a2)
{
    ((struct class_14630ecd0 *)((struct class_14630ecd0 *)this))->ctor(((uint64_t)(a2)));
    this->vt = ((struct class_14630ec50_vtbl *)((void *)&g_14630ec50));
    return this;
}

struct class_14630ecd0 *class_14630ecd0::ctor(uint64_t a2)
{
    this->vt = ((struct class_14630ecd0_vtbl *)((void *)&g_14630ecd0));
    this->f0x8_64 = a2;
    return this;
}
