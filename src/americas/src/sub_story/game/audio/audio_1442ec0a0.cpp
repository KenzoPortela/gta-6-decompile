#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ec0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/control/control_140d26940.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_1442c9120.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465caa80 *class_1465d5af0__vf4(uint64_t a1, uint64_t a2)
{
    struct s_1442ec0a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465caa80 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465caa80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465caa80 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14659e650 *class_1465d5af0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6fa0));
}

struct class_1465caa80 *class_1465caa80::ctor(uint64_t a2)
{
    v256_t v1;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1465caa80_vtbl *)((void *)&g_1465caa80));
    sub_140c8c270(((struct class_1461bf888 *)(((char *)((void *)this)) + 32)));
    sub_141317f00(((char *)((void *)this)) + 192);
    v1 = *(v256_t *)&g_14617b5c0;
    this->f0xcc_64 = 0x400000000;
    this->f0xd4_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 216) = v1;
    this->f0xf8_32 = 0xbf800000;
    this->f0xfc_8 = 34;
    this->f0xfd_8 = this->f0xfd_8 & 0xc0;
    return this;
}

int8_t class_1465caa80__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0x29432610);
}

void *class_1465caa80__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x29432610;
    return a2;
}

struct class_1465caa80 *class_1465caa80::vf3(uint32_t a2)
{
    struct s_1442ec200_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint128_t class_1465caa80::vf4(void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(a2, a3);
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = *(uint128_t *)(((char *)((void *)this)) + 144);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
        v9 = (uint64_t)v8;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8), v_fsub32x4(v2, local_38));
        v1 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    }
    this->f0xf4_32 = v1;
    return v1;
}

uint64_t class_1465caa80::vf6()
{
    struct s_1442ec3c0_33 *v1;
    int32_t v2, v7, v9, v10, v13;
    struct s_1442ec3c0_34 *v3;
    uint64_t v4, v6, v11, v12, v14, v33;
    int32_t v5;
    struct s_1442ec3c0_35 *v8;
    uint128_t v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v35;
    float v17, v31, v32;
    struct s_144fb8210_0 *v34;
    uint128_t local_68;
    uint64_t local_58;
    uint128_t local_48;

    sub_140e77c50(((struct s_140e77940_0 *)(((char *)((void *)this)) + 32)));
    this->f0xfd_8 = this->f0xfd_8 & 0xdf;
    v1 = (struct s_1442ec3c0_33 *)sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442ec3c0_34 *)sub_144da10f0(v2);
    if (v3 == NULL || (v3->f0x3c0_8 & 8) == 0) {
        v4 = __clobbered_r8;
    } else {
        v5 = v3->f0x3b8_32;
        if (v5 < 1) {
            v4 = __clobbered_r8;
        } else {
            v6 = 0;
            do {
                v7 = (uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v6 << 2) + 850) << 16;
                if (__builtin_expect(!!(v7 == 0x430000), 1)) {
                    v4 = v7;
                    goto L_b10;
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
            v4 = v7;
        }
    }
    v8 = (struct s_1442ec3c0_35 *)sub_144e371c0(v2);
    if (v8 != NULL) {
        if (v8->f0x54_f32 > 0.1f) {
            v8->f0x62_8 = 1;
        }
    }
L_b10:
    if (__builtin_expect(!!(*(int32_u *)&g_149a9f9e8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149a9f9e8);
        if (*(uint32_u *)&g_149a9f9e8 != -1) {
            v4 = __clobbered_r8;
        } else {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a9f9b0))->ctor(0x5ab11fa3);
            *(ptr_u *)&g_149a9f9b0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_149a9f9e0 = 0;
            v9 = *(uint32_u *)&g_149a9f9bc;
            if ((*(uint64_u *)&g_149a9f9d0 | *(uint64_u *)&g_149a9f9c0) == 0) {
                v10 = *(uint32_u *)&g_149a9f9b8;
            } else {
                v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a9f9d8))(&g_149a9f9c0);
            }
            *(uint8_t *)&g_149a9f9e0 = (uint8_t)sub_1409d3e70(v10 + v9, 0);
            atexit(sub_1442ec6a0);
            sub_1455db934(&g_149a9f9e8);
            v4 = __clobbered_r8;
        }
    }
    v11 = sub_140e789a0(this->f0x3c_32);
    if ((uint8_t)v11 == 0) {
        return v11;
    }
    v12 = sub_1442c47b0(this->f0xc8_32);
    if ((uint8_t)v12 == 0) {
        return v12;
    }
    v13 = v1->f0x9c_32;
    v14 = sub_140a39500(v13);
    if ((uint8_t)v14 == 0) {
        return v14;
    }
    v15 = *(uint128_t *)(((char *)((void *)this)) + 112);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v16 = v_fsub32x4(v15, local_48);
    if (*(uint8_t *)&g_149a9f9e0 != 1) {
        v17 = this->f0xf4_f32;
        if (__builtin_expect(!!(v17 == 0.0f), 1)) {
            return v14;
        }
        v18 = *(uint128_t *)(((char *)((void *)this)) + 144);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v24 = (uint64_t)v23;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23), v16);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = 0.0f;
        v32 = as_f32((uint32_t)v30) * v17;
        v33 = (uint64_t)&local_48;
    } else {
        v34 = (struct s_144fb8210_0 *)sub_144ecfea0(sub_144d9f7c0(v13));
        v4 = (v4 & 0xffffffffffffff00) | 1;
        v14 = sub_144fb81a0(v34, &local_58, 1);
        v35 = v_fmul32x4((uint128_t)local_58, v16);
        v31 = 0.0f;
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v33 = __clobbered_rdx;
    }
    if (v31 > v32) {
        return sub_1442c9230(this, v33, v4);
    }
    return v14;
}

uint64_t sub_1442ec6a0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a9f9b0))->dtor();
}

void class_1465caa80::ctor_2()
{
    int32_t v1;
    struct s_1442ec6b0_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_1465caa80_vtbl *)((void *)&g_1465caa80));
    v1 = this->f0xd4_32;
    if (v1 >= 0) {
        sub_142bf2990((uint32_t)v1);
        this->f0xd4_32 = 0xffffffff;
    }
    v2 = (struct s_1442ec6b0_32 *)this->f0xc0_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}
