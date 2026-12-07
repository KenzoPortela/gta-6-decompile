#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fa130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/scene/scene_1405270e0.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249eb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1453fa130(uint32_t a1, struct s_1453fa130_1 *a2, uint64_t a3)
{
    uint64_t v1, v13;
    struct s_1453fa130_32 *v2;
    uint32_t v3, v5, v7, v8, v9, v10, v14, v15, v16;
    void *v4, *v6, *v11, *v12;
    uint8_t v17;
    uint8_t local_40[13];

    v1 = a1;
    v2 = *(ptr_u *)(g_14763a738 + (v1 << 3));
    if (v2 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 1), 0)) {
        *(uint8_t *)&local_40[12] = 0;
        *(uint64_u *)local_40 = v2->f0x18_64;
        *(uint32_u *)&local_40[8] = 0;
        v1 = VCALL(a2, 2)(a2, local_40, a3, &g_14763a730);
    } else {
        v3 = v2->f0x4_32;
        if (__builtin_expect(!!(v3 == v2->f0x0_32), 0)) {
            v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v4 = (void *)v2->f0x10_64;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v7 = v2->f0x4_32;
            if (v7 != 0) {
                v8 = v2->f0x8_32;
                v9 = v2->f0x0_32;
                v10 = v7 + v8;
                v11 = v4 + ((uint64_t)v8 << 3);
                if (__builtin_expect(!!(v10 > v9), 0)) {
                    memcpy(v6, v11, (v9 - (uint64_t)v8) << 3);
                    v12 = v6 + ((uint64_t)(v2->f0x0_32 - v2->f0x8_32) << 3);
                    v11 = v4;
                    v13 = (uint64_t)v2->f0xc_32 << 3;
                } else {
                    v12 = v6;
                    v13 = (v10 - (uint64_t)v8) << 3;
                }
                memcpy(v12, v11, v13);
                v2->f0x8_32 = 0;
                v14 = v2->f0x4_32;
                v2->f0xc_32 = v14 - (v14 >= v5 ? v5 : 0);
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v2->f0x10_64 = (uint64_t)v6;
            v2->f0x0_32 = v5;
        } else {
            v6 = (void *)v2->f0x10_64;
        }
        *(ptr_u *)(v6 + ((uint64_t)v2->f0xc_32 << 3)) = a2;
        v15 = v2->f0xc_32;
        v16 = v2->f0x0_32;
        v2->f0xc_32 = v15 + (uint64_t)-(v15 + 1 >= v16 ? v16 : 0) + 1;
        v2->f0x4_32 = v2->f0x4_32 + 1;
        v1 = sub_1453fa2a0(a2, a1);
        if (v2->f0x4_32 == 1) {
            v17 = atomic_add8((uint64_t)&g_14763a938, 1);
        }
    }
    return v1;
}

int32_t sub_1453fa2a0(struct s_1453fa2a0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0x8c_32 = a2;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x88_32 = v1;
    return v1;
}
