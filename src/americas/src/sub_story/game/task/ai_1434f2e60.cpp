#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f2e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_1411dda40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_141442080.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/audio/audio_1443b8220.h"
#include "americas/src/sub_story/game/task/ai_1443b9da0.h"
#include "americas/src/sub_story/game/task/ai_1443b9e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1455be840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1434f2e60(struct class_146415e10 *a1, struct class_146415e10 *a2)
{
    void *v1;
    int64_t v2;
    uint128_t v3;
    uint128_t local_38;

    a2->f0x2b0_32 = a1->f0x2b0_32;
    if ((void *)a2 != a1) {
        sub_145302dc0(((char *)((void *)a2)) + 752, ((struct s_1400016d0_33 *)(a1->f0x2f0_64)));
        sub_145302dc0(((char *)((void *)a2)) + 760, ((struct s_1400016d0_33 *)(a1->f0x2f8_64)));
    }
    if ((int32_t)a1->f0x340_32 >= 1) {
        v1 = ((char *)((void *)a1)) + 780;
        v2 = 0;
        do {
            v3 = *(uint32_u *)v1;
            local_38 = *(uint128_t *)(((char *)(v1)) - 12);
            sub_1411eba70(((struct class_146415300 *)(a2)), ((struct s_14001b020_1 *)(&local_38)), v3);
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 16;
        } while (v2 < (int32_t)a1->f0x340_32);
    }
    sub_1443b8220(((struct class_1465f5630 *)(a1)), ((struct class_1465f5630 *)(a2))); return;
}

void sub_1434f2f10(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765780));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_148765780 = 0;
    return;
}

void sub_1434f2f50(void *a1, uint128_t a2, struct s_1411f0a40_1 *a3)
{
    uint8_t local_5ca8[32];

    __chkstk();
    sub_140edc170(((struct s_140edc170_0 *)(local_5ca8)), a2);
    sub_1411f0a40(a2, a3, local_5ca8);
    *(uint128_t *)a1 = *(uint128_t *)&local_5ca8[16];
    return;
}

int8_t sub_1434f2fb0(struct s_1434f2fb0_0 *a1, float a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v4;
    uint128_t v3, v6, v7, v8, v9;
    float v5, v10, v11;
    bool v12;

    if (a1 == NULL) {
        rax = 0;
        return rax;
    }
    v1 = a1->f0x965_8;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        rax = 0;
        return rax;
    }
    v2 = (uint64_t)((uint32_t)v1 << 4) - 32;
    v3 = *(uint128_t *)a1;
    v4 = 0;
    v5 = 0.0f;
    for (;;) {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + v4 + 16);
        v7 = v_fsub32x4(v6, v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v5 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10) & (uint32_t)-(int32_t)(1.1754944e-38f <= v10)) + v5;
        v12 = v5 > a2;
        rax = (rax & 0xffffffffffffff00) | (uint8_t)v12;
        if (__builtin_expect(!!(v12), 1)) {
            return rax;
        }
        if (v2 != v4) {
            v3 = v6;
            v4 = v4 + 16;
        } else {
            break;
        }
    }
    return rax;
}

int8_t sub_1434f30a0(struct s_1434f30a0_0 *a1, void *a2, void *a3)
{
    struct s_1434f30a0_32 *v1;
    int16_t v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t v5;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        return 0;
    }
    v1 = (struct s_1434f30a0_32 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0x2b1_8 & 4) != 0) {
        return 0;
    }
    v2 = a1->f0x3b6_16;
    v3 = v1->f0x965_8;
    if (v2 < 1 || (uint32_t)v2 >= v3) {
        v4 = (int64_t)v2 + 1;
        if ((int32_t)v4 >= v3) {
            return 0;
        }
        v5 = *(uint128_t *)(((char *)((void *)v1)) + ((int64_t)v2 << 4));
    } else {
        v5 = *(uint128_t *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)((int32_t)v2 - 1) << 4));
        v4 = (uint32_t)v2;
    }
    *(uint128_t *)a2 = v5;
    *(uint128_t *)a3 = *(uint128_t *)((v4 << 4) + a1->f0x2c0_64);
    return 1;
}

int32_t sub_1434f3130(struct s_1434f3130_0 *a1, void *a2, uint64_t a3)
{
    struct s_1434f3130_32 *v1;
    uint8_t v2;
    int16_t v3;
    uint64_t v4;
    uint32_t v5, v10, v12;
    int32_t v6, v7, v8, v9, v11;
    uint8_t local_d28[48];
    uint128_t local_ce8;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint8_t local_c98[16];
    uint8_t local_c88[3152];

    *(uint128_t *)&local_c88[3136] = 0;
    v1 = (struct s_1434f3130_32 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x965_8;
    if (v2 == 0) {
        return 0;
    }
    local_cb8 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_cb8, &local_ce8);
    v3 = a1->f0x3b6_16;
    v4 = sub_1455be840(v1, ((struct s_1402c1040_0 *)(local_c88)), 0, (v3 > 1 ? (uint32_t)(uint16_t)v3 : 1) - 1, v2, 0x40800000, 0xffffffff);
    *(uint32_u *)&local_c88[3120] = v4;
    if ((uint32_t)v4 == 0) {
        v5 = 0;
    } else {
        local_cc8 = local_ce8;
        *(uint128_u *)&local_d28[32] = 0;
        v5 = (uint32_t)sub_141442080(local_c88, (uint32_t)v4, &local_cc8, ((char *)((void *)a1)) + 912, *(uint64_u *)&local_d28[32], *(uint64_u *)&local_d28[40]);
    }
    a1->f0x3b4_16 = v5;
    v6 = (uint32_t)v4 - 1;
    v7 = a1->f0x3bb_8;
    v8 = (int16_t)v5;
    if (*(int32_u *)(local_d28 + (int64_t)(int16_t)v5 * 48 + 176) >= v7 || v6 <= v8) {
        v9 = v8;
    } else {
        do {
            v10 = v5 + 1;
            v11 = (int16_t)v10;
            v5 = v10;
        } while (*(int32_u *)(local_d28 + (int64_t)(int16_t)v5 * 48 + 176) < v7 && v6 > v11);
        a1->f0x3b4_16 = v10;
        v9 = v11;
        v5 = v10;
    }
    v12 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v6 > v9);
    if (v6 <= v9) {
        return v12;
    }
    local_ca8 = local_ce8;
    local_cd8 = u128(0x4080000040800000, 0x4080000040800000);
    sub_1434f32e0((uint16_t)v5, local_c88, (uint32_t)v4, &local_ca8, ((uint64_t)(&local_cd8)), a3, ((uint64_t)(local_c98)));
    return v12;
}

void sub_1434f32e0(int16_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v4, *v24;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v29, v30, v31, v32, v33;
    uint32_t v25, v26, v27, v28;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a5;
    if ((v_fcmp_une32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v1 = 0;
        *(uint128_t *)v2 = *(uint128_t *)a4;
    } else {
        if ((v_fcmp_uge32x4(0, v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v4 = ((char *)(a2)) + (int64_t)a1 * 48;
            v5 = *(uint128_t *)v4;
            v6 = *(uint128_t *)(((char *)(v4)) + 48);
            v7 = v_fsub32x4(v6, v5);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, *(uint128_u *)a4), v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = rcpps(v12);
            v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = v_fmuladd32x4(v7, v_fcmp_olt32x4(v13, v15) & v_select32x4(v_fcmp_olt32x4(v15, v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v13), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
            v17 = v_fsub32x4(v6, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v3, v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v23 = 0;
            } else {
                v24 = ((char *)(v4)) + 96;
                v25 = a3 - a1 - 2;
                v23 = 0;
                for (;;) {
                    v26 = *(uint32_u *)(((char *)(v24)) - 28);
                    v27 = v25 - 1;
                    v23 = v_fadd32x4(v22, v23);
                    v28 = v25 == 0;
                    if (((v26 & 0x1006f) == 0 ? v28 : (((uint8_t)v26 & 0x60) == 0 ? v28 : v28 + 2)) != 0) {
                        *(uint128_t *)v2 = v6;
                        *(uint128_t *)v1 = v23;
                        return;
                    }
                    v3 = v_fsub32x4(v3, v22);
                    if ((v_fcmp_uge32x4(0, v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(uint128_t *)v2 = *(uint128_t *)(((char *)(a2)) + (int64_t)(int32_t)(a3 - 1) * 48);
                        *(uint128_t *)v1 = v23;
                        return;
                    }
                    v29 = *(uint128_t *)v24;
                    v17 = v_fsub32x4(v29, v6);
                    v30 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = rsqrtps(v32);
                    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32);
                    if ((v_fcmp_ugt32x4(v3, v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v24 = ((char *)(v24)) + 48;
                        v25 = v27;
                        v6 = v29;
                    } else {
                        v16 = v6;
                        break;
                    }
                }
            }
            *(uint128_t *)v2 = v_fmuladd32x4(v17, v_fmul32x4(rcpps(v22), v3), v16);
            *(uint128_t *)v1 = v_fadd32x4(v23, v3);
            return;
        }
        v23 = 0;
        *(uint128_t *)v2 = *(uint128_t *)(((char *)(a2)) + (int64_t)(int32_t)(a3 - 1) * 48);
        *(uint128_t *)v1 = v23;
    }
    return;
}

struct class_146415950 *class_146415950::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_146415950_vtbl *)((void *)&g_146415950));
    this->f0x1e0_32 = 4000;
    this->f0x1ec_16 = 0;
    this->f0x1e4_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf5;
    if ((*(uint8_t *)&g_14a95502e & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x20000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x20000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x20000000000000);
    }
    return this;
}

struct class_146415950 *class_146415950::deleting_dtor(uint32_t a2)
{
    struct s_1434f35f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1434f3fc0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_146415950 *class_146415950::vf4()
{
    struct s_1434f36c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146415950 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_146415950 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146415950 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146415950::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1434f3890_1 *v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        v1 = (struct s_1434f3890_1 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_1434f3890(this, v1);
            }
            break;
        case 1:
            if (a3 == 1) {
                return sub_1434f3aa0(this, v1);
            }
            break;
        case 2:
            if (a3 == 1) {
                return sub_1434f3c00(this, v1);
            }
            break;
        case 3:
            if (a3 == 1) {
                return sub_1434f3c80(this);
            }
            break;
        case 4:
            if (a3 == 1) {
                return sub_1434f3c80(this);
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    return 0;
}

int32_t class_146415950::vf28()
{
    uint32_t v1, v3;
    struct s_1434f37e0_33 *v2;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1434f37e0_33 *)sub_145238d70(v1);
    if (v2->f0x58_32 != -1 && v2->f0x5c_32 != 0xffff) {
        if ((v2->f0x74_8 & 8) == 0) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    v4 = ((uint64_t)(((char *)(sub_144e371c0(v1))) + 20));
    *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void class_146415950::vf33()
{
    if (this->f0x1f0_32 != 0) {
        sub_140255b70();
        this->f0x1f0_32 = 0;
    }
    if (this->f0x1f4_32 != 0) {
        sub_140255b70();
        this->f0x1f4_32 = 0;
    }
    return;
}

void *sub_1434f3880(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 464);
    return a2;
}

int32_t sub_1434f3890(struct class_146415950 *a1, struct s_1434f3890_1 *a2)
{
    void *v1;
    uint128_t v2, v5, v6, v7, v8, v9;
    struct s_1434f3890_32 *v3;
    uint8_t v4;
    uint32_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    if (a1->f0x1f0_32 != 0) {
        sub_140255b70();
        a1->f0x1f0_32 = 0;
    }
    if (a1->f0x1f4_32 != 0) {
        sub_140255b70();
        a1->f0x1f4_32 = 0;
    }
    v1 = ((char *)((void *)a2)) + 112;
    local_78 = *(uint128_t *)v1;
    sub_144dc3790(&local_78, &local_98);
    v2 = *(uint128_t *)(sub_144fa1860(a2->f0x9c_32) + 5120);
    v3 = (struct s_1434f3890_32 *)sub_1443b9e10(a1);
    VCALL(v3, 6)(v3, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = local_48;
    v4 = v3->f0x70_8;
    if (v4 == 0) {
        v5 = v_fadd32x4(v2, u128(0xba83126fba83126f, 0xba83126fba83126f));
        v6 = v_fadd32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, 0) & v_fcmp_ole32x4(0, v6)) & 7) == 0) goto L_b11;
        v7 = v_fsub32x4(local_98, v2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) goto L_b11;
        v3->f0x70_8 = 1;
    } else if (v4 != 1) {
        v5 = v_fadd32x4(v2, u128(0xba83126fba83126f, 0xba83126fba83126f));
        v6 = v_fadd32x4(v2, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        goto L_b11;
    }
    local_88 = *(uint128_t *)v1;
    sub_144dc3790(&local_88, local_58);
    a1->f0x1f4_32 = (uint32_t)sub_143a8ebe0(local_58, a2);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), 1000);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    return 0;
L_b11:
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, 0) & v_fcmp_ole32x4(0, v6)) & 7) == 0) {
        return 1;
    }
    v10 = a1->f0x1e0_32;
    a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1e8_32 = v10;
    a1->f0x1ec_8 = 1;
    local_68 = v2;
    sub_1434f3e70(a1, &local_68);
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    return 0;
}

int32_t sub_1434f3aa0(struct class_146415950 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_78[15];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if ((a1->f0xca_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x1f4_32 == 0) {
        return 1;
    }
    v1 = (uint32_t)sub_1434f3f50(a1);
    if (!(v1 == 0)) {
        if (v1 != 1) {
            return 1;
        }
        if (a1->f0x1f8_8 != 1) {
            return 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_78[7] = 0;
            *(uint64_u *)local_78 = 0;
        }
        *(uint8_t *)&local_78[2] = 2;
        v2 = (void *)sub_1443b9da0(a1);
        local_68 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_68, local_48);
        VCALL(v2, 6)(v2, local_58);
        a1->f0x1f0_32 = (uint32_t)sub_143a8e9e0(local_58, local_48, ((struct s_140edb250_38 *)(local_78)), 8.0f, ((uint64_t)(a2)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), 1000);
        a1->f0xca_8 = a1->f0xca_8 | 2;
    } else {
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), 1000);
    }
    return 0;
}

int32_t sub_1434f3c00(struct class_146415950 *a1, void *a2)
{
    uint32_t v1;
    uint128_t local_18;

    if ((a1->f0xca_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x1f0_32 == 0) {
        return 1;
    }
    v1 = (uint32_t)sub_1434f3d10(a1, a2);
    if (v1 == 0) {
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), 1000);
    } else {
        if (v1 != 1) {
            return 1;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 464);
        sub_1434f3e70(a1, &local_18);
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    return 0;
}

int32_t sub_1434f3c80(struct class_146415950 *a1)
{
    uint32_t v1, v2, v4;
    int32_t v3;
    void *v5;
    uint8_t local_14[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    if (__builtin_expect(!!(a1->f0x1ec_8 != 1), 1)) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (a1->f0x1ed_8 == 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        v2 = a1->f0x1e4_32;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x1e4_32 = v4;
        a1->f0x1ed_8 = 0;
        v2 = v4;
        v3 = v4;
    }
    if ((int32_t)(v2 + a1->f0x1e8_32) <= v3) {
        v5 = (void *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, 0, 0, local_14)   != 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int32_t sub_1434f3d10(struct class_146415950 *a1, void *a2)
{
    uint32_t v1, v2;
    int32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_488[44];
    uint32_t local_45c;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[1040];

    v1 = (uint32_t)sub_140255b50(a1->f0x1f0_32);
    if (v1 == 2) {
        v2 = 2;
    } else {
        if (v1 != 1) {
            return 0;
        }
        local_45c = 0;
        if ((uint32_t)sub_1411dda40(a1->f0x1f0_32, &local_45c, local_438, 0, 0) != 0) {
            v2 = 2;
            a1->f0x1f0_32 = 0;
            return v2;
        }
        v3 = local_45c;
        if (!(v3 < 2)) {
            v5 = *(uint128_t *)(local_488 + ((uint64_t)(uint32_t)(v3 - 1) << 4) + 80);
            v6 = v_fsub32x4(*(uint128_t *)(local_488 + ((uint64_t)(uint32_t)(v3 - 2) << 4) + 80), v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            v11 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
            v4 = v_fadd32x4(v_fcmp_olt32x4(0, v9) & v_fmul32x4(v6, v_fadd32x4(v11, v11)), v5);
        } else {
            if (v3 != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 464) = *(uint128_t *)(local_438 + ((int64_t)v3 << 4) - 16);
                v2 = 1;
                a1->f0x1f0_32 = 0;
                return v2;
            }
            local_458 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_458, &local_448);
            v4 = v_fadd32x4(local_448, *(uint128_u *)(((char *)(a2)) + 80));
        }
        *(uint128_t *)(((char *)((void *)a1)) + 464) = v4;
        v2 = 1;
    }
    a1->f0x1f0_32 = 0;
    return v2;
}

void sub_1434f3e70(struct class_146415950 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint128_t local_388;
    uint8_t local_378[16];
    uint8_t local_368[760];
    uint64_t local_58;
    uint8_t local_50[12];

    v1 = a1->f0x1e0_32;
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0x1e4_32 = v2;
    a1->f0x1e8_32 = v1;
    a1->f0x1ec_8 = 1;
    local_388 = *(uint128_t *)a2;
    ((int32_t (*)(FD_ANYARGS))sub_140e76d90)(a1, local_378, (uint8_t)v2);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_368))->ctor(((struct s_140007b80_0 *)(local_378)), &local_388);
    *(uint32_u *)&local_368[756] = 0x3e800000;
    *(uint32_u *)&local_50[8] = 0x447a0000;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_368)), 0);
    *(ptr_u *)local_368 = (void *)&g_1466e5460;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_50));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, local_50);
    }
    *(uint64_u *)local_50 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_58;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_58);
    }
    return;
}

int32_t sub_1434f3f50(struct class_146415950 *a1)
{
    uint32_t v1, v2;
    uint32_t local_c;

    v1 = (uint32_t)sub_140255b50(a1->f0x1f4_32);
    if (v1 == 2) {
        v2 = 2;
    } else {
        if (v1 != 1) {
            return 0;
        }
        if ((uint32_t)sub_143a8ecb0(a1->f0x1f4_32, &local_c) != 0) {
            v2 = 2;
        } else {
            a1->f0x1f8_8 = 64.0f >= as_f32(local_c);
            v2 = 1;
        }
    }
    a1->f0x1f4_32 = 0;
    return v2;
}

void sub_1434f3fc0(struct class_146415950 *a1)
{
    if (a1->f0x1f0_32 != 0) {
        sub_140255b70();
        a1->f0x1f0_32 = 0;
    }
    if (a1->f0x1f4_32 != 0) {
        sub_140255b70();
        a1->f0x1f4_32 = 0;
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

struct class_146415e10 *class_146415e10::vf4()
{
    struct s_1434f4010_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146415e10 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_146415e10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146415e10 *)(v10))->deleting_dtor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            sub_1434f2e60(this, v10);
            *(uint128_t *)(((char *)((void *)v10)) + 592) = *(uint128_t *)(((char *)((void *)this)) + 592);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
