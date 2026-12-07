#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d26710.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d980.h"

void sub_141d26710(struct s_141d26710_0 *a1, uint32_t a2)
{
    struct s_145e0d980_0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct class_1463ce850 *v5;
    uint8_t local_60[24];
    uint8_t local_40[45];

    v1 = (struct s_145e0d980_0 *)sub_14536b330(*(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40), a2);
    if (v1 != NULL) {
        v2 = a1->f0x8_64;
        sub_145e0d980(v1, local_60, v2);
        v3 = *(uint32_u *)&local_60[8];
        v4 = *(uint64_u *)&local_60[16];
        *(uint64_u *)&local_40[16] = *(uint64_u *)local_60;
        v5 = *(ptr_u *)&g_14a9b1b48;
        *(uint32_u *)&local_40[24] = v3;
        *(ptr_u *)local_40 = (void *)&g_1465c1168;
        *(uint64_u *)&local_40[8] = v2;
        *(uint64_u *)&local_40[32] = v4;
        *(uint32_u *)&local_40[40] = 0x1000000;
        *(uint8_t *)&local_40[44] = 1;
        v5->vt->vf3(v5, local_40, &g_1465c1168, v3);
    }
    return;
}
