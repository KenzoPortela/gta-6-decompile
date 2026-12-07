#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183be80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"

void sub_14183be80(struct s_14183be80_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_14183bea0(a1->f0x1e0_64); return;
}

void sub_14183bea0(struct s_14183bea0_0 *a1)
{
    uint64_t v1;
    struct class_1463ce850 *v2;
    uint8_t local_30[45];

    v1 = a1->f0x8_64;
    *(ptr_u *)local_30 = (void *)&g_1465c1168;
    v2 = *(ptr_u *)&g_14a9b1b48;
    *(uint64_u *)&local_30[8] = v1;
    *(uint32_u *)&local_30[16] = 4;
    *(uint64_u *)&local_30[20] = 0x3f40000000000000;
    *(uint64_u *)&local_30[32] = 0;
    *(uint8_t *)&local_30[44] = 1;
    *(uint32_u *)&local_30[40] = 0x1000001;
    v2->vt->vf3(v2, local_30);
    return;
}
