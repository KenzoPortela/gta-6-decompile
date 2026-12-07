#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143467e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_143467e50(struct s_143467e50_0 *a1)
{
    struct s_143467e50_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_143467e50_33 *v4, *v5;
    struct s_143467e50_34 *v6, *v7;
    uint32_t v8;
    uint8_t local_2f0[48];
    uint8_t local_2c0[48];
    uint8_t local_290[336];
    uint128_t local_140;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143467e50_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = 1;
    if (v1->f0xa8_32 == -1) {
        v3 = 0;
    } else {
        v4 = (struct s_143467e50_33 *)v1->f0x88_64;
        v5 = v4 != NULL ? v4 : (struct s_143467e50_33 *)&g_14abb6900;
        if (v5->f0x0_64 == 0 || v5->f0x8_64 == 0) {
            v3 = 0;
        } else {
            local_140 = *(uint128_u *)v5;
            v3 = 1;
            v2 = 0;
        }
    }
    if (v1->f0xd0_32 != -1) {
        v6 = (struct s_143467e50_34 *)v1->f0xb0_64;
        v7 = v6 != NULL ? v6 : (struct s_143467e50_34 *)&g_14abb6900;
        if (v7->f0x0_64 != 0 && v7->f0x8_64 != 0) {
            *(uint128_u *)((void *)&local_140 + ((uint32_t)v3 << 4)) = *(uint128_u *)v7;
            v8 = v3 + 1;
            goto L_b11;
        }
    }
    if (v2 != 0) {
        return;
    }
    v8 = 1;
L_b11:
    *(uint32_u *)&local_2f0[8] = 0;
    *(uint8_t *)&local_2f0[12] = 0;
    *(uint16_u *)&local_2f0[13] = 257;
    *(uint64_u *)local_2f0 = 0x300000000;
    *(uint64_u *)local_2c0 = 2;
    *(uint32_u *)&local_2f0[15] = 0;
    *(uint16_u *)&local_2f0[19] = 0;
    *(uint128_u *)&local_2f0[24] = 0;
    *(uint64_u *)&local_2f0[40] = 0;
    *(uint8_t *)&local_2f0[8] = 1;
    *(uint32_u *)&local_2c0[40] = 18;
    memcpy(local_290, &local_140, v8 << 4);
    *(uint32_u *)&local_2c0[44] = v8;
    sub_1411375d0(v1, local_2c0, local_2f0);
    return;
}
