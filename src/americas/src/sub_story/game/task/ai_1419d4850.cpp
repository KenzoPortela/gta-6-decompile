#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d4850.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417f70c0.h"
#include "americas/src/sub_story/game/task/ai_1419d4910.h"

int8_t class_14619a3f0::vf17()
{
    uint16_t v1;
    struct s_1419d4850_32 *v2, *v5;
    uint32_t v3, v8, v9;
    uint64_t v4, v6;
    void *v7;
    uint8_t local_30[17];

    v1 = *(uint16_u *)&g_14999aa08;
    if (v1 == 0) {
        return ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf17();
    }
    v2 = ((struct s_14032f010_1 *)(*(ptr_u *)&g_14999aa00));
    v3 = this->f0x18_32;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1419d4850_32 *)(v8 < v3 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 40 && v5->f0x0_32 == v3) {
        v5->f0x20_8 = 1;
        sub_1406d25e0(((struct s_14016dd30_0 *)(&g_14999ab60)), ((struct s_1400155c0_1 *)(local_30)), ((char *)((void *)this)) + 24);
        if (*(uint8_t *)&local_30[16] == 1) {
            v9 = *(uint32_u *)&local_30[12];
            *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v9 & 0xf) << 2) + 16) = this->f0x18_32;
        }
    }
    return ((struct class_146196cb0 *)((struct class_146196cb0 *)this))->vf17();
}
