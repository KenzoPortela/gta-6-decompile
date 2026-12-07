#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac620.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"

int32_t sub_1425ac620(uint64_t a1)
{
    uint32_t local_1c;
    uint8_t local_18[16];

    *(ptr_u *)local_18 = (void *)&g_1461ff480;
    *(uint64_u *)&local_18[8] = 8;
    local_1c = 0;
    sub_14068c2c0(a1, local_18, &local_1c);
    return *(uint32_u *)&local_18[12];
}
