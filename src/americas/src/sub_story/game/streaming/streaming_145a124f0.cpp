#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a124f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140e06ec0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_14579e060.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12550.h"

void sub_145a124f0(uint64_t a1, struct class_146646980 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646980 *)(a2))->ctor(); return;
}

struct class_146646980 *class_146646980::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646980_vtbl *)((void *)&g_146646980));
    this->f0x10_32 = 0;
    sub_145a12550(((struct s_140001830_35 *)(((char *)((void *)this)) + 20)));
    this->f0x30_64 = 0;
    this->f0x38_16 = 0;
    this->f0x3c_32 = 0;
    return this;
}
