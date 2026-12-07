#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/task/ai_140fe4680.h"
#include "americas/src/sub_story/game/physics/physics_1420acf80.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"

void sub_14157bba0(void *a1, struct class_146694670 *a2)
{
    sub_14157bbb0(a1, a2); return;
}

void sub_14157bbb0(void *a1, struct class_146694670 *a2)
{
    uint8_t local_448[48];

    ((struct class_14659fa50 *)((struct class_14659fa50 *)local_448))->ctor();
    if (a2 != NULL) {
        sub_14231ca80(a2);
    }
    *(ptr_u *)&local_448[40] = a2;
    sub_140fe4680(((struct class_146307100 *)(local_448)), a1);
    return;
}
