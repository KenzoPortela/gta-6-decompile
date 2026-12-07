#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145983450.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

void sub_145983450(uint64_t a1, struct class_146506400 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146506400 *)(a2))->ctor(); return;
}

struct class_146506400 *class_146506400::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146506400_vtbl *)((void *)&g_146506400));
    this->f0x18_64 = 0;
    sub_1459834a0(0);
    return this;
}

void sub_1459834a0(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        VCALL(a1, 7)(a1); return;
    }
    return;
}
