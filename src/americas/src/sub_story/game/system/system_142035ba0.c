#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142035ba0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4c50.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

uint64_t sub_142035ba0(struct s_142035ba0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v13, v14, v15, v16, v17, v18;
    struct s_142035ba0_32 *v5;
    void *v6, *v11, *v12;
    uint32_t v7;
    uint8_t local_2d[1];
    uint8_t local_2c[6];
    uint8_t local_26[6];

    sub_144e3ab00(a1, local_2d, sub_1435d4c50);
    v1 = sub_144e6cf90(g_148d3b938);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = *(uint64_u *)(g_148d3b938 + ((uint64_t)(uint32_t)v1 << 3));
    if (v2 == 0) {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v3)(v4, local_2c, 1, 0);
    } else {
        *(uint32_u *)local_26 = 0xffffffff;
        *(uint16_u *)&local_26[4] = 0xffff;
        ((fn_t)v3)(v2, v4, local_26, 1, 0);
    }
    v5 = *(ptr_u *)&g_146b526f0;
    v6 = (void *)v5->f0x8_64;
    v7 = v5->f0x4_32;
    if (v7 == 0) {
        return v7;
    }
    v8 = (uint64_t)v7 << 3;
    v9 = v8 + ((uint64_t)v7 << 6);
    v10 = 0;
    do {
        v11 = v6 + v10;
        if (*(uint64_u *)v11 != 0 && *(uint32_u *)(v11 + 56) != 0) goto continue_b6;
        v8 = *(uint64_u *)(v11 + 32);
        if (v8 == 0) goto continue_b6;
        v12 = v11 + 48;
        if (*(uint64_u *)v12 == 0) goto continue_b6;
        v13 = a1->f0x20_64;
        v14 = a1->f0x28_64;
        if (v13 == 0) {
            ((fn_t)v14)(v8, 40, 5, 6, 0);
        } else {
            ((fn_t)v14)(v13, v8, 40, 5, 6, 0);
        }
        v15 = *(uint64_u *)v12;
        v16 = a1->f0x20_64;
        v17 = a1->f0x28_64;
        v18 = (uint64_t)*(uint32_u *)(v11 + 60) << 2;
        if (v16 == 0) {
            v8 = ((fn_t)v17)(v15, v18, 5, 1, 0);
        } else {
            v8 = ((fn_t)v17)(v16, v15, v18, 5, 1, 0);
        }
    continue_b6:
        v10 = v10 + 72;
    } while (v9 != v10);
    return v8;
}
