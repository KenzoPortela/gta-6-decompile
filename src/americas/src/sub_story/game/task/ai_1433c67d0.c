#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433c67d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_145cb0300.h"

uint64_t sub_1433c67d0(struct s_1433c67d0_0 *a1)
{
    struct s_1433c67d0_32 *v1;
    struct s_1433c67d0_33 *v2;
    uint64_t v3, v4;
    uint8_t local_50[48];

    v1 = (struct s_1433c67d0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = (struct s_1433c67d0_33 *)v1->f0x10_64;
    v3 = sub_1450e1520(v2->f0x9c_32);
    if (v3 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, v2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v3 = sub_1450e1520(v2->f0x9c_32);
        v2 = (struct s_1433c67d0_33 *)v1->f0x10_64;
    }
    sub_14166aa10(v2);
    v4 = sub_145cb0300(v1->f0x10_64, (void *)a1 + 8, (void *)a1 + 44);
    *(uint64_u *)local_50 = 0x300000002;
    *(uint8_t *)&local_50[12] = 0;
    *(uint32_u *)&local_50[8] = 0;
    *(uint16_u *)&local_50[13] = 257;
    *(uint32_u *)&local_50[15] = 0;
    *(uint16_u *)&local_50[19] = 0;
    *(uint128_u *)&local_50[24] = 0;
    *(uint64_u *)&local_50[40] = 0;
    if (a1->f0x54_8 == 1) {
        *(uint32_u *)local_50 = 0;
    }
    if (((v4 == 0) | (v3 == 0)) == 0) {
        v4 = sub_140532b80(v3 + 16, v4 + 32, a1->f0x50_32, local_50);
        if ((uint8_t)v4 != 0) {
            v1->f0xb70_8 = v1->f0xb70_8 | 2;
        }
    }
    return v4;
}
