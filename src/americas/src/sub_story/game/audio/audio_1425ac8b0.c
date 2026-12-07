#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac8b0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_1425ac840.h"
#include "americas/src/sub_story/game/audio/audio_1451a7920.h"

int8_t sub_1425ac8b0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_30;
    uint8_t local_2c[12];
    uint32_t local_1c;

    local_1c = a1;
    sub_1425ac840(&local_1c, a3, a4);
    if ((uint8_t)sub_1451a7920(*(uint32_u *)a2, *(uint32_u *)a3, local_2c) == 0 || *(uint32_u *)a4 - 1 >= *(uint32_u *)&local_2c[4]) {
        v1 = 0;
    } else {
        v2 = (void *)a5;
        sub_1409d81b0(&local_30, *(uint32_u *)&local_2c[8], *(uint32_u *)local_2c);
        v3 = local_30;
        *(uint32_u *)v2 = v3;
        v1 = v3 < 0xfffffffe;
    }
    return v1;
}
