#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed550.h"
#include "americas/src/sub_story/game/audio/audio_140a335d0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

void sub_144bed550(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint8_t local_20[3];
    uint8_t local_1c[4];

    v1 = (void *)(sub_140a335d0(a1) + 704);
    sub_140b1b050(v1, local_20, a2);
    v2 = *(uint8_t *)&local_20[2];
    *(uint16_u *)local_1c = *(uint16_u *)local_20;
    *(uint8_t *)&local_1c[2] = v2;
    *(uint8_t *)&local_1c[3] = 0;
    sub_1441cc940(v1, local_1c);
    return;
}
