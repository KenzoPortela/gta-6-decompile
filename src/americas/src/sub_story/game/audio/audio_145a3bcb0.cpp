#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3bcb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14579d960.h"

void sub_145a3bcb0(uint64_t a1, struct class_146647710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647710 *)(a2))->ctor(); return;
}

struct class_146647710 *class_146647710::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647710_vtbl *)((void *)&g_146647710));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
