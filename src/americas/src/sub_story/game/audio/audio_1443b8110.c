#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8110.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int32_t sub_1443b8110(void *a1)
{
    void *v1;
    uint8_t local_10[16];

    v1 = (void *)(*(uint64_u *)a1 + 5136);
    *(uint32_u *)local_10 = 0x1000000;
    *(uint16_u *)&local_10[4] = 0;
    *(uint64_u *)&local_10[8] = 0x100000002;
    return sub_140407090(v1, 1, 1, local_10);
}
