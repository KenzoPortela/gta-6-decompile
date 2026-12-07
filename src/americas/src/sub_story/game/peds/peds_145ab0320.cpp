#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0320.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_14461a0d0.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b1b0.h"

void sub_145ab0320(uint64_t a1, struct class_146640168 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640168 *)(a2))->ctor(); return;
}

struct class_146640168 *class_146640168::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640168_vtbl *)((void *)&g_146640168));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x3c_8 = 0;
    this->f0x40_32 = 0;
    sub_145a1b1b0(((struct s_145a1b1b0_0 *)(((char *)((void *)this)) + 68)));
    this->f0x74_32 = 0xbf800000;
    return this;
}
