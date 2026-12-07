#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421f1b70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/peds/peds_141308460.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_1421f1d60.h"
#include "americas/src/sub_story/game/task/ai_143b25180.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"

int8_t sub_1421f1b70(struct s_1421f1b70_0 *a1, struct s_1402b5780_2 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v8;
    struct s_143b25180_0 *v2;
    struct s_141308460_0 *v6;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if ((uint8_t)sub_1405d0940() == 0) {
        sub_1402b5780(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), a1->f0xc_32, a2);
        sub_1402b5780(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), a1->f0x10_32, a2);
        sub_1402b5780(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), a1->f0x14_32, a2);
        sub_1402b5780(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), a1->f0x0_32, a2);
        sub_1402b5780(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), a1->f0x4_32, a2);
        sub_1402b5780(((struct class_146186550 *)(*(uint64_u *)&g_1499aad40)), a1->f0x8_32, a2);
    } else {
        v1 = a1->f0x14_32;
        v2 = ((struct s_143b25180_0 *)(*(ptr_u *)&g_149265398));
        *(ptr_u *)local_40 = local_a0;
        *(ptr_u *)&local_40[8] = (void *)sub_1421f1d60;
        *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
        *(uint32_u *)local_a0 = v1;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v3 = a1->f0x10_32;
        *(ptr_u *)local_60 = local_c0;
        *(ptr_u *)&local_60[8] = (void *)sub_1421f1d60;
        *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
        *(uint32_u *)local_c0 = v3;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v4 = a1->f0xc_32;
        *(ptr_u *)local_80 = local_e0;
        *(ptr_u *)&local_80[8] = (void *)sub_1421f1d60;
        *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        *(uint32_u *)local_e0 = v4;
        ((struct class_1465294b0 *)(v2))->sub_143b25180(((struct s_1400548c0_2 *)(local_80)), ((struct s_1400548c0_2 *)(local_60)), ((struct s_1400548c0_2 *)(local_40)));
        v5 = a1->f0x8_32;
        v6 = ((struct s_141308460_0 *)(*(ptr_u *)&g_149265398));
        *(ptr_u *)local_a0 = &local_e4;
        local_e4 = v5;
        *(ptr_u *)&local_a0[8] = (void *)sub_1421f1d60;
        *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        v7 = a1->f0x4_32;
        *(ptr_u *)local_c0 = &local_e8;
        local_e8 = v7;
        *(ptr_u *)&local_c0[8] = (void *)sub_1421f1d60;
        *(ptr_u *)&local_c0[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
        v8 = a1->f0x0_32;
        *(ptr_u *)local_e0 = &local_ec;
        local_ec = v8;
        *(ptr_u *)&local_e0[8] = (void *)sub_1421f1d60;
        *(ptr_u *)&local_e0[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
        ((struct class_1465294b0 *)(v6))->sub_141308460(((struct s_1400548c0_2 *)(local_e0)), ((struct s_1400548c0_2 *)(local_c0)), ((struct s_1400548c0_2 *)(local_a0)));
    }
    return 1;
}
