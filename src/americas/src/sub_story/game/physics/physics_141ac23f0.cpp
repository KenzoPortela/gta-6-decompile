#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141ac23f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf110.h"
#include "americas/src/sub_story/game/task/ai_141ac2640.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/animation/animation_145540e50.h"

void class_146385e50::vf9(struct s_1400016d0_33 *a2, uint32_t a3)
{
    this->f0xb0_8 = 1;
    ((struct class_146384d90 *)((struct class_146384d90 *)this))->vf9(a2, a3); return;
}

void class_146384d90::vf9(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v10;
    struct s_141ac2400_32 *v2;
    struct s_141ac2400_37 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_141ac2400_33 *v6;
    struct s_141ac2400_35 *v7;
    int32_t v8;
    struct s_141ac2400_36 *v9;
    void *v11;
    struct s_141ac2400_38 *v12, *v13;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    local_60 = (uint64_t)a2;
    v1 = this->f0x70_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141ac2400_32 *)(*(ptr_u *)(this->f0x68_64 + ((uint64_t)(a3 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a3) goto continue_141ac2582;
        if (__builtin_expect(!!(this->f0xa4_32 == 4), 0)) {
            v3 = (struct s_141ac2400_37 *)this->f0x10_64;
            v4 = sub_144f56660(v3->f0x8_32, v3->f0xc_32);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                v5 = rbp;
                goto L_b11;
            }
            if (v3->f0x38_64 == 0) {
                v5 = rbp;
                goto L_b11;
            }
        }
        v6 = (struct s_141ac2400_33 *)sub_144fe39f0(a2->f0x9c_32);
        v5 = 1;
        if (v6 != NULL) {
            v7 = ((struct s_140003340_34 *)(*(ptr_u *)(v6->f0x50_64 + 16)));
            v8 = v7->f0x10_32;
            if (v8 >= 0) {
                v9 = ((struct s_141ac2400_36 *)(*(ptr_u *)(((char *)((void *)v7)) + ((int64_t)v8 << 3) + 32)));
                if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 511) {
                    v5 = (v9->f0x368_8 & 0x20) == 0;
                }
            }
        }
    L_b11:
        if (v2->f0x60_8 == 1) {
            sub_142669fb0(((struct s_142669fb0_0 *)(sub_144e29d40(a2->f0x9c_32))));
        }
        if (v5 != 0) {
            VCALL(a2, 138)(a2, &local_48, 0);
            local_58 = local_48;
            if (__builtin_expect(!!((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_58, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) != 0), 0)) {
                sub_141cc8570(a2);
            }
        }
        if ((uint8_t)sub_141ac25e0(a2) == 0) {
            sub_145540e50(a2);
            sub_1416bf110(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)), &local_60);
        }
        sub_141ac2640(a2);
        v10 = this->f0x70_32;
        if (v10 == 0) {
            sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
            return;
        }
        v11 = (void *)(this->f0x68_64 + ((uint64_t)(a3 % v10) << 3));
        v12 = ((struct s_141ac2400_38 *)(*(ptr_u *)v11));
        if (v12 == NULL) {
            sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
            return;
        }
        if (v12->f0x0_32 != a3) {
            for (;;) {
                v13 = (struct s_141ac2400_38 *)v12->f0x70_64;
                if (__builtin_expect(!!(v13 == NULL), 1)) {
                    sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
                    return;
                }
                if (v13->f0x0_32 != a3) {
                    v12 = v13;
                } else {
                    break;
                }
            }
            v11 = ((char *)((void *)v12)) + 112;
            v12 = v13;
        }
        *(uint64_u *)v11 = v12->f0x70_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 128);
        this->f0x78_32 = this->f0x78_32 - 1;
        sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
        return;
    continue_141ac2582:
        v2 = (struct s_141ac2400_32 *)v2->f0x70_64;
    }
    return;
}

int8_t sub_141ac25e0(struct s_141ac25e0_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = *(uint32_u *)&g_14a01f2f4;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x9c_32;
        if (__builtin_expect(!!(*(uint32_u *)&g_14a01f1f4 == v3), 0)) {
            v2 = 1;
        } else {
            v4 = (int64_t)v1 - 1;
            v5 = 0;
            for (;;) {
                if (v4 == v5) {
                    v6 = v1;
                    break;
                }
                v6 = v5 + 1;
                if (*(uint32_u *)(g_14a01f1f8 + (v5 << 2)) == v3) break;
                v5 = v6;
            }
            v2 = v6 < (uint64_t)v1;
        }
    }
    return v2;
}
