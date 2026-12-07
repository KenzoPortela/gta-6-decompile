#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aa630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/physics/physics_142db4fd0.h"
#include "americas/src/sub_story/game/task/ai_1438b2ef0.h"
#include "americas/src/sub_story/game/task/ai_1438b2f40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1438aa630(struct class_146519000 *a1)
{
    struct s_1438aa630_34 *v1, *v2;
    struct s_1438aa630_33 *v3;
    struct s_1438aa630_35 *v4;
    bool v5;
    uint64_t v6, v14;
    uint8_t v7, v10;
    struct s_1438aa630_36 *v8;
    uint32_t v9, v12;
    struct s_1438aa630_37 *v11;
    void *v13;
    uint8_t local_3c[17];

    if ((uint8_t)sub_140482910(a1->f0x10_64, 1) != 0) {
        return 2;
    }
    v1 = (struct s_1438aa630_34 *)a1->f0x600_64;
    if (v1 != NULL) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1438aa630_34 *)a1->f0x600_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 1536);
        }
        a1->f0x600_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v3 = (struct s_1438aa630_33 *)a1->f0x10_64;
    v4 = (struct s_1438aa630_35 *)sub_141b61240(v3);
    v5 = v4 == NULL;
    if (((v1 == NULL) | v5) == 0 && (uint64_t)v1 != v4->f0x8e8_64 && (uint64_t)v1 != v4->f0x8f8_64) {
        v1 = (uint8_t)sub_1438b2f40(v1->f0x9c_32, v1->f0xe8_32, v3) == 0 ? NULL : v1;
    }
    if (v5 || v1 == NULL) {
        v6 = 0;
        sub_141459430(a1, v6);
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1438b2ef0)(v1->f0x9c_32, 0)   == 0) {
        v6 = 0;
        sub_141459430(a1, v6);
        return 0;
    }
    sub_142db4fd0(v4, v1);
    v7 = v3->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_3c = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v10 = v1->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_3c[4] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_3c[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint64_u *)v13 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v14 == 0) {
        *(uint8_t *)&local_3c[13] = 0;
    }
    *(uint16_u *)&local_3c[14] = 1;
    *(uint8_t *)&local_3c[16] = 1;
    *(uint8_t *)&local_3c[12] = 4;
    sub_1418175e0(local_3c);
    sub_1438b3050(a1);
    v6 = 21;
    sub_141459430(a1, v6);
    return 0;
}
