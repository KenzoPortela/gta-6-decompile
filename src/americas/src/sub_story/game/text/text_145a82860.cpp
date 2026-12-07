#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82860.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141b3a840.h"
#include "americas/src/sub_story/game/task/ai_14579d9c0.h"
#include "americas/src/sub_story/game/audio/audio_1458a7930.h"

void sub_145a82860(uint64_t a1, struct class_1466476f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466476f0 *)(a2))->ctor(); return;
}

struct class_1466476f0 *class_1466476f0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466476f0_vtbl *)((void *)&g_1466476f0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    sub_1458a7930(((struct s_1404bfe40_0 *)(((char *)((void *)this)) + 36)));
    return this;
}
