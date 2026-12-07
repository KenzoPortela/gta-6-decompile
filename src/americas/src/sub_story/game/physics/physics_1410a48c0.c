#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1410a48c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f8e0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1410a48c0(void)
{
    sub_1410a48d0(*(uint64_u *)&g_14a922f10); return;
}

void sub_1410a48d0(struct s_1410a48d0_0 *a1)
{
    int32_t v1, v2, v3, v4, v7, v10;
    uint8_t v5;
    int8_t v6;
    uint32_t v8, v9, v12;
    struct s_145560970_0 *v11;
    uint8_t local_a0[16];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = a1->f0x74_32;
    v2 = a1->f0x8c_32;
    v3 = v1 / (int32_t)a1->f0x88_32;
    v4 = v3 < v2 ? v3 : v2;
    v5 = atomic_add8((uint64_t)&a1->f0xa8_8, (uint8_t)v6);
    v6 = v4 > 1 ? v4 : 1;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x400000005;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    if (v6 >= 2) {
        v7 = v1;
        v8 = 0;
        v9 = (int32_t)v6 - 1;
        for (;;) {
            v10 = v7 / v6;
            v11 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_a0 = a1;
            *(uint32_u *)&local_a0[8] = v8;
            *(ptr_u *)local_88 = local_a0;
            *(ptr_u *)&local_88[8] = (void *)sub_140c2f8e0;
            *(uint32_u *)&local_a0[12] = v10 - v8;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v11, local_8c, local_88, local_68);
            if (v9 == 1) {
                v12 = v10;
                sub_140c2f900(a1, v12, v1 - v12);
                return;
            }
            v7 = v7 + v1;
            v8 = v10;
            v9 = v9 - 1;
        }
    }
    v12 = 0;
    sub_140c2f900(a1, v12, v1 - v12);
    return;
}
