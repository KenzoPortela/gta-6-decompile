#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212f7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"

void sub_14212f7d0(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct s_14212f7d0_32 *v1;
    struct class_1465e2ae0 *v2;
    struct class_1465e2ae0 *v3;
    uint8_t local_78[40];

    v1 = (struct s_14212f7d0_32 *)a1->f0x20_64;
    if (v1->f0x4bc_8 == 1) {
        v2 = (struct class_1465e2ae0 *)sub_1411b2910(a1, 1, 0);
        *(ptr_u *)local_78 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[32] = v1->f0x4a4_64;
        sub_141373140(v2, a2, 0x4fff81, 0x8447c49a, local_78);
        v2->f0x2a4_32 = 1;
        v2->f0x18_32 = 5;
        v2->f0x2c_32 = 0x3d4ccccd;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(v2);
        v3 = (struct class_1465e2ae0 *)sub_1411b2910(a1, 2, 0);
        *(ptr_u *)local_78 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[32] = v1->f0x4ac_64;
        sub_141373140(v3, a2, 0x4fff81, 0x8447c49a, local_78);
        v3->f0x2a4_32 = 2;
        v3->f0x18_32 = 6;
        v3->f0x2c_32 = 0x3d4ccccd;
        v3->f0x30_32 = (uint32_t)sub_1407f4f10(v3);
    }
    return;
}
