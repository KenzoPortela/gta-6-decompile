#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145425620.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414406b0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/system/system_1456e0840.h"

void sub_145425620(void)
{
    uint64_t v1, v2, v3;
    struct class_1462b0640 *v4;
    int8_t v5;
    uint8_t local_71;
    uint8_t local_70[52];

    v1 = 0;
    do {
        v2 = sub_14093cdc0((uint32_t)v1, &local_71, 0);
        if (*(uint8_t *)&g_14712b61c != 1) goto continue_b3;
        v3 = v1 + (uint64_t)g_147134000;
        if (*(uint8_t *)v3 == (uint8_t)v2) goto continue_b3;
        *(uint8_t *)v3 = v2;
        if ((uint8_t)sub_1456e0840((uint32_t)v1) != 0) {
            v4 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
            v5 = local_71;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_70))->ctor((uint64_t)((uint8_t)v2));
            *(uint64_u *)&local_70[20] = 0xbf80000000000000;
            *(uint8_t *)&local_70[28] = *(uint8_t *)&local_70[28] & 0xe0;
            *(uint8_t *)&local_70[32] = *(uint8_t *)&local_70[32] & 0xf0;
            *(uint32_u *)&local_70[16] = 0x1a421b89;
            *(ptr_u *)local_70 = (void *)&g_146187370;
            *(uint8_t *)&local_70[40] = v2;
            *(uint32_u *)&local_70[44] = v1;
            *(uint32_u *)&local_70[48] = v5;
            v4->vt->vf1(v4, local_70, 0);
            *(ptr_u *)local_70 = (void *)&g_146622e80;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)local_70))->dtor();
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 != 9);
    return;
}
