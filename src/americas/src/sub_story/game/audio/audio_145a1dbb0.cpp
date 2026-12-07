#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a1dbb0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/audio/audio_1419fe420.h"
#include "americas/src/sub_story/game/audio/audio_1441c2fb0.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"

void sub_145a1dbb0(uint64_t a1, struct class_1465f0b30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465f0b30 *)(a2))->ctor_3(); return;
}

struct class_1465f0b30 *class_1465f0b30::ctor_3()
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_2();
    this->vt = ((struct class_1465f0b30_vtbl *)((void *)&g_1465f0b30));
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    return this;
}
