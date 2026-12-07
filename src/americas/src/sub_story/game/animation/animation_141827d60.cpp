#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141827d60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_1443651b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

void sub_141827d60(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141827d60_32 *v1, *v27;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5, v13;
    struct s_141827d60_33 *v6;
    uint16_t v7;
    struct s_141827d60_34 *v8, *v10;
    uint64_t v9, v11, v17, v19, v21, v22, v24;
    void *v12, *v14, *v15, *v18, *v20, *v23, *v26;
    struct s_141827d60_35 *v16;
    uint8_t v25, v28;
    uint8_t local_100[32];
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[112];

    *(ptr_u *)&local_100[24] = a1;
    if (*(uint8_t *)&g_149fee3e0 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v1 = (struct s_141827d60_32 *)sub_144f97130(128);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                ((struct class_1465e2470 *)((struct class_1465e2470 *)v1))->ctor();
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
        a4 = (uint32_t)a4;
    }
    v6 = ((struct s_141827d60_33 *)(*(ptr_u *)&g_149fee408));
    v7 = v6->f0x30_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_141827d60_34 *)v6->f0x28_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= (uint32_t)a4 ? v11 : ~v11 + v9;
        v10 = (struct s_141827d60_34 *)(v13 < (uint32_t)a4 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    v14 = ((char *)((void *)v8)) + ((uint32_t)v7 << 4);
    if (v10 == v14 || v10->f0x0_32 != (uint32_t)a4) {
        return;
    }
    v15 = (void *)v10->f0x8_64;
    if (v15 == NULL) {
        return;
    }
    v16 = ((struct s_140121f20_32 *)(*(ptr_u *)VCALL(a2, 26)(a2, v14, v9)));
    local_e0 = (uint64_t)a2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   == 0) {
        return;
    }
    v17 = 0;
    do {
        VCALL(a2, 9)(a2, local_100, (uint32_t)v17);
        v18 = *(ptr_u *)&local_100[8];
        if (v18 == NULL) {
            v19 = 26;
        } else {
            v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(v18, 51))(v18, *(uint8_t *)&local_100[16]);
        }
        if (!((a3 >> (v19 & 0x3f)) & 1)) goto continue_b19;
        if (*(uint8_t *)(((char *)(sub_145269d20(((void *)(v16->f0x58_64)), (uint8_t)v17))) + 8) != 1) goto continue_b19;
        sub_140553550(local_c8);
        v20 = *(ptr_u *)&local_100[8];
        if (v20 == NULL) {
            v21 = 26;
        } else {
            VCALL(v20, 51)(v20, *(uint8_t *)&local_100[16],   &v22);
            v21 = (uint32_t)v22;
        }
        VCALL(v15, 2)(v15, v21, a5, &local_e0, local_c8);
        v23 = *(ptr_u *)&local_100[8];
        v24 = VCALL(v23, 26)(v23);
        v25 = *(uint8_t *)&local_100[16];
        if (*(uint8_t *)(((char *)(sub_145269d20(((void *)(*(uint64_u *)(*(uint64_u *)v24 + 88))), v25))) + 8) == 1) {
            v26 = *(ptr_u *)&local_100[24];
            v27 = (struct s_141827d60_32 *)VCALL(v26, 21)(v26, v25);
            local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1443651b0(&local_d8, ((struct s_1443651b0_1 *)(((char *)((void *)v27)) + 32)), ((struct s_1443651b0_1 *)(local_c8)));
            v27->f0x90_32 = 0x3f800000;
        }
    continue_b19:
        v28 = (uint8_t)v17 + 1;
        v17 = (v17 & 0xffffffffffffff00) | v28;
    } while (v28 < ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2));
    return;
}
