#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140820ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"

void sub_14008e810(struct class_1463cbb20 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v13, v15, v16, v17, v18;
    struct s_14008e810_32 *v2;
    struct s_14008e810_33 *v8;
    struct s_14008e810_34 *v12;
    struct s_14008e810_35 *v14;

    if ((uint8_t)sub_144f12410(((struct s_1403813a0_32 *)(a1->f0x788_64))) != 0) {
        return;
    }
    if ((a1->f0x7d1_8 & 0x20) != 0) {
        ((struct class_1463cbb20 *)(a1))->sub_140820ee0();
    } else {
        v1 = a1->f0x18_32;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        v3 = v1 & 0x1ffff;
        v4 = v2->f0x30_32;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (sub_144de6230(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156)) != 0) {
            ((struct class_1463cbb20 *)(a1))->sub_140820ee0();
        } else if (a1->f0x135_8 != 0) {
            ((struct class_1463cbb20 *)(a1))->sub_140820ee0();
        } else if (sub_144fde790(a1->f0x180_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x18c_8)   == 0) {
            v6 = a1->f0x4d4_32;
            if (v6 == 4) {
                ((struct class_1463cbb20 *)(a1))->sub_140820ee0();
            } else if (v6 == 3) {
                if ((a1->f0x5c5_8 & 0x10) != 0) {
                    ((struct class_1463cbb20 *)(a1))->sub_140820ee0();
                }
            }
        } else {
            ((struct class_1463cbb20 *)(a1))->sub_140820ee0();
        }
    }
    if ((uint16_t)((uint32_t)a1->f0x10_16 & 0xfffffffe) != 2) {
        if ((a1->f0x804_8 & 0x40) == 0) {
            return;
        }
    }
    if ((int8_t)a1->f0x7fc_8 <= -1) {
        v7 = a1->f0x18_32;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        v9 = v7 & 0x1ffff;
        v10 = v8->f0x30_32;
        v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        v12 = (struct s_14008e810_34 *)sub_144faf160(*(uint32_u *)(((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9 * v8->f0x8_32 + v8->f0x0_64 : 0) + 156));
        if (v12 != NULL) {
            v12->f0xbd_8 = 1;
        }
    }
    v13 = a1->f0x18_32;
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    v15 = v13 & 0x1ffff;
    v16 = v14->f0x30_32;
    v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    v18 = v17 >> 17;
    ((void (*)(FD_ANYARGS))sub_1430c8b80)(((char *)((void *)a1)) + 320, (((v13 >> 22) ^ (v18 & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15 * v14->f0x8_32 + v14->f0x0_64 : 0, a2, (uint8_t)v18); return;
}
