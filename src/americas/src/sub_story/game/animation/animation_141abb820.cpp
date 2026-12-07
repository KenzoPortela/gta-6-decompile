#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_1443651b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

uint64_t sub_141abb820(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5, v12;
    struct s_141abb820_32 *v6;
    uint16_t v7;
    struct s_141abb820_33 *v8;
    uint64_t v9, v10;
    void *v11, *v13;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint8_t local_a8[112];

    if (*(uint8_t *)&g_149fee3e0 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v1 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                ((struct class_1465e2470 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v1;
            *(ptr_u *)&g_149fee410 = v2;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        a3 = (uint32_t)a3;
    }
    v6 = ((struct s_141abb820_32 *)(*(ptr_u *)&g_149fee408));
    v7 = v6->f0x30_16;
    if (v7 == 0) {
        return (uint64_t)v6;
    }
    v8 = (struct s_141abb820_33 *)v6->f0x28_64;
    v9 = v7;
    v6 = (struct s_141abb820_32 *)v8;
    do {
        v10 = v9 >> 1;
        v11 = ((char *)((void *)v6)) + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v9 = v12 >= (uint32_t)a3 ? v10 : ~v10 + v9;
        v6 = (struct s_141abb820_32 *)(v12 < (uint32_t)a3 ? (uint64_t)v11 + 16 : (uint64_t)v6);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v6 != (uint64_t)v8 + ((uint32_t)v7 << 4) && *(uint32_u *)v6 == (uint32_t)a3) {
        v13 = *(ptr_u *)(((char *)((void *)v6)) + 8);
        if (v13 != NULL) {
            sub_140553550(local_a8);
            VCALL(v13, 2)(v13, 26, a4, local_c0, local_a8, a2);
            v6 = (struct s_141abb820_32 *)VCALL(a1, 21)(a1, 0xffffffff);
            local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1443651b0(&local_b8, ((struct s_1443651b0_1 *)(((char *)((void *)v6)) + 32)), ((struct s_1443651b0_1 *)(local_a8)));
            *(uint32_u *)(((char *)((void *)v6)) + 144) = 0x3f800000;
        }
    }
    return (uint64_t)v6;
}
