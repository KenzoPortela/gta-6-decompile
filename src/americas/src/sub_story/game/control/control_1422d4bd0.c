#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422d4bd0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1422d4c20.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_1422d4bd0(void)
{
    uint32_t v1;

    if (*(uint64_u *)&g_149e25800 == 0) {
        return;
    }
    *(ptr_u *)&g_1474f7328 = (void *)sub_1422d4c20;
    *(uint32_u *)&g_1474f7330 = 0;
    *(uint16_u *)&g_1474f7334 = 1282;
    *(ptr_u *)&g_1474f7348 = (void *)&g_1474f7398;
    v1 = atomic_add32((uint64_t)&g_1474f7398, 1);
    sub_1450f6bb0(&g_1474f7328); return;
}
