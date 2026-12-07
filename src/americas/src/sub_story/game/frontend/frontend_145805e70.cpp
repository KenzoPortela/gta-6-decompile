#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145805e70.h"
#include "americas/src/sub_story/game/audio/audio_1442beb80.h"

void sub_145805e70(uint64_t a1, struct class_1465ce778 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce778 *)(a2))->ctor(); return;
}

struct class_1465ce778 *class_1465ce778::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce778_vtbl *)((void *)&g_1465ce778));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
