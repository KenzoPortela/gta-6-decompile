#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f65ad0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014b790.h"
#include "americas/src/sub_story/game/task/ai_14500f6d0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141f65ad0(struct s_141f65ad0_0 *a1)
{
    int32_t v1, v3, v4, v5, v6, v8;
    uint16_t v2;
    struct s_145560970_0 *v7;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = a1->f0x22_16;
    v2 = a1->f0x20_16;
    v3 = (uint32_t)(a1->f0xc_32 + (uint64_t)v2 - 1) / v2;
    a1->f0x24_32 = 0;
    v4 = v3 < v1 ? v3 : v1;
    if (v4 >= 2) {
        v5 = v4 - 1;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[24] = 4;
        *(uint64_u *)&local_68[32] = 0;
        *(uint32_u *)&local_68[8] = 4;
        *(uint64_u *)&local_68[16] = 0x400000001;
        v6 = 0;
        do {
            v7 = *(ptr_u *)&g_14a210cb0;
            local_98 = (uint64_t)a1;
            *(ptr_u *)local_88 = &local_98;
            *(ptr_u *)&local_88[8] = (void *)sub_14014b790;
            *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v7, local_8c, local_88, local_68);
            v8 = v6 + 1;
            v6 = v8;
        } while (v6 < v5);
    }
    sub_14500f6d0(a1);
    return;
}
