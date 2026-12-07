#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/task/ai_1420730c0.h"
#include "americas/src/sub_story/game/physics/physics_1420acf80.h"
#include "americas/src/sub_story/game/task/ai_143a88ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

void sub_140d858d0(void *a1, void *a2)
{
    sub_140d85900(a1, a2); return;
}

struct class_1466cdac0 *class_1466cdac0::ctor()
{
    this->vt = ((struct class_1466cdac0_vtbl *)((void *)&g_1466cdac0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}

void sub_140d85900(void *a1, void *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_143a89100(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    ((struct class_14659ef10 *)(local_448))->sub_1420730c0(a1);
    return;
}
