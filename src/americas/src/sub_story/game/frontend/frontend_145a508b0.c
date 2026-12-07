#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a508b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/scene/scene_140344900.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_145a508b0(struct s_145a508b0_0 *a1)
{
    uint16_t v1;
    void *v2;

    sub_144ec6720();
    v1 = (uint16_t)(((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8) + *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 122);
    if (a1->f0x10_32 < v1) {
        sub_14571fe80((void *)a1 + 16, v1);
    }
    v2 = (void *)a1->f0x8_64;
    sub_145a50910((void *)a1 + 16, a1->f0x18_64, v2, v2 + ((uint64_t)a1->f0x4_32 << 2));
    sub_144ec6670(); return;
}

void sub_145a50910(struct s_145a50910_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v9, v10, v12, v15, v16, v18, v19, v20;
    void *v4, *v6, *v7, *v11, *v13, *v17, *v21;
    uint32_t v5, v8, v14;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    if ((uint32_t)(v1 >> 2) == 0) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = (void *)a1->f0x8_64;
    v5 = v3 + v2;
    v6 = v4 + (v3 << 2);
    if (v5 > a1->f0x0_32) {
        sub_14571fe80(a1, v5);
        v3 = a1->f0x4_32;
        v7 = (void *)a1->f0x8_64;
        v8 = v3;
    } else {
        v7 = v4;
        v8 = v3;
    }
    if (v6 != a2) {
        v9 = (uint64_t)a2 - (uint64_t)v4;
        v10 = v3 << 2;
        v11 = v7 + v10;
        v12 = v9 & 0x3fffffffc;
        v13 = v7 + v12;
        v14 = v8 - (uint32_t)(v9 >> 2);
        v15 = (uint32_t)(v1 >> 2);
        if (v14 >= (uint32_t)(v1 >> 2)) {
            v16 = v15 << 2;
            v17 = v11 - v16;
            memcpy(v11, v17, v16);
            v18 = (uint64_t)v17 - (uint64_t)v13;
            memmove(v11 - v18, v13, v18);
            v19 = v1;
        } else {
            v20 = (uint64_t)v14 << 2;
            memcpy(v11 + (v15 << 2) - v20, v13, v10 - v12);
            v21 = a3 + v20;
            memcpy(v13, a3, v20);
            v13 = v13 + v20;
            a3 = v21;
            v19 = (uint64_t)a4 - (uint64_t)v21;
        }
    } else {
        v13 = v7 + (v3 << 2);
        v19 = v1;
    }
    memcpy(v13, a3, v19);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}
