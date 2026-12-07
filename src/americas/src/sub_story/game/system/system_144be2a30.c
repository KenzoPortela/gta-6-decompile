#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144be2a30.h"
#include "americas/src/sub_story/game/audio/audio_140a335d0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/system/system_141b7eaf0.h"

void sub_144be2a30(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint8_t local_1c[3];

    v1 = (void *)(sub_140a335d0(a1) + 704);
    sub_140b1b050(v1, local_1c, a2);
    sub_141b7eaf0(v1, *(uint16_u *)local_1c, *(uint8_t *)&local_1c[2], 0); return;
}
