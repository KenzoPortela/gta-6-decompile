#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426e7850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/task/ai_141550c90.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/network/network_1426e7790.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t class_14620f9d0::vf50(struct s_1400016d0_33 *a2, struct s_1426e3a30_2 *a3)
{
    uint64_t v1, v5, v6, v7, v8, v11, v16, v24, v25, v26, v27, v30;
    void *v2, *v12, *v21, *v22, *v31;
    struct s_1426e7850_32 *v3;
    struct s_1426e7850_33 *v4;
    bool v9, v28;
    uint32_t v10, v14, v15, v18, v19, v20, v29;
    struct class_14652e0f0 *v13;
    struct s_1426e7850_34 *v17;
    struct s_1426e7850_35 *v23;
    uint8_t local_48[24];

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((char *)((void *)this)) + 160;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_1426e7850_32 *)sub_1452da260(a2);
    if (v3 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((v3->f0x15cb_8 & 2) != 0) {
        if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v3)) + 4256))) != 0) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 == v8) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((struct class_14652e0f0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    ((struct class_14652e0f0 *)(v13))->ctor(0);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_48);
                    sub_1415503b0(v13, local_48, 0, 0);
                    sub_141550c90(v13, ((struct s_1401013c0_1 *)(v2)));
                    v14 = this->f0xe4_32 == 0 ? (uint32_t)144 : 342;
                    goto L_b30;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        }
    }
    v15 = this->f0xc8_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v17 == NULL) {
        v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    v19 = (v18 >> 17) & 0x3ff;
    if (v19 != v15 >> 22) {
        v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v20 = v17->f0x30_32;
    if ((v18 & v20) != v20) {
        v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v21 = (void *)v17->f0x0_64;
    if (v21 == NULL) {
        v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (*(uint8_t *)(((char *)(v21)) + v17->f0x8_32 * (uint32_t)v16 + 48) != 3) {
        v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v22 = ((char *)(v21)) + (uint32_t)v16 * v17->f0x8_32;
    v16 = sub_144fe0120(((struct s_1400016d0_33 *)(v22)), a2, 1, ((uint64_t)v19 & 0xffffffffffffff00) | 1, 1, 1);
    if ((uint8_t)v16 != 0) {
        v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = this->f0xe4_32 == 0 ? (uint32_t)144 : 342;
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v13 = ((struct class_14652e0f0 *)(((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24));
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v13);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v13))->ctor_2(((struct s_1400016d0_33 *)(v22)));
            goto L_b30;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
L_b30:
    ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v13,   &v16);
    a3->f0x15_8 = 0;
    a3->f0x10_32 = v14;
    v1 = (v16 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
