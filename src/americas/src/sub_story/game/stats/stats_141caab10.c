#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141caab10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/stats/stats_1459bd050.h"

void sub_141caab10(struct class_1463c2af0 *a1, struct s_140140130_0 *a2)
{
    struct s_141caab10_32 *v1;
    uint64_t v2, v5, v7, v8, v11, v12;
    uint32_t v3, v9, v10;
    struct s_141caab10_33 *v4;
    struct s_141caab10_35 *v6;
    uint32_t local_234;
    uint8_t local_230[36];
    uint8_t local_208[424];

    v1 = (struct s_141caab10_32 *)a1->f0x290_64;
    if (v1 == NULL || v1->f0x1c0_8 != 4) {
        return;
    }
    local_234 = 0;
    v2 = sub_140140130(a2, 0x571e759d, &local_234);
    v3 = local_234;
    if (((v3 != 0) & (uint8_t)v2) != 1) {
        return;
    }
    v4 = (struct s_141caab10_33 *)a1->f0x10_64;
    v5 = sub_1450e1520(v4->f0x9c_32);
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)(sub_140216ca0(v5 + 88, v3 == 0xb8ccc339 ? (uint32_t)0x926b7841 : 0xdc2c816, 0) + 8);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_14553bf20(v6->f0x18_32);
    if (v7 == 0) {
        return;
    }
    sub_1450e13f0(local_208, v7, 0);
    *(ptr_u *)local_230 = (void *)&g_1466220f0;
    *(uint32_u *)&local_230[32] = 0;
    *(uint64_u *)&local_230[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_230[16] = 0;
    if ((uint8_t)sub_1403504e0(local_208, 0xe9b01b48, local_230) == 0) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)&local_230[32];
    }
    sub_140210950(a1->f0x280_64, 0xe9b01b48, v8);
    *(ptr_u *)local_230 = (void *)&g_1466220f0;
    *(uint32_u *)&local_230[32] = 0;
    *(uint64_u *)&local_230[8] = 0xe4df46d500000000;
    *(uint8_t *)&local_230[16] = 0;
    if ((uint8_t)sub_1403504e0(local_208, 0xe1f2e07, local_230) != 0) {
        v9 = *(uint32_u *)&local_230[32];
    } else {
        v9 = 0;
    }
    sub_140210950(a1->f0x280_64, 0xe1f2e07, v9);
    v10 = (uint8_t)sub_1459bd050(v4->f0x20_64, v4->f0x9c_32) != 0 ? (uint32_t)0xb7f05d20 : 0xb60f0230;
    sub_140210950(a1->f0x280_64, 0xcfd356af, v10);
    *(uint32_u *)&local_208[412] = 0;
    v11 = *(uint64_u *)&local_208[416];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_208[408] = 0;
    *(uint64_u *)&local_208[416] = 0;
    *(uint32_u *)&local_208[380] = 0;
    v12 = *(uint64_u *)&local_208[384];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}
