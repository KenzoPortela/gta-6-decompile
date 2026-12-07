#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/network/network_1420a2320.h"
#include "americas/src/sub_story/game/audio/audio_143ef7de0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"

uint64_t sub_14081b9a0(struct s_14081b9b0_0 *a1, struct s_14081b9b0_1 *a2)
{
    return sub_14081b9b0(a1, a2);
}

uint64_t sub_14081b9b0(struct s_14081b9b0_0 *a1, struct s_14081b9b0_1 *a2)
{
    struct s_14081b9b0_32 *v1;
    struct s_14081b9b0_33 *v2;
    uint8_t v3, v15;
    uint64_t v4, v5, v6, v9, v10, v11, v14;
    struct s_14081b9b0_34 *v7;
    struct s_14081b9b0_1 *v8, *v12;
    struct class_14633d530 *v13;
    struct s_1420a2320_0 *v16;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_14081b9b0_32 *)sub_145121f70();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14081b9b0_33 *)v1->f0x78_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xf0_8;
    v4 = *(uint64_u *)&g_14abce178;
    local_38 = (uint64_t)a2;
    if (((v4 + 0x1fffff >= (uint64_t)a2) & (v4 <= (uint64_t)a2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_38 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_38 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            a2 = (struct s_14081b9b0_1 *)local_38;
        }
    }
    v7 = ((struct s_14081b9b0_34 *)(*(ptr_u *)((a2 != NULL ? (uint64_t)&a2->f0x8_64 : (uint64_t)a2) + 8)));
    if (v7 != NULL) {
        v8 = (struct s_14081b9b0_1 *)v7->f0x28_64;
        v9 = *(uint64_u *)&g_14abce178;
        local_30 = (uint64_t)v8;
        if (((v9 + 0x1fffff >= (uint64_t)v8) & (v9 <= (uint64_t)v8)) == 1) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&local_30 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)&local_30 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v8 = (struct s_14081b9b0_1 *)local_30;
            }
        }
        v12 = v8 == NULL ? v8 : ((struct s_14081b9b0_1 *)(((char *)((void *)v8)) + 8));
    } else {
        v12 = ((struct s_14081b9b0_1 *)(((char *)((void *)a2)) + 8));
    }
    v13 = (struct class_14633d530 *)sub_144e96700(((struct s_141035750_0 *)(&g_1498fa968)));
    if (v13 == NULL) {
        v13 = (struct class_14633d530 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 80, 16);
    }
    v14 = a1->f0x10_64 + 168;
    v15 = (uint32_t)1 << (v3 & 0x1f);
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v13))->ctor_2();
    v13->f0x10_8 = v15;
    v13->vt = ((struct class_14633d530_vtbl *)((void *)&g_14633d530));
    v13->f0x20_64 = (uint64_t)&g_14abcd7b8;
    ((struct class_146501850 *)((struct class_146501850 *)((uint64_t)v13 + 40)))->ctor_8(v12->f0x10_32, ((void *)(v12->f0x20_64)), v13);
    v16 = ((struct s_1420a2320_0 *)(*(ptr_u *)(((char *)(sub_145121f70())) + 120)));
    v13->f0x40_64 = (uint64_t)v16;
    v13->f0x48_64 = v14;
    sub_1420a2320(v16, v13);
    return (uint64_t)&v13->f0x20_64;
}
