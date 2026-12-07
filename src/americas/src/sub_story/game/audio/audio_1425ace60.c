#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ace60.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a7920.h"

void sub_1425ace60(void *a1, void *a2, void *a3)
{
    uint32_t local_2c;
    uint8_t local_28[12];

    sub_144e65ca0(a1, 0xffffffff);
    if ((uint8_t)sub_1451a7920(*(uint32_u *)a2, *(uint32_u *)a3, local_28) != 0) {
        sub_1409d81b0(&local_2c, *(uint32_u *)&local_28[8], *(uint32_u *)local_28);
        *(uint32_u *)a1 = local_2c;
    }
    return;
}
