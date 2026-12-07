#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2a50.h"
#include "americas/src/sub_story/game/task/ai_1432de5e0.h"

void sub_1459c2a50(uint64_t a1, struct class_1463e1a40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1a40 *)(a2))->ctor(); return;
}

struct class_1463e1a40 *class_1463e1a40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1a40_vtbl *)((void *)&g_1463e1a40));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
