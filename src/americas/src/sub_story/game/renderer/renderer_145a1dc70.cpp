#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1dc70.h"
#include "americas/src/sub_story/game/audio/audio_1443e2db0.h"

void sub_145a1dc70(uint64_t a1, struct class_1465ffe70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ffe70 *)(a2))->ctor(); return;
}

struct class_1465ffe70 *class_1465ffe70::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ffe70_vtbl *)((void *)&g_1465ffe70));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x43340000c3340000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x4334000000000000;
    this->f0x20_8 = 0;
    return this;
}
