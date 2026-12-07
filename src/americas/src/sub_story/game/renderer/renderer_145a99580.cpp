#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99580.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/audio/audio_1458f27e0.h"

void sub_145a99580(uint64_t a1, struct class_1465ccda0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ccda0 *)(a2))->ctor(); return;
}

struct class_1465ccda0 *class_1465ccda0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ccda0_vtbl *)((void *)&g_1465ccda0));
    sub_1458f27e0(((struct s_1458f27e0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x3c_64 = 0x3f0000003e4ccccd;
    this->f0x44_32 = 0x3e4ccccd;
    this->f0x48_8 = 0;
    return this;
}
