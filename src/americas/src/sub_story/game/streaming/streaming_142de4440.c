#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142de4440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ddaa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"

void sub_142de4440(struct s_142ddaa40_0 *a1, struct s_142de4440_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140083460_0 *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_118;
    uint8_t local_108[20];
    uint8_t local_f4[95];
    uint8_t local_90[32];
    uint8_t local_70[46];

    *(uint32_u *)&local_108[16] = 0xfffcffff;
    *(v256_u *)&local_f4[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f4 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f4[56] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f4[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_f4[92] = 0;
    *(uint8_t *)&local_f4[94] = 0;
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)&local_90[8] = 23;
    *(uint128_u *)&local_90[12] = 0;
    *(uint32_u *)&local_90[28] = 0x1ffff;
    sub_14037d510(local_70);
    *(uint32_u *)&local_70[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_70[16] = 0;
    *(uint8_t *)&local_70[32] = *(uint8_t *)&local_70[32] & 0xf8;
    *(uint32_u *)&local_70[40] = 0;
    *(uint16_u *)&local_70[44] = 0;
    v1 = (struct s_140083460_0 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140083460(v1) != 0) goto L_b3;
    }
    sub_144fd5630(local_f4, a2, 1, 1, 1);
    *(uint8_t *)&local_70[44] = (uint8_t)a3 != 0 ? (uint32_t)(*(uint8_t *)&local_f4[49] ^ 1) : 0;
L_b3:
    v2 = a5;
    if (a4 != 0) {
        sub_145bb3250(local_90, a2, 1, __noarg);
    }
    v3 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&local_70[45] = v2;
    *(uint32_u *)&local_70[40] = v3;
    local_118 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_118, local_108);
    *(uint32_u *)&local_108[16] = a2->f0xa0_32;
    sub_142ddaa40(a1, a2->f0x9c_32, local_108);
    return;
}
