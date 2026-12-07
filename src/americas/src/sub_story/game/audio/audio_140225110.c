#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"

int8_t sub_140225110(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == -1) {
        sub_1402a1be0(a1, 1);
        v1 = 1;
    } else {
        v2 = WaitForSingleObject(a1, a2);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
