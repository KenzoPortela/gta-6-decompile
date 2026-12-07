#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145879590.h"
#include "americas/src/sub_story/game/audio/audio_1442be090.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

void sub_145879590(uint64_t a1, struct class_1465ce858 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce858 *)(a2))->ctor(); return;
}

struct class_1465ce858 *class_1465ce858::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce858_vtbl *)((void *)&g_1465ce858));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
