#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abe960.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_14579ded0.h"

void sub_145abe960(uint64_t a1, struct class_146646e80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646e80 *)(a2))->ctor(); return;
}

struct class_146646e80 *class_146646e80::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646e80_vtbl *)((void *)&g_146646e80));
    this->f0x10_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3e19999a3f400000;
    this->f0x24_64 = 0x3e4ccccd;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x3c_8 = 0;
    return this;
}
