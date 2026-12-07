#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143615380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030bd60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c060.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/text/text_145a82820.h"

struct class_146475b60 *sub_143615380(void)
{
    struct class_146475b60 *v1;

    v1 = (struct class_146475b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146475b60 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436153b0(uint64_t a1, struct class_146475b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146475b60 *)(a2))->ctor(); return;
}

struct class_146475b60 *class_146475b60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146475b60_vtbl *)((void *)&g_146475b60));
    this->f0x10_64 = 0;
    return this;
}

struct class_146475b60 *class_146475b60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_146475b60::vf1(struct s_143615410_1 *a2)
{
    struct s_143615410_32 *v1;
    struct s_143615410_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143615410_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146475c70 *)((struct class_146475c70 *)v11))->ctor(a2, this);
            return (uint64_t)v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int8_t class_146475b60__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x5e443fec);
}

void *class_146475b60__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5e443fec;
    return a2;
}

struct class_14659e650 *class_146475b60__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b58f90));
}

struct class_146475c70 *class_146475c70::ctor(void *a2, struct class_146475b60 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_146475c70_vtbl *)((void *)&g_146475c70));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}

int8_t class_146475c70__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0x84ae8189);
}

void *class_146475c70__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x84ae8189;
    return a2;
}

struct class_146475c70 *class_146475c70::vf3(uint32_t a2)
{
    struct s_143615590_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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

uint64_t sub_143615660(struct s_143615660_0 *a1)
{
    struct s_143615660_32 *v1;
    struct class_146647b80 *v2, *v8, *v14;
    struct class_146641380 *v3;
    uint64_t v4, v6, v11, v13;
    void *v5, *v10, *v12;
    struct s_140118360_2 *v7;
    int16_t v9;
    struct class_1465b9380 *v15;
    uint32_t local_3c;

    v1 = (struct s_143615660_32 *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_141502c50(v1);
    }
    v2 = (struct class_146647b80 *)sub_144f97130(56);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_146647b80 *)(v2))->ctor();
    }
    a1->f0x18_64 = (uint64_t)v2;
    v1->f0x0_32 = 11;
    v3 = (struct class_146641380 *)sub_144f97130(48);
    ((struct class_146641380 *)(v3))->ctor();
    a1->f0x20_64 = (uint64_t)v3;
    v1->f0x8_64 = (uint64_t)v3;
    *(uint64_u *)(((char *)((void *)v3)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v3)) + 40) = 0x3f8000003f800000;
    v4 = a1->f0x8_64 + 16;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_140118360_2 *)VCALL(v5, 2)(v5);
        v6 = ((uint64_t)(sub_141153a10(((void *)(*(uint64_u *)v4)), v7)));
        v3 = (struct class_146641380 *)a1->f0x20_64;
    }
    v3->f0x10_64 = v6;
    VCALL(a1, 1)(a1, &local_3c);
    *(uint32_u *)(a1->f0x18_64 + 8) = local_3c;
    v8 = (struct class_146647b80 *)a1->f0x18_64;
    v9 = v8->f0x20_16;
    v10 = (void *)v8->f0x18_64;
    if (__builtin_expect(!!(v9 != v8->f0x22_16), 0)) {
        v11 = v9;
        v12 = v10;
    } else {
        v13 = (uint64_t)v9 << 3;
        v12 = (void *)sub_144d9c140(8, v13 + 128);
        memcpy(v12, v10, v13);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v8->f0x22_16 = v9 + 16;
        v8->f0x18_64 = (uint64_t)v12;
        v11 = v8->f0x20_16;
    }
    v8->f0x20_16 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3)) = v1;
    v14 = (struct class_146647b80 *)a1->f0x18_64;
    v14->f0xc_32 = 1;
    v15 = (struct class_1465b9380 *)v14->vt->vf1__purecall(v14);
    a1->f0x28_64 = (uint64_t)v15;
    return v15->vt->vf5(v15);
}

int8_t class_146475c70::vf5()
{
    struct s_1436157d0_32 *v1;
    void *v2, *v8, *v43;
    struct s_1436157d0_33 *v3;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42;
    struct s_1436157d0_34 *v6;
    struct s_144fde660_0 *v7;
    uint64_t v37;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_128[32];
    uint8_t local_f8[64];

    v1 = (struct s_1436157d0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)this->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1436157d0_33 *)sub_14522c450(v1->f0x9c_32);
    if (v3 == NULL) {
        local_178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_178, &local_188);
        v4 = local_188;
        v5 = v4;
    } else {
        v6 = (struct s_1436157d0_34 *)v3->f0x10_64;
        local_168 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_168, &local_188);
        if (v6 == NULL) {
            v4 = local_188;
            v5 = v4;
        } else {
            v7 = (struct s_144fde660_0 *)VCALL(v6, 22)(v6, &local_188);
            v8 = (void *)v6->f0x780_64;
            VCALL(v8, 5)(v8, local_f8);
            v9 = *(uint128_t *)local_f8;
            v10 = *(uint128_t *)&local_f8[16];
            v11 = *(uint128_t *)&local_f8[32];
            v12 = *(uint32_u *)&local_f8[40];
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = *(uint128_t *)&local_f8[48];
            v15 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
            v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
            v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
            v19 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
            v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = rsqrtps(v20);
            v22 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
            v23 = v_fadd32x4(v22, v17);
            v24 = v_fsub32x4(v22, v17);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
            v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
            v28 = (uint32_t)v25;
            v29 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v10, v10, v_fmul32x4(v11, v11)));
            v30 = *(uint32_u *)local_f8;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(uint32_u *)&local_f8[20];
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = (uint32_t)v_fcmp_olt32x4(0, v19);
            *(uint128_t *)local_158 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v13) & v_fcmp_olt32x4(v33, v13), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
            v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35), v14));
            v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
            v38 = rsqrtps(v29);
            *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
            *(uint128_t *)&local_158[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v29);
            sub_140cf6220(v7, ((struct s_14007c4d0_32 *)(local_128)), local_158, 0);
            v39 = *(uint128_t *)&local_128[16];
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
            v5 = local_188;
            v2 = (void *)this->f0x20_64;
        }
    }
    v41 = v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    if ((~(uint8_t)movemask32x4(v41) & 7) == 0) {
        v42 = v_fsub32x4(v4, v5);
    } else {
        v42 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = v42;
    *(uint128_t *)(((char *)(v2)) + 32) = v42;
    v43 = (void *)this->f0x28_64;
    VCALL(v43, 8)(v43, v4, v41, u128(0x7f8000007f800000, 0x7f8000007f800000));
    return 1;
}

uint64_t sub_143615b90(struct s_143615b90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    return VCALL(v1, 9)(v1);
}

void class_146475c70::ctor_2()
{
    void *v1, *v2;

    this->vt = ((struct class_146475c70_vtbl *)((void *)&g_146475c70));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

void class_146475b60::dtor()
{
    void *v1;

    this->vt = ((struct class_146475b60_vtbl *)((void *)&g_146475b60));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
