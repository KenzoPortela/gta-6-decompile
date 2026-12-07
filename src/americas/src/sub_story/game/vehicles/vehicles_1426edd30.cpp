#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426edd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452bbdc0.h"

struct class_146219260 *class_146219260::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146219260_vtbl *)((void *)&g_146219260));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = a3;
    this->f0x10_32 = 55;
    return this;
}

struct class_146219260 *class_146219260::deleting_dtor(uint32_t a2)
{
    struct s_1426edd70_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    sub_1426ee2d0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_146219260::vf2(struct s_14102a5b0_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || a2->f0xb8_32 != this->f0xb8_32) {
        return 0;
    }
    return a2->f0xbc_32 == this->f0xbc_32;
}

int32_t sub_1426ede50(void)
{
    return 281;
}

void *sub_1426ede60(struct s_1426ede60_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1426ede60_32 *v2;
    void *v5;
    uint128_t local_18;

    v1 = a1->f0xbc_32;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                local_18 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                sub_144dc3790(&local_18, a2);
                return a2;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return a2;
}

int32_t class_146219260::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v15, v18, v19, v20, v21, v22, v23;
    struct s_1426edef0_32 *v2;
    void *v4, *v7, *v12, *v13;
    struct s_144f3ea40_0 *v14;
    struct s_14060ded0_2 *v16;
    struct s_1426edef0_34 *v17;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        return 246;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return 246;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 246;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 246;
    }
    v8 = this->f0xb8_32;
    if (v8 == 0x1ffff) {
        return 247;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2));
    if ((~v10 & v5) != 0) {
        return 247;
    }
    if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return 247;
    }
    v11 = v2->f0x8_32;
    v12 = ((char *)(v7)) + v3 * v11;
    if (v12 == a2) {
        return 249;
    }
    v13 = ((char *)(v7)) + v11 * v9;
    if (v13 == a2) {
        return 249;
    }
    if ((uint8_t)sub_144db7b40(a2->f0x9c_32) != 0) {
        return 9;
    }
    if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v12)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 9;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(a2->f0x9c_32) + 1616)));
    if (sub_144f3ea40(v14, 398) != 0) {
        return 27;
    }
    if (sub_144f3ea40(v14, 207) != 0) {
        return 28;
    }
    sub_14060d080(((struct class_14620ae90 *)(this)), local_48);
    v15 = this->f0xb8_32;
    if (v15 == 0x1ffff) {
        v16 = NULL;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v16 = NULL;
        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v16 = NULL;
        } else {
            v16 = (struct s_14060ded0_2 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
        }
    }
    sub_1452bbdc0(((struct class_146209ce0 *)(this)), local_58);
    if ((uint8_t)sub_14060c7d0(a2, ((struct s_14005feb0_0 *)(v12)), local_58, v16, ((uint64_t)(local_48)), 0, 0) != 0) {
        return 250;
    }
    v20 = a2->f0xa4_32;
    if ((~v20 & 0x7ffe) == 0) {
        return 1;
    }
    v21 = a2->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v21, v21 >> 16) != 0) {
        v22 = *(uint32_u *)(((char *)(v13)) + 164);
        if ((~v22 & 0x7ffe) != 0) {
            v23 = *(uint32_u *)(((char *)(v13)) + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v23, v23 >> 16) != 0) {
                if ((uint8_t)sub_141147dc0(v21, v20, v23, v22) == 0) {
                    return 509;
                }
            }
        }
    }
    return 1;
}

float class_146219260::vf115(void *a2, void *a3, void *a4)
{
    float v1, v2, v6, v7, v9, v10, v11;
    uint128_t v3, v4, v5, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0.0f;
    } else {
        sub_1452bbdc0(((struct class_146209ce0 *)(this)), &local_38);
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = *(float_u *)&g_1477b1a3c;
        v3 = v_fsub32x4(local_48, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v9 = (as_f32((uint32_t)v8) - v2) / (*(float_u *)&g_1477b1a40 - v2);
        v10 = as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32)));
        v1 = v10 * *(float_u *)&g_1477b1a44;
    }
    *(float_u *)a3 = v1 + *(float_u *)&g_1477b1a48;
    v11 = v1 + *(float_u *)&g_1477b1a4c;
    *(float_u *)a4 = v11;
    return v11;
}

struct class_146219260 *class_146219260::vf140()
{
    struct class_146219260 *v1;

    v1 = (struct class_146219260 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146219260 *)(v1))->ctor(this->f0xb8_32, this->f0xbc_32);
    }
    return v1;
}

void sub_1426ee2d0(struct class_146219260 *a1)
{
    a1->f0xb8_64 = 0x1ffff0001ffff;
    ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
}

void sub_1426ee2f0(struct s_1408710a0_1 *a1, void *a2)
{
    struct s_1426ee2f0_32 *v1;
    uint64_t v2, v3, v7;
    void *v4;
    uint32_t v5, v6, v8, v9;
    uint8_t local_fc[28];
    uint8_t local_e0[192];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = (void *)v1->f0x28_64;
    v5 = (uint32_t)(((uint64_t)a2 - v2) / v3) & 0x1ffff;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v5 << 2));
    if (a1 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = (uint32_t)(((uint64_t)a1 - v2) / v3) & 0x1ffff;
        v7 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    ((struct class_146219260 *)((struct class_146219260 *)local_e0))->ctor(v7, v5 | (v6 & 0xfffe0000));
    v9 = *(uint32_u *)&g_1477b1a38;
    *(uint32_u *)local_fc = 0;
    *(uint16_u *)&local_fc[4] = 0;
    *(uint32_u *)&local_fc[7] = 0;
    *(uint8_t *)&local_fc[11] = 0;
    *(uint64_u *)&local_fc[16] = 0x1444610000;
    *(uint32_u *)&local_fc[24] = 0x1ffff;
    *(uint8_t *)&local_fc[6] = 0;
    *(uint8_t *)local_fc = 1;
    *(uint16_u *)&local_fc[8] = 257;
    *(uint32_u *)&local_fc[12] = v9;
    sub_1408710a0(local_e0, a1, ((struct s_1408710a0_2 *)(local_fc)));
    sub_1426ee2d0(((struct class_146219260 *)(local_e0)));
    return;
}
