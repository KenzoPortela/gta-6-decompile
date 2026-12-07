#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e55a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437e55a0(struct s_1437e55a0_0 *a1, struct s_1437e55a0_1 *a2, struct s_1437e55a0_2 *a3)
{
    uint64_t v1, v2, v3, v8, v11, v12, v18, v21;
    struct s_1437e55a0_32 *v4;
    uint8_t v5, v7;
    struct s_1437e55a0_33 *v6;
    void *v9, *v14, *v17, *v23, *v25;
    uint32_t v10, v13, v16, v19, v22, v24;
    struct s_1437e55a0_37 *v15;
    struct s_1437e55a0_34 *v20;
    struct s_1437e55a0_38 *v26;
    uint8_t local_468[24];
    uint8_t local_448[1032];

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = a1->f0x10_64 + v2;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b27;
        v5 = v4->f0x98_8;
        if ((v5 & 4) != 0) goto continue_b27;
        if (__builtin_expect(!!((v4->f0x6e_8 & 1) != 0 || v4->f0x6d_8 < 240 || (uint8_t)((v4->f0x6c_8 & 0xf) - 3) > 1), 0)) {
            if (__builtin_expect(!!((v4->f0x4e_8 & 1) != 0 || v4->f0x4d_8 < 240 || (uint8_t)((v4->f0x4c_8 & 0xf) - 3) > 1), 1)) {
                if ((v4->f0x2e_8 & 1) != 0 || v4->f0x2d_8 < 240 || (uint8_t)((v4->f0x2c_8 & 0xf) - 3) > 1) goto continue_b27;
                v6 = (void *)v4 + 16;
            } else {
                v6 = (void *)v4 + 48;
            }
        } else {
            v6 = (void *)v4 + 80;
        }
        v7 = v4->f0x96_8;
        if (!(v7 == 0)) {
            if (v7 != 1) goto continue_b27;
            v19 = v6->f0x18_32;
            if ((~v19 & 0x3fffff) == 0) {
                v20 = NULL;
            } else {
                v21 = sub_14003b530(&g_14a92e8a0, v19);
                if (v21 == 0) {
                    v20 = NULL;
                } else {
                    v20 = *(ptr_u *)v21;
                }
            }
            if ((v5 & 1) == 0 && (v20->f0x10_64 != 0 || v20->f0x38_64 != 0)) {
                v23 = (void *)a2->f0x8_64;
                v22 = a2->f0x4_32;
                a2->f0x4_32 = v22 + 1;
                *(uint64_u *)(v23 + ((uint64_t)v22 << 3)) = v4->f0x88_64;
                v24 = a3->f0x4_32;
                v25 = (void *)a3->f0x8_64;
                v26 = *(ptr_u *)(a1->f0x10_64 + v2);
                a3->f0x4_32 = v24 + 1;
                *(uint32_u *)(v25 + ((uint64_t)v24 << 2)) = v26->f0x70_32;
            }
        } else {
            if (*(uint64_u *)(*(uint64_u *)sub_14003b530(&g_14a92e7d0, v6->f0x18_32) + 200) == 0) goto continue_b27;
            *(ptr_u *)&local_468[16] = local_448;
            *(uint64_u *)local_468 = 16;
            v8 = *(uint64_u *)(g_148fe6dc8 + (int64_t)(int32_t)a1->f0x0_32 * 584);
            if (v8 == 0) goto continue_b27;
            ((fn_t)v8)(*(uint32_u *)(*(uint64_u *)v3 + 128), local_468);
            v9 = *(ptr_u *)&local_468[16];
            v10 = *(uint32_u *)&local_468[4];
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 6;
                v12 = 0;
                do {
                    v13 = a2->f0x4_32;
                    v14 = (void *)a2->f0x8_64;
                    v15 = *(ptr_u *)(a1->f0x10_64 + v2);
                    a2->f0x4_32 = v13 + 1;
                    *(uint64_u *)(v14 + ((uint64_t)v13 << 3)) = v15->f0x88_64;
                    v17 = (void *)a3->f0x8_64;
                    v16 = a3->f0x4_32;
                    a3->f0x4_32 = v16 + 1;
                    v18 = v12 + 64;
                    *(uint32_u *)(v17 + ((uint64_t)v16 << 2)) = *(uint32_u *)(v9 + v12);
                    v12 = v18;
                } while (v11 != v12);
                v9 = *(ptr_u *)&local_468[16];
            }
            *(uint32_u *)&local_468[4] = 0;
            if ((void *)local_448 != v9 && v9 != NULL) {
                sub_144d9c130(v9);
            }
        }
    continue_b27:
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}
