#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/script/script_1407485c0.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/task/ai_144a36fb0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_1407482e0(struct class_1466cb1e0 *a1)
{
    uint64_t v1, v2, v18;
    struct class_14633ab50 *v3;
    bool v4;
    struct class_14633d7c0 *v5, *v8, *v11;
    uint32_t v6, v7, v10, v12, v13, v14;
    uint8_t v9, v15, v17;
    struct s_1407482e0_32 *v16;
    uint8_t local_58[12];
    uint8_t local_48[32];

    a1->f0xd0_32 = (a1->f0xd0_32 & 0xfffff800) + 1;
    if ((*(uint8_t *)&g_14a955010 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955010, 2);
    }
    if ((*(uint8_t *)&g_14a955090 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955090, 2);
    }
    a1->f0xc5_8 = a1->f0xc5_8 | 3;
    v3 = (struct class_14633ab50 *)sub_1401379f0(96);
    v4 = v3 == NULL;
    if (!v4) {
        ((struct class_14633ab50 *)(v3))->ctor();
    }
    v5 = (struct class_14633d7c0 *)a1->f0x200_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    a1->f0x1f8_64 = (uint64_t)v3;
    if (v4) {
        a1->f0x200_64 = 0;
        v8 = NULL;
        v9 = 1;
    } else {
        v8 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v8 == NULL) {
            a1->f0x200_64 = 0;
            v8 = NULL;
            v9 = 1;
        } else {
            v8->f0x8_64 = 0x100000001;
            v8->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v8->f0x10_64 = (uint64_t)v3;
            a1->f0x200_64 = (uint64_t)v8;
            v10 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
            v9 = 0;
        }
    }
    if (a1->f0x9c0_64 != (uint64_t)v3) {
        v11 = (struct class_14633d7c0 *)a1->f0x9c8_64;
        if (v11 != NULL) {
            v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
            if (v12 == 1) {
                v11->vt->vf1(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    v11->vt->vf2(v11);
                }
            }
        }
        a1->f0x9c0_64 = (uint64_t)v3;
        a1->f0x9c8_64 = (uint64_t)v8;
        if (v9 == 0) {
            v14 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
        }
    }
    a1->f0x9d0_64 = 0;
    a1->f0x9d8_16 = 1;
    a1->f0x9da_8 = 0;
    sub_1407485e0(v8);
    *(uint128_t *)(((char *)((void *)a1)) + 2592) = 0;
    v15 = a1->f0xb2f_8 & 0xe1;
    a1->f0xb2f_8 = v15;
    v16 = (struct s_1407482e0_32 *)a1->f0xa40_64;
    if (v16 != NULL) {
        sub_144dd1d70(((struct s_1403b4f50_33 *)(v16->f0x30_64)));
        a1->f0xa40_64 = 0;
        v17 = a1->f0xb2f_8;
    } else {
        v17 = v15;
    }
    a1->f0xb2f_8 = v17 & 0xbf;
    a1->f0xb30_8 = a1->f0xb30_8 & 0xfe;
    a1->f0xb31_8 = a1->f0xb31_8 & 0xf7;
    a1->f0xa48_64 = 0;
    a1->f0x8f0_32 = 0;
    *(ptr_u *)local_58 = (void *)sub_144a36fb0;
    *(uint32_u *)&local_58[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), a1, 0, local_58, 16);
    *(ptr_u *)&local_48[24] = (void *)sub_1403b5120;
    *(uint128_u *)(((char *)((void *)a1)) + 2464) = *(uint128_u *)local_48;
    a1->f0x9b0_64 = *(uint64_u *)&local_48[16];
    a1->f0x9b8_64 = *(uint64_u *)&local_48[24];
    a1->f0xb2a_8 = a1->f0xb2a_8 & 0xf3;
    a1->f0xb2b_8 = a1->f0xb2b_8 & 0xfb;
    v18 = sub_1407485c0(((struct s_1407482e0_0 *)(a1)), 0);
    a1->f0xa38_64 = 0;
    a1->f0x948_64 = 0;
    a1->f0xb31_8 = a1->f0xb31_8 & 0xf8;
    a1->f0xb2b_8 = a1->f0xb2b_8 & 0xf;
    a1->f0xb0c_32 = 0;
    a1->f0xa84_32 = 0xbf800000;
    a1->f0xb2d_32 = a1->f0xb2d_32 & 0x9dfe0f7f;
    a1->f0xad0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2528) = v256(0, 0, 0, 0);
    return v18;
}
