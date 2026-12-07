#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ef10.h"
#include "americas/src/sub_story/game/audio/audio_1442f35a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3c50.h"

void sub_14594ef10(uint64_t a1, struct class_1465ca7c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca7c0 *)(a2))->ctor(); return;
}

struct class_1465ca7c0 *class_1465ca7c0::ctor()
{
    this->vt = ((struct class_1465ca7c0_vtbl *)((void *)&g_1465ca7c0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
