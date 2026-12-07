#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142035a60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/camera/camera_1450b8210.h"
#include "americas/src/sub_story/game/task/ai_145250430.h"

uint64_t sub_142035a60(struct s_142035a60_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_142035a60_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_18[6];

    v1 = (struct s_142035a60_32 *)sub_145250430();
    v2 = v1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (v3 == 0) {
        *(uint16_u *)&local_18[4] = v1->f0x16_16;
        *(uint32_u *)local_18 = v1->f0x12_32;
        ((fn_t)v4)(v2, local_18, 1, 1);
    } else {
        *(uint16_u *)&local_18[4] = v1->f0x16_16;
        *(uint32_u *)local_18 = v1->f0x12_32;
        ((fn_t)v4)(v3, v2, local_18, 1, 1);
    }
    v5 = sub_1450b8210(0);
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    if (v6 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v7)(v5, local_18, 1, 0);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        ((fn_t)v7)(v6, v5, local_18, 1, 0);
    }
    v8 = sub_144e6cf90(g_148d3b938);
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    v11 = *(uint64_u *)(g_148d3b938 + ((uint64_t)(uint32_t)v8 << 3));
    if (v9 == 0) {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        v12 = ((fn_t)v10)(v11, local_18, 2, 0);
    } else {
        *(uint32_u *)local_18 = 0xffffffff;
        *(uint16_u *)&local_18[4] = 0xffff;
        v12 = ((fn_t)v10)(v9, v11, local_18, 2, 0);
    }
    return v12;
}
