#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69bc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_1453beb80.h"
#include "americas/src/sub_story/game/network/network_1453bf040.h"
#include "americas/src/sub_story/game/network/network_1453bf950.h"
#include "americas/src/sub_story/game/network/network_1453bfe70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6490.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/system/system_145e571c0.h"
#include "americas/src/sub_story/game/text/text_145f19ab0.h"
#include "americas/src/sub_story/game/text/text_145f19b40.h"

struct class_1466321a0 *class_1466321a0::ctor(struct class_146568df0 *a2, struct class_146636ef0 *a3)
{
    struct class_14663bde0 *v1;
    struct class_146632198 *v2, *v3;
    uint32_t local_1c;

    this->f0x8_32 = 1;
    this->vt = ((struct class_1466321a0_vtbl *)((void *)&g_146634228));
    this->f0x10_64 = (uint64_t)&g_146634230;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->vt = ((struct class_1466321a0_vtbl *)((void *)&g_1466321a0));
    this->f0x10_64 = (uint64_t)&g_1466321b0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    this->f0x58_64 = (uint64_t)a2;
    this->f0x60_64 = 0;
    this->f0x80_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_1c = 71;
        v2 = (struct class_146632198 *)v1->vt->vf14__purecall(v1, this, 280, &local_1c);
        ((struct class_146632198 *)(v2))->ctor(a3);
        v3 = (struct class_146632198 *)this->f0x60_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_14503e5c0(((struct class_146568df0 *)(v3)));
        }
        this->f0x60_64 = (uint64_t)v2;
        sub_140775830(this);
    }
    sub_1453beb80(this);
    return this;
}

void sub_140773310(struct s_140773310_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x30_64 == 0) {
        return;
    }
    v1 = 16;
    v2 = 0;
    do {
        v3 = a1->f0x28_64 + v1;
        if (*(uint32_u *)(v3 - 4) != 0) goto continue_b4;
        if (__builtin_expect(!!((uint8_t)sub_140773ec0(((struct s_140773ec0_0 *)(a1)), *(uint32_u *)(v3 - 16)) != 0), 0)) {
            *(uint32_u *)v3 = 1;
        }
    continue_b4:
        v2 = v2 + 1;
        v1 = v1 + 20;
    } while (v2 < a1->f0x30_64);
    return;
}

void *class_146632120::vf6(void *a2, struct s_1407755c0_2 *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140773400(&local_38, ((struct class_1466345d0 *)(((char *)(v1)) + 72)), a3);
        sub_140773400(&local_48, ((struct class_1466345d0 *)(this->f0x50_64 + 176)), a3);
        v2 = local_48;
        v3 = local_38;
        *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(v2, v3), v_shuffle32x4(v3, v2, 4, 5, 2, 3), v_shuffle32x4(v2, v3, 4, 5, 2, 3));
    } else {
        sub_140773400(a2, ((struct class_1466345d0 *)(this->f0x48_64)), a3);
    }
    return a2;
}

void sub_140773400(void *a1, struct s_140773400_1 *a2, struct s_1407755c0_2 *a3)
{
    *(uint64_u *)a1 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)(a1)) + 8) = 0xf149f2caf149f2ca;
    sub_140773470(a2, a3, a1, 0);
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   != 0), 0)) {
        VCALL(a2, 7)(a2);
        sub_1407753a0(a2, a3, a1); return;
    }
    return;
}

int32_t sub_140773460(struct s_140773460_0 *a1)
{
    return a1->f0x2c_32;
}

void sub_140773470(struct s_140773470_0 *a1, struct s_1453bf040_1 *a2, void *a3, uint32_t a4)
{
    uint8_t local_94[8];
    uint8_t local_88[24];
    uint8_t local_70[53];

    *(uint32_u *)local_70 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    *(v256_u *)&local_70[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_70[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_70[48] = 0x3f800000;
    *(uint8_t *)&local_70[52] = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_70, local_88, local_94)   == 0) {
        return;
    }
    do {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if (a4 == 2 || *(uint32_u *)local_94 != *(uint32_u *)&local_94[4]) goto L_140773501;
        } else if ((*(uint32_u *)local_94 == 0) ^ (*(uint32_u *)&local_94[4] == 0)) goto L_140773501;
        VCALL(a1, 10)(a1, local_70);
        continue;
    L_140773501:
        sub_1453bf040(a1, a2, ((struct s_1453bf950_1 *)(local_70)), ((struct s_14070b120_2 *)(local_88)), ((uint64_t)(a3)));
    } while (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_70, local_88, local_94)   != 0);
    return;
}

int32_t sub_140773560(struct s_140773560_0 *a1, struct s_140773560_1 *a2, struct s_140773560_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v6, v7, v9, v11, v13, v15;
    void *v2;
    uint8_t v3;
    uint64_t v8, v10, v12, v14, v16;
    int32_t v17, v18;

    v1 = a2->f0x0_32;
    v2 = *(ptr_u *)a1->f0x18_64;
    v3 = *(uint8_t *)(((char *)(v2)) + v1);
    v4 = (uint32_t)v3 >> 1;
    if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
        v5 = 2;
        v6 = v4 | ((uint32_t)*(uint8_t *)(((char *)(v2)) + (v1 + 1)) << 7);
    } else {
        v5 = 1;
        v6 = v4;
    }
    v7 = v5 + v1;
    a2->f0x0_32 = v7;
    if (v6 != 0) {
        v8 = sub_140773860(v2, v7, a4);
        v9 = (uint32_t)v8 + a2->f0x0_32;
        a2->f0x0_32 = v9;
        v10 = sub_140773860(((void *)(*(uint64_u *)a1->f0x18_64)), v9, ((char *)(a4)) + 4);
        v11 = (uint32_t)v10 + a2->f0x0_32;
        a2->f0x0_32 = v11;
        v12 = sub_140773860(((void *)(*(uint64_u *)a1->f0x18_64)), v11, ((char *)(a4)) + 8);
        v13 = (uint32_t)v12 + a2->f0x0_32;
        a2->f0x0_32 = v13;
        v14 = sub_140773660(((void *)(*(uint64_u *)a1->f0x18_64)), v13, ((char *)((void *)a2)) + 4);
        v15 = (uint32_t)v14 + a2->f0x0_32;
        a2->f0x0_32 = v15;
        v16 = sub_140773660(((void *)(*(uint64_u *)a1->f0x18_64)), v15, ((char *)((void *)a2)) + 8);
        a2->f0x0_32 = a2->f0x0_32 + (uint32_t)v16;
        v17 = a2->f0x4_32;
        v18 = a2->f0x8_32;
        a2->f0xc_32 = v17;
        a2->f0x10_32 = v18;
        a3->f0x0_f32 = (float)v17 * a1->f0x20_f32;
        a3->f0x4_f32 = (float)v18 * a1->f0x20_f32;
    }
    return v6;
}

int32_t sub_140773660(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint32_t)a2);
    v2 = (uint32_t)(uint8_t)v1 & 3;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 0) {
            if (v2 != 2) {
                v3 = ((int32_t)*(int8_t *)(((char *)(a1)) + ((uint32_t)a2 + 3)) << 22) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 2)) << 14) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6) | (((uint32_t)v1 >> 2) & 0x3f)));
                v4 = 4;
            } else {
                v3 = ((int32_t)*(int8_t *)(((char *)(a1)) + ((uint32_t)a2 + 2)) << 14) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6) | (((uint32_t)v1 >> 2) & 0x3f));
                v4 = 3;
            }
        } else {
            v3 = (int32_t)v1 >> 2;
            v4 = 1;
        }
    } else {
        v3 = ((int32_t)*(int8_t *)(((char *)(a1)) + ((uint32_t)a2 + 1)) << 6) | (((uint32_t)v1 >> 2) & 0x3f);
        v4 = 2;
    }
    *(uint32_u *)a3 = v3;
    return v4;
}

int32_t class_1466345d0::vf8(void *a2, struct s_140008a30_3 *a3, void *a4)
{
    struct s_140773720_32 *v1;
    void *v2, *v4, *v17;
    uint32_t v3, v5, v8, v9, v11, v13, v16, v18;
    uint8_t v6;
    uint64_t v7, v10, v12, v14, v15;
    uint64_t local_30;

    v1 = (struct s_140773720_32 *)this->f0x48_64;
    if (v1->f0x8_64 <= *(uint32_u *)a2) {
        return 0;
    }
    sub_144debac0(&local_30, v1);
    v3 = *(uint32_u *)a2;
    v2 = (void *)local_30;
    v4 = *(ptr_u *)v2;
    v5 = v3 + 1;
    v6 = *(uint8_t *)(((char *)(v4)) + v3);
    *(uint32_u *)a2 = v5;
    if (v6 != 7) {
        if (v6 != 0) {
            v7 = v5;
            v8 = 1;
        } else {
            v9 = v3 + 2;
            *(uint32_u *)a2 = v9;
            v7 = v9;
            v8 = 2;
        }
        v10 = sub_140773860(v4, v7, a4);
        v11 = (uint32_t)v10 + *(uint32_u *)a2;
        *(uint32_u *)a2 = v11;
        v12 = sub_140773860(((void *)(*(uint64_u *)v2)), v11, ((char *)(a4)) + 4);
        v13 = (uint32_t)v12 + *(uint32_u *)a2;
        *(uint32_u *)a2 = v13;
        v14 = sub_140773860(((void *)(*(uint64_u *)v2)), v13, ((char *)(a4)) + 8);
        v15 = *(uint32_u *)a2 + v14;
        v16 = v15 + 1;
        *(uint32_u *)a2 = v16;
        v17 = *(ptr_u *)v2;
        v18 = v15 + 5;
        a3->f0x0_32 = ((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 4)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 3)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 2)) << 8) | *(uint8_t *)(((char *)(v17)) + v16)));
        *(uint32_u *)a2 = v18;
        a3->f0x4_32 = ((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 8)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 7)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v17)) + (uint32_t)(v15 + 6)) << 8) | *(uint8_t *)(((char *)(v17)) + v18)));
        *(uint32_u *)a2 = v15 + 9;
        return v8;
    }
    return 0;
}

int32_t sub_140773860(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint32_t)a2);
    v2 = v1 >> 2;
    v3 = v1 & 3;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = v2;
        v5 = 1;
        *(uint32_u *)a3 = v4;
        return v5;
    }
    if (__builtin_expect(!!(v3 != 3), 0)) {
        if (__builtin_expect(!!(v3 != 2), 0)) {
            v4 = v2 | ((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 1)) << 6);
            v5 = 2;
        } else {
            v4 = v2 | (((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 2)) << 14) | ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6));
            v5 = 3;
        }
    } else {
        v4 = v2 | (((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 3)) << 22) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 2)) << 14) | ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6)));
        v5 = 4;
    }
    *(uint32_u *)a3 = v4;
    return v5;
}

__regs_t class_146636e50::vf8(struct s_1407738f0_1 *a2, uint64_t a3, uint64_t a4, uint64_t x1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm1;
    uint128_t xmm0;
    void *v1, *v11, *v50, *v54, *v59;
    uint8_t v2, v12, v13, v19, v23, v25, v27, v29, v31, v33, v35, v37, v55;
    int32_t v3, v4, v6, v8, v17, v41, v43, v44, v46, v48, v52, v56, v57, v58, v60, v61;
    uint64_t v5, v7, v10, v18, v20, v21, v22, v24, v26, v28, v30, v32, v34, v36, v38, v39, v40, v42, v45,
        v47, v49, v51, v53;
    struct s_1407738f0_1 *v9;
    struct s_1407738f0_32 *v14;
    struct s_1407738f0_33 *v15;
    float v16;
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v2 = this->f0x18_8;
    v1 = (void *)this->f0x10_64;
    *(uint64_u *)&local_80[56] = a3;
    *(uint64_u *)&local_80[48] = a4;
    *(ptr_u *)local_80 = v1;
    *(uint64_u *)&local_80[8] = 0xffffffffffffffff;
    *(ptr_u *)&local_80[32] = a2;
    if (__builtin_expect(!!(a2->f0x34_8 == 0), 0)) {
        v3 = *(uint32_u *)(g_14617e0c8 + ((uint64_t)((v2 & 2) == 0) << 2));
        a2->f0x30_32 = v3;
        a2->f0x14_64 = 0;
        v4 = a2->f0x0_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            a2->f0x1c_32 = (v4 >> 7) & 0xf;
            v5 = v4 >> 11;
            v6 = (v4 >> 3) & 0xf;
            v7 = v4 & 7;
        } else {
            a2->f0x1c_32 = (uint32_t)*(uint8_t *)v1 >> 4;
            v5 = 1;
            v6 = (uint32_t)*(uint8_t *)v1 & 0xf;
            v7 = 0;
        }
        *(uint64_u *)&local_80[16] = v5;
        a2->f0x20_32 = v6;
        a2->f0xc_64 = 0;
        a2->f0x2c_32 = 0;
        a2->f0x24_64 = 0;
        a2->f0x34_8 = 1;
        xmm0 = v3;
    } else {
        v8 = a2->f0x0_32;
        v5 = v8 >> 11;
        *(uint64_u *)&local_80[16] = v5;
        v7 = v8 & 7;
    }
    v9 = a2;
    v10 = 1;
    for (;;) {
        v11 = ((char *)(v1)) + v5;
        v12 = *(uint8_t *)v11;
        v13 = 7 - (uint8_t)v7;
        if (((uint32_t)v12 >> ((uint32_t)v13 & 0x1f)) & 1) {
            v14 = ((struct s_140005a50_0 *)(*(ptr_u *)&local_80[48]));
            v14->f0x0_32 = a2->f0x24_32;
            v14->f0x4_32 = a2->f0x28_32;
            v14->f0x8_32 = a2->f0x2c_32;
            v15 = ((struct s_140008a30_3 *)(*(ptr_u *)&local_80[56]));
            v15->f0x0_f32 = (float)(int32_t)a2->f0xc_32 * a2->f0x30_f32;
            v16 = (float)(int32_t)a2->f0x10_32 * a2->f0x30_f32;
            v15->f0x4_f32 = v16;
            xmm0 = insert128(xmm1, as_u32(v16), 0, 32);
            break;
        }
        v17 = (uint32_t)v7 + 1;
        if (v17 > 7) {
            v5 = v5 + 1;
            *(uint64_u *)&local_80[16] = v5;
            v18 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v11)) + 1);
            *(uint32_u *)&local_80[24] = 5;
            r13 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 >> 3);
            v7 = 5;
        } else {
            v19 = *(uint8_t *)v11;
            switch ((uint64_t)v17) {
            case 0:
                v20 = (r13 & 0xffffffffffffff00) | v19;
                *(uint32_u *)&local_80[24] = 5;
                r13 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 >> 3);
                v7 = 5;
                break;
            case 1:
                *(uint32_u *)&local_80[24] = 6;
                v21 = (r13 & 0xffffffffffffff00) | (v19 >> 2);
                v7 = 6;
                r13 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 0x1f);
                break;
            case 2:
                *(uint32_u *)&local_80[24] = 7;
                v22 = (r13 & 0xffffffffffffff00) | (v19 >> 1);
                v7 = 7;
                r13 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 0x1f);
                break;
            case 3:
                v5 = v5 + 1;
                *(uint32_u *)&local_80[24] = 0;
                *(uint64_u *)&local_80[16] = v5;
                r13 = (r13 & 0xffffffffffffff00) | (v19 & 0x1f);
                v7 = 0;
                break;
            case 4:
                v23 = *(uint8_t *)(((char *)(v11)) + 1);
                v5 = v5 + 1;
                *(uint32_u *)&local_80[24] = 1;
                *(uint64_u *)&local_80[16] = v5;
                v24 = (r13 & 0xffffffffffffff00) | (uint8_t)(v19 << 1);
                v25 = v23 >> 7;
                v7 = 1;
                v26 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | v25);
                r13 = (v26 & 0xffffffffffffff00) | ((uint8_t)v26 & 0x1f);
                break;
            case 5:
                v27 = *(uint8_t *)(((char *)(v11)) + 1);
                v5 = v5 + 1;
                *(uint32_u *)&local_80[24] = 2;
                *(uint64_u *)&local_80[16] = v5;
                v28 = (r13 & 0xffffffffffffff00) | (uint8_t)(v19 << 2);
                v29 = v27 >> 6;
                v7 = 2;
                v30 = (v28 & 0xffffffffffffff00) | ((uint8_t)v28 | v29);
                r13 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 0x1f);
                break;
            case 6:
                v31 = *(uint8_t *)(((char *)(v11)) + 1);
                v5 = v5 + 1;
                *(uint32_u *)&local_80[24] = 3;
                *(uint64_u *)&local_80[16] = v5;
                v32 = (r13 & 0xffffffffffffff00) | (uint8_t)(v19 << 3);
                v33 = v31 >> 5;
                v7 = 3;
                v34 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 | v33);
                r13 = (v34 & 0xffffffffffffff00) | ((uint8_t)v34 & 0x1f);
                break;
            case 7:
                v35 = *(uint8_t *)(((char *)(v11)) + 1);
                v5 = v5 + 1;
                *(uint32_u *)&local_80[24] = 4;
                *(uint64_u *)&local_80[16] = v5;
                v36 = (r13 & 0xffffffffffffff00) | (uint8_t)(v19 << 4);
                v37 = v35 >> 4;
                v7 = 4;
                v38 = (v36 & 0xffffffffffffff00) | ((uint8_t)v36 | v37);
                r13 = (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & 0x1f);
                break;
            default:
                __unreachable();
            }
        }
        if ((uint8_t)r13 == 0) {
            v10 = 0;
            break;
        }
        if (((uint8_t)r13 & 1) != 0) {
            v39 = ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v1)) + v5);
            *(uint32_u *)&local_80[44] = v10;
            v40 = *(int32_u *)(g_1467694d4 + ((uint64_t)(uint32_t)v7 << 2)) + (uint64_t)g_1467694d4;
            __indirect_jump(v40,   v5,   v39,   v1,   g_1467694b4,   0xffffffff,   g_1467694d4,   a2,   v40,   v12,   v13,   v7,   r13,   v10);
        }
        if (((uint8_t)r13 & 2) != 0) {
            v41 = v9->f0x1c_32;
            if (v41 != 0) {
                v42 = sub_1453bfe70(((struct s_1402bc5b0_0 *)(local_80)), v41);
                v9 = ((struct s_1407738f0_1 *)(*(ptr_u *)&local_80[32]));
                if (__builtin_expect(!!((uint32_t)v42 == 0), 0)) {
                    v43 = 0;
                } else {
                    v43 = (uint32_t)v42 + v9->f0x14_32;
                }
                v9->f0x24_32 = v43;
            }
        }
        if (((uint8_t)r13 & 4) != 0) {
            v44 = v9->f0x1c_32;
            if (v44 != 0) {
                v45 = sub_1453bfe70(((struct s_1402bc5b0_0 *)(local_80)), v44);
                v9 = ((struct s_1407738f0_1 *)(*(ptr_u *)&local_80[32]));
                if ((int32_t)v45 >= 1) {
                    v45 = (uint32_t)v45 + v9->f0x14_32;
                }
                v9->f0x28_32 = v45;
            }
        }
        if (((uint8_t)r13 & 8) != 0) {
            v46 = v9->f0x20_32;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                v47 = sub_1453bfe70(((struct s_1402bc5b0_0 *)(local_80)), v46);
                v9 = ((struct s_1407738f0_1 *)(*(ptr_u *)&local_80[32]));
                if ((int32_t)v47 >= 1) {
                    v47 = (uint32_t)v47 + v9->f0x18_32;
                }
                v9->f0x2c_32 = v47;
            }
        }
        v1 = *(ptr_u *)local_80;
        v5 = *(uint64_u *)&local_80[16];
        v48 = *(uint32_u *)&local_80[24];
        if (__builtin_expect(!!((uint8_t)r13 < 16), 0)) {
            v7 = v48;
            continue;
        }
        v9->f0x2c_32 = 0;
        v9->f0x24_64 = 0;
        v49 = v5 + 1 - (v48 == 0);
        v50 = ((char *)(v1)) + v49;
        if (*(uint8_t *)v50 == 0) {
            v51 = v49 + 1;
            v52 = 0;
        } else {
            v51 = v49 + 4;
            v52 = *(uint8_t *)(((char *)(v50)) + 3) | (((uint32_t)*(uint8_t *)(((char *)(v50)) + 2) << 8) | ((uint32_t)*(uint8_t *)(((char *)(v50)) + 1) << 16));
        }
        v53 = v51 + 1;
        *(uint32_u *)&local_80[24] = 0;
        *(uint64_u *)&local_80[16] = v53;
        v54 = ((char *)(v1)) + v51;
        v55 = *(uint8_t *)v54;
        if (!(v55 == 255)) {
            v58 = v55;
        } else {
            v56 = *(uint8_t *)(((char *)(v54)) + 1);
            *(uint32_u *)&local_80[24] = 0;
            v57 = ((uint32_t)*(uint8_t *)(((char *)(v54)) + 2) << 8) | (v56 << 16);
            v53 = v51 + 4;
            *(uint64_u *)&local_80[16] = v53;
            v58 = *(uint8_t *)(((char *)(v54)) + 3) | v57;
        }
        v9->f0x14_32 = v52;
        v9->f0x18_32 = v58;
        v59 = ((char *)(v1)) + v53;
        v60 = *(uint8_t *)v59;
        *(uint32_u *)&local_80[24] = 4;
        v9->f0x1c_32 = v60 >> 4;
        v61 = *(uint8_t *)v59;
        v5 = v53 + 1;
        *(uint32_u *)&local_80[24] = 0;
        *(uint64_u *)&local_80[16] = v5;
        v9->f0x20_32 = v61 & 0xf;
        v7 = 0;
        v10 = 2;
    }
    v9->f0x0_32 = ((uint32_t)v7 & 7) | (uint32_t)((((v9->f0x1c_32 & 0xf) << 7) | ((uint32_t)v5 << 11)) + ((uint64_t)(v9->f0x20_32 & 0xf) << 3));
    return __regs(  (uint32_t)v10,   xmm0);
}

uint64_t sub_140773e90(void *a1)
{
    uint64_t rdx;
    uint64_t v1;
    uint8_t local_38[32];

    do {
        v1 = VCALL(a1, 9)(a1, rdx, local_38);
    } while ((uint32_t)v1 != 0);
    return v1;
}

int8_t sub_140773ec0(struct s_140773ec0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v9, *v10;
    uint32_t v2, v3, v7;
    bool v4;
    struct s_140773ec0_32 *v6;
    uint128_t v8;
    uint64_t v11;
    uint8_t local_b4[12];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_70[53];
    uint8_t local_38[32];

    if (a1->f0x60_64 != 0) {
        return 0;
    }
    *(uint32_u *)local_70 = a2;
    *(v256_u *)&local_70[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_70[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_70[48] = 0x3f800000;
    *(uint8_t *)&local_70[52] = 0;
    v1 = (void *)a1->f0x58_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, local_70, local_88, local_b4)   - 1 > 1) {
        return 0;
    }
    v2 = *(uint32_u *)local_b4;
    v3 = *(uint32_u *)&local_b4[4];
    v4 = v3 == 0;
    if (!((v2 == 0) ^ v4) || *(uint32_u *)&local_b4[8] != 0) {
        return 0;
    }
    *(uint64_u *)&local_a8[8] = 0;
    v5 = (void *)a1->f0x58_64;
    VCALL(v5, 4)(v5, v2 != 0 ? v2 : v3, local_a8, v4);
    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_a8[8]));
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v6->f0x10_64 == 0), 1)) {
        sub_14503e5c0(v6);
        return 0;
    }
    *(uint64_u *)local_38 = v6->f0x20_64;
    *(uint32_u *)&local_38[8] = v6->f0x28_32;
    *(uint64_u *)&local_38[16] = v6->f0x30_64;
    v7 = v6->f0x38_32;
    local_98 = 0x3f800000;
    *(uint32_u *)&local_38[24] = v7;
    *(uint32_u *)&local_38[12] = 0;
    *(uint32_u *)&local_38[28] = 0;
    sub_14538ddc0(((struct s_140004b40_0 *)(local_38)), ((struct s_140008a30_3 *)(&local_90)), ((struct s_140089a50_32 *)(&local_98)));
    v8 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), (uint128_t)local_90 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if ((~v_shuffle32x4(v8, v8, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        if (v6->f0x44_8 != 1) {
            sub_14503e5c0(v6);
            return 0;
        }
        v9 = (void *)a1->f0x58_64;
        VCALL(v9, 10)(v9, local_70, &local_98);
        v10 = (void *)a1->f0x58_64;
        v11 = VCALL(v10, 8)(v10, local_70, local_88, local_b4);
        v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_a8[8]));
        if (__builtin_expect(!!(((uint32_t)v11 & 0xfffffffd) == 0), 1)) {
            if (v6 != NULL) {
                ((void (*)(FD_ANYARGS))sub_14503e5c0)(v6,   &v11);
            }
            return 1;
        }
        if (v6 == NULL) {
            return 0;
        }
    }
    sub_14503e5c0(v6);
    return 0;
}

uint128_t class_1466342a0::vf7()
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)this)) + 92);
    *(v256_u *)(((char *)((void *)this)) + 60) = *(v256_u *)(((char *)((void *)this)) + 116);
    *(v256_u *)(((char *)((void *)this)) + 36) = v1;
    return trunc128_256(v1);
}

void sub_1407740a0(struct s_1407740a0_0 *a1, struct s_1407740a0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v14, v17, v18, v19;
    struct s_140774320_0 *v8;
    uint32_t v10, v13, v15;
    struct s_140774320_0 *v16;
    struct class_14663bde0 *v20;
    uint32_t local_78;
    uint8_t local_74[20];
    uint8_t local_60[32];

    v1 = a4 - a3;
    if (a4 <= a3) {
        return;
    }
    v2 = *(uint64_u *)&g_14abcc310;
    *(uint64_u *)local_60 = 32;
    *(ptr_u *)&local_60[8] = &local_60[4];
    v3 = (a3 << 3) + (a3 << 4);
    *(ptr_u *)&local_60[24] = ((char *)((void *)a1)) + 40;
    *(uint64_u *)&local_60[16] = v2;
    local_78 = *(uint32_u *)(a2->f0x318_64 + v3 + 4);
    v4 = (uint64_t)&local_60[4];
    v5 = a4;
    for (;;) {
        v6 = a2->f0x318_64;
        v7 = v6 + v3;
        if (__builtin_expect(!!(*(uint32_u *)(v7 + 8) != *(uint32_u *)(v7 + 12)), 0)) {
            if (*(uint32_u *)local_60 == 0 || (*(uint8_t *)v4 & 1) == 0) {
                sub_1407743e0(((struct s_1407743e0_0 *)(a1)), a2, a3, a4, ((uint64_t)(local_74)));
                v8 = ((struct s_140064f50_2 *)(*(ptr_u *)&local_60[24]));
                *(uint32_u *)local_74 = local_78;
                *(uint64_u *)&local_74[12] = 0;
                sub_140774320(v8, ((uint64_t)(v8)), a1->f0x30_64 + 1);
                v9 = a1->f0x28_64 + a1->f0x30_64 * 20;
                *(uint32_u *)(v9 - 4) = *(uint32_u *)&local_74[16];
                *(uint128_u *)(v9 - 20) = *(uint128_u *)local_74;
                if (*(uint32_u *)local_60 == 0) {
                    sub_1456d6490(((struct s_140256540_0 *)(local_60)), 1);
                }
                v4 = *(uint64_u *)&local_60[8];
                *(uint32_u *)v4 = *(uint32_u *)v4 | 1;
                v6 = a2->f0x318_64;
            }
        }
        v10 = *(uint32_u *)(v6 + v3 + 16);
        if (v10 != 0) {
            if (__builtin_expect(!!(*(uint32_u *)local_60 <= v10), 1)) {
                sub_1456d6490(((struct s_140256540_0 *)(local_60)), v10 + 1);
                v4 = *(uint64_u *)&local_60[8];
            }
            v11 = v4 + ((uint64_t)(v10 >> 5) << 2);
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
        }
        v5 = v5 - 1;
        v3 = v3 + 24;
        if (a3 != v5) continue;
        v12 = a3 * 24 + 16;
        for (;;) {
            v13 = *(uint32_u *)(a2->f0x318_64 + v12);
            if (v13 != 0 && *(uint32_u *)local_60 > v13) {
                v14 = (uint64_t)(v13 >> 5) << 2;
                if ((*(uint32_u *)(v4 + v14) >> (v13 & 0x1f)) & 1) {
                    v15 = local_78;
                    *(uint64_u *)&local_74[4] = 0x100000000;
                    v16 = ((struct s_140064f50_2 *)(*(ptr_u *)&local_60[24]));
                    *(uint32_u *)local_74 = v15;
                    *(uint32_u *)&local_74[12] = v13;
                    *(uint32_u *)&local_74[16] = 0;
                    sub_140774320(v16, ((uint64_t)(v16)), a1->f0x30_64 + 1);
                    v17 = a1->f0x28_64 + a1->f0x30_64 * 20;
                    *(uint32_u *)(v17 - 4) = *(uint32_u *)&local_74[16];
                    *(uint128_u *)(v17 - 20) = *(uint128_u *)local_74;
                    if (*(uint32_u *)local_60 <= v13) {
                        sub_1456d6490(((struct s_140256540_0 *)(local_60)), v13 + 1);
                    }
                    v4 = *(uint64_u *)&local_60[8];
                    v18 = v4 + v14;
                    *(uint32_u *)v18 = *(uint32_u *)v18 & ~((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                    a1->f0x81_8 = 1;
                }
            }
            v12 = v12 + 24;
            v19 = v1 - 1;
            if (v1 != 1) goto continue_140774225;
            if (__builtin_expect(!!(v4 != (uint64_t)&local_60[4]), 0)) {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&local_60[16]));
                v20->vt->vf12__purecall(v20, v4);
            }
            return;
        continue_140774225:
            v1 = v19;
        }
    }
}

void sub_140774320(struct s_140774320_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v13;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (v1 >> 1 > a3) {
            sub_145f19ab0(a1, a2, a3);
        }
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_64;
            if (__builtin_expect(!!(v3 == 0), 1)) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a3;
                return;
            }
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            v8 = a1->f0x0_64;
            v9 = (v7 << 2) + (v7 << 4);
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11 = v10->vt->vf11__purecall(v10, v8, v9);
                a1->f0x0_64 = v11;
            } else {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v13 = v12->vt->vf14__purecall(v12, a2, v9, &local_1c);
                a1->f0x0_64 = v13;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a3;
    return;
}

void sub_1407743e0(struct s_1407743e0_0 *a1, struct s_1407743e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v9, v13, v15, v16;
    struct s_1407743e0_32 *v2;
    uint32_t v6, v8, v10, v12;
    void *v7, *v11;
    struct s_14503e5c0_0 *v14;
    struct class_14663bde0 *v17;
    uint8_t local_68[24];
    uint8_t local_50[16];

    v1 = *(uint64_u *)&g_14abcc310;
    v2 = (struct s_1407743e0_32 *)a5;
    *(uint64_u *)local_68 = 32;
    *(ptr_u *)&local_68[8] = &local_68[4];
    v3 = a4 - a3;
    *(uint64_u *)&local_68[16] = v1;
    v2->f0x4_32 = a1->f0x48_32;
    v2->f0x8_32 = 0;
    if (__builtin_expect(!!(a4 <= a3), 1)) {
        return;
    }
    v4 = a3 * 24 + 12;
    for (;;) {
        v5 = a2->f0x318_64 + v4;
        v6 = *(uint32_u *)(v5 - 4);
        if (v6 != *(uint32_u *)v5) {
            *(uint64_u *)&local_50[8] = 0;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v7 = (void *)a1->f0x58_64;
                VCALL(v7, 4)(v7, v6, local_50);
                v8 = *(uint64_u *)&local_50[8] == 0 ? 0 : v6;
                if (*(uint32_u *)local_68 <= v8 || !((*(uint32_u *)(*(uint64_u *)&local_68[8] + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1)) {
                    sub_140774650(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(((char *)((void *)a1)) + 64)), a1->f0x48_64 + 1);
                    *(uint32_u *)(a1->f0x40_64 + (a1->f0x48_64 << 2) - 4) = v8;
                    v2->f0x8_32 = v2->f0x8_32 + 1;
                    if (*(uint32_u *)local_68 <= v8) {
                        sub_1456d6490(((struct s_140256540_0 *)(local_68)), v8 + 1);
                    }
                    v9 = *(uint64_u *)&local_68[8] + ((uint64_t)(v8 >> 5) << 2);
                    *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
                }
            }
            v10 = *(uint32_u *)(a2->f0x318_64 + v4);
            if (v10 != 0) {
                v11 = (void *)a1->f0x58_64;
                VCALL(v11, 4)(v11, v10, local_50);
                v12 = *(uint64_u *)&local_50[8] == 0 ? 0 : v10;
                if (*(uint32_u *)local_68 > v12) {
                    if ((*(uint32_u *)(*(uint64_u *)&local_68[8] + ((uint64_t)(v12 >> 5) << 2)) >> (v12 & 0x1f)) & 1) goto L_b9;
                }
                sub_140774650(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(((char *)((void *)a1)) + 64)), a1->f0x48_64 + 1);
                *(uint32_u *)(a1->f0x40_64 + (a1->f0x48_64 << 2) - 4) = v12;
                v2->f0x8_32 = v2->f0x8_32 + 1;
                if (__builtin_expect(!!(*(uint32_u *)local_68 <= v12), 0)) {
                    sub_1456d6490(((struct s_140256540_0 *)(local_68)), v12 + 1);
                }
                v13 = *(uint64_u *)&local_68[8] + ((uint64_t)(v12 >> 5) << 2);
                *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
            }
        L_b9:
            v14 = ((struct class_146568df0 *)(*(ptr_u *)&local_50[8]));
            if (v14 != NULL) {
                sub_14503e5c0(v14);
            }
        }
        v4 = v4 + 24;
        v15 = v3 - 1;
        if (v3 != 1) goto continue_14077450e;
        v16 = *(uint64_u *)&local_68[8];
        if (v16 == (uint64_t)&local_68[4]) break;
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&local_68[16]));
        v17->vt->vf12__purecall(v17, v16);
        break;
    continue_14077450e:
        v3 = v15;
    }
    return;
}

uint64_t class_146636ef0::vf4(uint32_t a2, struct s_14025ea20_1 *a3)
{
    uint64_t v1, v5;
    void *v2;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;

    v1 = this->f0x20_64 + ((uint64_t)(a2 - 1) << 4);
    a3->f0x0_32 = *(uint32_u *)v1;
    v2 = (void *)(v1 + 8);
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)a3->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    v5 = *(uint64_u *)v2;
    a3->f0x8_64 = v5;
    return v5;
}

void sub_140774650(struct s_140774650_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v13;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (v1 >> 1 > a3) {
            sub_145f19b40(a1, a2, a3);
        }
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_64;
            if (__builtin_expect(!!(v3 == 0), 1)) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a3;
                return;
            }
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            v8 = a1->f0x0_64;
            v9 = v7 << 2;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11 = v10->vt->vf11__purecall(v10, v8, v9);
                a1->f0x0_64 = v11;
            } else {
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v13 = v12->vt->vf14__purecall(v12, a2, v9, &local_1c);
                a1->f0x0_64 = v13;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a3;
    return;
}

uint64_t class_146638440::vf4(uint32_t a2, struct s_14025ea20_1 *a3)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;
    void *v3, *v4;
    uint64_t v5, v7;
    struct s_14503e5b0_0 *v6;

    if (__builtin_expect(!!(this->f0x38_64 < a2), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_149e30648 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e30648);
            if (*(uint32_u *)&g_149e30648 == -1) {
                *(uint32_u *)&g_149e30638 = 0;
                *(uint64_u *)&g_149e30640 = 0;
                atexit(sub_1445b2760);
                sub_1455db934(&g_149e30648);
            }
        }
        a3->f0x0_32 = *(uint32_u *)&g_149e30638;
        v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30640));
        if (v1 != NULL) {
            sub_14503e5b0(v1);
        }
        v2 = (struct s_14503e5c0_0 *)a3->f0x8_64;
        v3 = ((char *)((void *)a3)) + 8;
        v4 = (void *)&g_149e30640;
    } else {
        v5 = this->f0x30_64 + ((uint64_t)(a2 - 1) << 4);
        a3->f0x0_32 = *(uint32_u *)v5;
        v4 = (void *)(v5 + 8);
        v6 = ((struct class_146568df0 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_14503e5b0(v6);
        }
        v2 = (struct s_14503e5c0_0 *)a3->f0x8_64;
        v3 = ((char *)((void *)a3)) + 8;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(v2);
    }
    v7 = *(uint64_u *)v4;
    *(uint64_u *)v3 = v7;
    return v7;
}

int8_t sub_140774810(struct s_140774810_0 *a1)
{
    uint8_t v1, v30, v32;
    void *v2, *v3, *v4, *v7, *v9, *v11, *v14, *v17, *v20, *v23, *v26;
    struct s_140774810_32 *v5;
    uint64_t v6, v13, v16, v19, v22, v25, v28, v29, v31;
    struct s_140774810_33 *v8;
    struct s_140774810_34 *v10;
    struct s_140774810_35 *v12;
    struct s_140774810_36 *v15;
    struct s_140774810_37 *v18;
    struct s_140774810_38 *v21;
    struct s_140774810_39 *v24;
    struct s_140774810_40 *v27;
    uint32_t v33;
    uint8_t local_60[32];

    if (__builtin_expect(!!(a1->f0x60_64 != 0), 1)) {
        v1 = 0;
    L_b2:
        return v1;
    }
    if (a1->f0x30_64 != 9) {
        return 0;
    }
    v2 = (void *)a1->f0x58_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   != 9) {
        return 0;
    }
    v3 = (void *)a1->f0x58_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   != 0) {
        return 0;
    }
    *(uint64_u *)&local_60[8] = 0;
    v4 = (void *)a1->f0x58_64;
    VCALL(v4, 4)(v4, 1, local_60);
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x10_64;
    sub_14503e5c0(v5);
    *(uint64_u *)&local_60[8] = 0;
    v7 = (void *)a1->f0x58_64;
    VCALL(v7, 4)(v7, 2, local_60);
    v8 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
    if (v8 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_60[24] = v8->f0x10_64;
    sub_14503e5c0(v8);
    *(uint64_u *)&local_60[8] = 0;
    v9 = (void *)a1->f0x58_64;
    VCALL(v9, 4)(v9, 3, local_60);
    v10 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
    if (v10 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_60[16] = v10->f0x10_64;
    sub_14503e5c0(v10);
    *(uint64_u *)&local_60[8] = 0;
    v11 = (void *)a1->f0x58_64;
    VCALL(v11, 4)(v11, 4, local_60);
    v12 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x10_64;
    sub_14503e5c0(v12);
    *(uint64_u *)&local_60[8] = 0;
    v14 = (void *)a1->f0x58_64;
    VCALL(v14, 4)(v14, 5, local_60);
    v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x10_64;
    sub_14503e5c0(v15);
    *(uint64_u *)&local_60[8] = 0;
    v17 = (void *)a1->f0x58_64;
    VCALL(v17, 4)(v17, 6, local_60);
    v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
    if (__builtin_expect(!!(v18 != NULL), 1)) {
        v19 = v18->f0x10_64;
        sub_14503e5c0(v18);
        *(uint64_u *)&local_60[8] = 0;
        v20 = (void *)a1->f0x58_64;
        VCALL(v20, 4)(v20, 7, local_60);
        v21 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
        if (v21 != NULL) {
            v22 = v21->f0x10_64;
            sub_14503e5c0(v21);
            *(uint64_u *)&local_60[8] = 0;
            v23 = (void *)a1->f0x58_64;
            VCALL(v23, 4)(v23, 8, local_60);
            v24 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
            if (v24 != NULL) {
                v25 = v24->f0x10_64;
                sub_14503e5c0(v24);
                *(uint64_u *)&local_60[8] = 0;
                v26 = (void *)a1->f0x58_64;
                VCALL(v26, 4)(v26, 9, local_60);
                v27 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
                if (__builtin_expect(!!(v27 != NULL), 1)) {
                    v28 = *(uint64_u *)&local_60[24];
                    v29 = *(uint64_u *)&local_60[16];
                    v30 = ((v22 == v25) | (v22 == 0)) & (v25 != 0);
                    v31 = v27->f0x10_64;
                    v32 = ((v25 == v31) | (v25 == 0)) & (v31 != 0);
                    v33 = v32 + (uint32_t)v30 + ((((v19 == v22) | (v19 == 0)) & (v22 != 0)) + ((((v16 == v19) | (v16 == 0)) & (v19 != 0)) + (uint32_t)(((v13 == v16) | (v13 == 0)) & (v16 != 0))) + ((((v29 == v13) | (v29 == 0)) & (v13 != 0)) + (uint32_t)(((v28 == v29) | (v28 == 0)) & (v29 != 0)) + ((((v6 == v28) | (v6 == 0)) & (v28 != 0)) + (uint32_t)(v6 != 0))));
                    ((void (*)(FD_ANYARGS))sub_14503e5c0)(v27, v30, (v31 & 0xffffffffffffff00) | v32, __noarg);
                    v1 = v33 == 9;
                    goto L_b2;
                }
            }
        }
    }
    return 0;
}

int32_t class_146638440__vf9(struct class_146638440 *self, struct s_140774b50_1 *a2, struct s_140774b50_2 *a3)
{
    uint32_t v1, v3, v4, v9, v10;
    uint64_t v2;
    int32_t v5, v7, v11, v12, v13;
    float v6;
    uint128_t v8;
    uint8_t local_48[20];

    v1 = a2->f0x0_32;
    ((__regs_t (*)(FD_ANYARGS))sub_140774c80)(*(uint64_u *)self->f0x18_64, v1, local_48,   &v2);
    a2->f0x0_32 = (uint32_t)v2 + v1;
    v3 = *(uint32_u *)local_48;
    if (__builtin_expect(!!(v3 > 3), 0)) {
        v4 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v5 = a2->f0xc_32 + *(uint32_u *)&local_48[4];
            a2->f0xc_32 = v5;
            a3->f0x0_f32 = (float)v5 * self->f0x20_f32;
            v6 = (float)(int32_t)a2->f0x10_32;
            break;
        case 1:
            v7 = a2->f0x10_32 + *(uint32_u *)&local_48[4];
            a2->f0x10_32 = v7;
            a3->f0x0_f32 = (float)(int32_t)a2->f0xc_32 * self->f0x20_f32;
            v6 = (float)v7;
            break;
        case 2:
            v8 = v_add32x4((uint128_t)a2->f0xc_64, (uint128_t)*(uint64_u *)&local_48[4]);
            a2->f0xc_64 = v8;
            a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4(v8)) * self->f0x20_f32;
            v6 = as_f32((uint32_t)v_sitof32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5)));
            break;
        case 3:
            v9 = a2->f0xc_32;
            v10 = a2->f0x10_32;
            v12 = v9 + *(uint32_u *)&local_48[12];
            v11 = *(uint32_u *)&local_48[8] + v10;
            v13 = v10 + *(uint32_u *)&local_48[16];
            a3->f0x0_f32 = (float)(int32_t)(*(uint32_u *)&local_48[4] + v9) * self->f0x20_f32;
            a3->f0x4_f32 = (float)v11 * self->f0x20_f32;
            a3->f0x8_f32 = (float)v12 * self->f0x20_f32;
            a3->f0xc_f32 = (float)v13 * self->f0x20_f32;
            a2->f0xc_32 = v12;
            a2->f0x10_32 = v13;
            return 2;
        default:
            __unreachable();
        }
        a3->f0x4_f32 = v6 * self->f0x20_f32;
        v4 = 1;
    }
    return v4;
}

__regs_t sub_140774c80(void *a1, uint32_t a2, struct s_140774c80_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint8_t v1, v3, v8, v12, v13, v16, v17, v21, v22, v24, v25, v26, v29, v30, v31, v34, v35, v36, v37,
        v38, v39;
    uint32_t v2, v11, v14, v15, v19, v20;
    uint64_t v4, v5, v6, v7, v9, v28, v32, v33;
    int8_t v10, v18, v23;
    uint128_t v27, v40;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = *(uint8_t *)(((char *)(a1)) + a2);
    *(uint8_t *)local_28 = v1;
    v2 = (uint32_t)v1 & 0xf;
    v3 = *(uint8_t *)(g_1466384a0 + v2);
    if (__builtin_expect(!!(v2 == 15), 1)) {
        a3->f0x0_32 = 4;
    } else {
        v4 = v3 + (uint32_t)(v3 == 0);
        v5 = a2 + 1;
        v6 = 0;
        do {
            v7 = (uint32_t)(v5 + v6);
            v8 = *(uint8_t *)(((char *)(a1)) + v7);
            rbx = (rbx & 0xffffffffffffff00) | v8;
            *(uint8_t *)(local_28 + v6 + 1) = v8;
            v6 = v6 + 1;
        } while (v4 != v6);
        v9 = *(int32_u *)(g_146769654 + ((uint64_t)v2 << 2)) + (uint64_t)g_146769654;
        switch ((uint64_t)v2) {
        case 0:
            a3->f0x0_32 = 0;
            a3->f0x4_32 = ((int32_t)*(int8_t *)&local_28[1] << 4) | ((uint32_t)v1 >> 4);
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 1:
            a3->f0x4_32 = ((int32_t)*(int8_t *)&local_28[3] << 20) | (((int32_t)*(int8_t *)&local_28[2] << 12) | (((uint32_t)*(uint8_t *)&local_28[1] << 4) | ((uint32_t)v1 >> 4)));
            a3->f0x0_32 = 0;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 2:
            a3->f0x0_32 = 1;
            a3->f0x4_32 = ((int32_t)*(int8_t *)&local_28[1] << 4) | ((uint32_t)v1 >> 4);
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 3:
            a3->f0x0_32 = 1;
            a3->f0x4_32 = ((int32_t)*(int8_t *)&local_28[3] << 20) | (((int32_t)*(int8_t *)&local_28[2] << 12) | (((uint32_t)*(uint8_t *)&local_28[1] << 4) | ((uint32_t)v1 >> 4)));
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 4:
            a3->f0x0_32 = 2;
            v10 = *(uint8_t *)&local_28[1];
            a3->f0x4_32 = ((int8_t)(v10 << 6) >> 2) | ((uint32_t)v1 >> 4);
            v11 = v10 >> 2;
            a3->f0x8_32 = v11;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 5:
            a3->f0x0_32 = 2;
            v12 = *(uint8_t *)&local_28[1];
            a3->f0x4_32 = ((uint32_t)v1 >> 4) + ((uint64_t)(uint32_t)(int8_t)(v12 << 2) << 2);
            v11 = ((uint32_t)v12 >> 6) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[2] << 2);
            a3->f0x8_32 = v11;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 6:
            a3->f0x0_32 = 2;
            v13 = *(uint8_t *)&local_28[2];
            a3->f0x4_32 = ((int32_t)(int8_t)(v13 << 6) << 6) | (((uint32_t)*(uint8_t *)&local_28[1] << 4) | ((uint32_t)v1 >> 4));
            v14 = (int32_t)*(int8_t *)&local_28[3] << 6;
            v15 = (uint32_t)v13 >> 2;
            v11 = v14 | v15;
            a3->f0x8_32 = v11;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 7:
            a3->f0x0_32 = 2;
            v16 = *(uint8_t *)&local_28[4];
            a3->f0x4_32 = ((int32_t)(int8_t)(v16 << 6) << 22) | (((uint32_t)*(uint8_t *)&local_28[3] << 20) | (((uint32_t)*(uint8_t *)&local_28[2] << 12) | (((uint32_t)*(uint8_t *)&local_28[1] << 4) | ((uint32_t)v1 >> 4))));
            v14 = (int32_t)*(int8_t *)&local_28[7] << 22;
            v15 = ((uint32_t)*(uint8_t *)&local_28[6] << 14) | (((uint32_t)*(uint8_t *)&local_28[5] << 6) | ((uint32_t)v16 >> 2));
            v11 = v14 | v15;
            a3->f0x8_32 = v11;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 8:
            a3->f0x0_32 = 3;
            v17 = *(uint8_t *)&local_28[1];
            a3->f0x4_32 = ((int8_t)(v17 << 7) >> 3) | (uint32_t)(v1 >> 4);
            a3->f0x8_32 = (int8_t)(v17 << 2) >> 3;
            v18 = *(uint8_t *)&local_28[2];
            v19 = ((int8_t)(v18 << 5) >> 3) | ((uint32_t)v17 >> 6);
            v20 = v18 >> 3;
            break;
        case 9:
            a3->f0x0_32 = 3;
            v21 = *(uint8_t *)&local_28[1];
            a3->f0x4_32 = ((int8_t)(v21 << 5) >> 1) | (uint32_t)(v1 >> 4);
            v22 = *(uint8_t *)&local_28[2];
            a3->f0x8_32 = ((int8_t)(v22 << 6) >> 1) | ((uint32_t)v21 >> 3);
            v23 = *(uint8_t *)&local_28[3];
            v19 = ((int8_t)(v23 << 7) >> 1) | ((uint32_t)v22 >> 2);
            v20 = v23 >> 1;
            break;
        case 10:
            a3->f0x0_32 = 3;
            v24 = *(uint8_t *)&local_28[1];
            v25 = *(uint8_t *)&local_28[2];
            v26 = *(uint8_t *)&local_28[3];
            v27 = v_sext8to16x8((uint64_t)insert128(insert128(insert128((uint128_t)(uint32_t)((v9 & 0xffffffffffffff00) | (uint8_t)(v24 << 3)), (uint8_t)(v25 << 2), 8, 8), (uint8_t)(v26 << 1), 16, 8), *(uint8_t *)&local_28[4], 24, 8));
            v28 = (uint64_t)v_add16x8(v27, v27) | (uint64_t)v_lshr16x8(v_mul16x8(v_zext8to16x8((uint64_t)insert128(insert128(insert128((uint128_t)v1, v24, 8, 8), v25, 16, 8), v26, 24, 8)), 0x2000400080010), 8);
            xmm0 = v_sext16to32x4(v28);
            *(uint128_u *)&a3->f0x4_32 = xmm0;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 11:
            a3->f0x0_32 = 3;
            v29 = *(uint8_t *)&local_28[1];
            v30 = *(uint8_t *)&local_28[4];
            v31 = *(uint8_t *)&local_28[3];
            v32 = v_shl16x8(v_sext8to16x8((uint64_t)insert128(insert128(insert128((uint128_t)(uint32_t)((uint64_t)v29 << 1), (uint8_t)(v31 << 6), 8, 8), (uint8_t)(v30 << 3), 16, 8), *(uint8_t *)&local_28[5], 24, 8)), 3);
            v33 = insert128(insert128(insert128((uint128_t)(v1 >> 4), (uint16_t)(((uint32_t)v29 >> 7) + ((uint64_t)*(uint8_t *)&local_28[2] << 1)), 16, 16), (uint16_t)((uint32_t)v31 >> 2), 32, 16), (uint16_t)((uint32_t)v30 >> 5), 48, 16);
            v28 = v32 | v33;
            xmm0 = v_sext16to32x4(v28);
            *(uint128_u *)&a3->f0x4_32 = xmm0;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 12:
            a3->f0x0_32 = 3;
            v35 = *(uint8_t *)&local_28[2];
            v34 = *(uint8_t *)&local_28[3];
            v36 = *(uint8_t *)&local_28[5];
            v32 = v_shl16x8(v_sext8to16x8((uint64_t)insert128(insert128(insert128((uint128_t)(uint8_t)(v35 << 7), (uint8_t)(v34 << 2), 8, 8), (uint8_t)(v36 << 5), 16, 8), *(uint8_t *)&local_28[6], 24, 8)), 5);
            v33 = insert128(insert128(insert128((uint128_t)(((uint32_t)*(uint8_t *)&local_28[1] << 4) | (v1 >> 4)), (uint16_t)((uint32_t)v35 >> 1), 16, 16), (uint16_t)(((uint32_t)v34 >> 6) + ((uint64_t)*(uint8_t *)&local_28[4] << 2)), 32, 16), (uint16_t)((uint32_t)v36 >> 3), 48, 16);
            v28 = v32 | v33;
            xmm0 = v_sext16to32x4(v28);
            *(uint128_u *)&a3->f0x4_32 = xmm0;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 13:
            a3->f0x0_32 = 3;
            v37 = *(uint8_t *)&local_28[2];
            v38 = *(uint8_t *)&local_28[4];
            v39 = *(uint8_t *)&local_28[6];
            v32 = v_shl16x8(v_sext8to16x8((uint64_t)insert128(insert128(insert128((uint128_t)(uint8_t)(v37 << 5), (uint8_t)(v38 << 6), 8, 8), (uint8_t)(v39 << 7), 16, 8), *(uint8_t *)&local_28[7], 24, 8)), 7);
            v33 = insert128(insert128(insert128((uint128_t)(((uint32_t)*(uint8_t *)&local_28[1] << 4) | (v1 >> 4)), (uint16_t)(((uint32_t)*(uint8_t *)&local_28[3] << 5) | ((uint32_t)v37 >> 3)), 16, 16), (uint16_t)(((uint32_t)*(uint8_t *)&local_28[5] << 6) | ((uint32_t)v38 >> 2)), 32, 16), (uint16_t)((uint32_t)v39 >> 1), 48, 16);
            v28 = v32 | v33;
            xmm0 = v_sext16to32x4(v28);
            *(uint128_u *)&a3->f0x4_32 = xmm0;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        case 14:
            a3->f0x0_32 = 3;
            v40 = *(uint128_t *)local_28;
            xmm0 = v_shlv32x4(pshufb(v40, u128(0x8080800d8080800a, 0x8080800680808002)), u128(0x70000000e, 0xd0000000c)) | v_shlv32x4(pshufb(v40, u128(0x8080800e8080800b, 0x8080800780808003)), u128(0xf00000016, 0x1500000014)) | insert128(insert128(insert128((uint128_t)(((uint32_t)*(uint8_t *)&local_28[1] << 4) | (v1 >> 4)), ((uint32_t)(uint8_t)(v40 >> 40) << 5) | ((uint8_t)(v40 >> 32) >> 3), 32, 32), ((uint32_t)(uint8_t)(v40 >> 72) << 6) | ((uint8_t)(v40 >> 64) >> 2), 64, 32), (uint32_t)((uint8_t)(v40 >> 96) >> 1), 96, 32) | v_shl32x4(v_sext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(uint8_t)((uint8_t)(v40 >> 32) << 5), (uint8_t)((uint8_t)(v40 >> 64) << 6), 8, 8), (uint8_t)((uint8_t)(v40 >> 96) << 7), 16, 8), (uint8_t)(v40 >> 120), 24, 8)), 23);
            *(uint128_u *)&a3->f0x4_32 = xmm0;
            return __regs(  (uint32_t)v3 + 1,   xmm0);
        default:
            __indirect_jump(__undef64(),   v3,   v9,   g_146769654,   rbx,   v6,   v7,   a3,   v1,   v2,   v4);
        }
        a3->f0xc_32 = v19;
        a3->f0x10_32 = v20;
    }
    return __regs(  (uint32_t)v3 + 1,   xmm0);
}

struct class_146632198 *class_146632198::ctor(struct class_146636ef0 *a2)
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146632198_vtbl *)((void *)&g_146632198));
    sub_14503e5b0(((struct class_146568df0 *)(a2)));
    v1 = ((char *)((void *)this)) + 24;
    this->f0x10_64 = (uint64_t)a2;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x50_32 = 1;
    this->f0x58_32 = 0;
    this->f0x48_64 = (uint64_t)&g_1466345d0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = (uint64_t)v1;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_32 = 0;
    this->f0xb8_32 = 1;
    this->f0xb0_64 = (uint64_t)&g_1466345d0;
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    this->f0x110_32 = 0;
    this->f0xf8_64 = (uint64_t)this + 48;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    return this;
}

uint64_t class_1466342a0::vf10()
{
    uint64_t rdx;
    struct s_140775320_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5;
    uint8_t local_38[24];

    v1 = (struct s_140775320_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)this->f0x10_64;
        return VCALL(v2, 10)(v2);
    }
    do {
    } while (((uint32_t (*)(FD_ANYARGS))VCALL(&v1->f0x48_64, 9))(((char *)((void *)v1)) + 72, rdx, local_38)   != 0);
    v3 = (void *)(this->f0x18_64 + 176);
    v4 = ((char *)((void *)this)) + 36;
    do {
        v5 = VCALL(v3, 9)(v3, v4, local_38);
    } while ((uint32_t)v5 != 0);
    return v5;
}

void sub_1407753a0(struct s_1407753a0_0 *a1, struct s_1407755c0_2 *a2, void *a3)
{
    uint128_t xmm6;
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint8_t local_b4[12];
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint8_t local_80[53];

    *(uint32_u *)local_80 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    *(v256_u *)&local_80[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_80[48] = 0x3f800000;
    *(uint8_t *)&local_80[52] = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_80, local_98, local_b4)   == 0) {
        return;
    }
    do {
        v1 = *(uint32_u *)&local_b4[8];
        if (__builtin_expect(!!(v1 == 0), 0)) {
            VCALL(a1, 10)(a1, local_80);
        } else {
            sub_1407755c0(local_a8, a1, a2, ((struct s_1453bf950_1 *)(local_80)), ((uint64_t)(local_98)), v1);
            v2 = *(uint64_u *)local_a8;
            v3 = *(uint64_u *)&local_a8[8];
            v4 = v_fcmp_ole32x4((uint128_t)v2, v3);
            if ((~v_shuffle32x4(v4, v4, 0, 0, 5, 5) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v5 = *(uint128_t *)a3;
                v6 = v_shuffle64x2(v3, v3, 0, 0);
                v7 = v_select32x4(v_fcmp_olt32x4(insert128(v5, v2, 64, 64), v_shuffle32x4(v5, (uint128_t)v2, 4, 5, 2, 3)), v5, v_shuffle64x2((uint128_t)v2, (uint128_t)v2, 0, 0));
                *(uint128_t *)a3 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v6, v7), v_fcmp_olt32x4(v7, v6), 4, 5, 2, 3), v7, v6);
            }
        }
    } while (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_80, local_98, local_b4)   != 0);
    return;
}

uint128_t class_1466342a0::vf8(void *a2, struct s_140008a30_3 *a3, void *a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint128_t v4;
    float v5, v6, v7;
    uint8_t local_48[24];
    uint8_t local_2c[12];

    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)this->f0x10_64;
        return VCALL(v2, 8)(v2, a2, a3, a4);
    }
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0;
    v3 = ((struct class_1466345d0 *)((struct class_1466345d0 *)((uint64_t)v1 + 72)))->vf8(a2, a3, a4);
    ((struct class_1466345d0 *)((struct class_1466345d0 *)(this->f0x18_64 + 176)))->vf8(((char *)((void *)this)) + 36, ((struct s_140008a30_3 *)(local_48)), local_2c);
    if ((uint32_t)v3 == 0) {
        v4 = 0;
    } else {
        v5 = a3->f0x0_f32;
        v6 = a3->f0x4_f32;
        a3->f0x0_f32 = f32_fma(*(float_u *)local_48 - v5, this->f0x20_f32, v5);
        v7 = f32_fma(*(float_u *)&local_48[4] - v6, this->f0x20_f32, v6);
        a3->f0x4_f32 = v7;
        v4 = (uint128_t)as_u32(v7);
    }
    return v4;
}

uint64_t class_1466342a0::vf6()
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) + 72;
    } else {
        v2 = (void *)this->f0x10_64;
    }
    return VCALL(v2, 6)(v2);
}

void sub_1407755c0(void *a1, struct s_1407755c0_1 *a2, struct s_1407755c0_2 *a3, struct s_1453bf950_1 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    struct s_1453bf040_3 *v2;
    uint32_t v3;
    float v4, v5;
    uint128_t v6, v7, v8, v9;
    struct s_14503e5c0_0 *v10;
    struct s_14503e5c0_0 *v11;
    uint8_t local_80[40];

    v1 = a6;
    v2 = (struct s_1453bf040_3 *)a5;
    *(uint64_u *)a1 = 0x7149f2ca7149f2ca;
    *(uint64_u *)(((char *)(a1)) + 8) = 0xf149f2caf149f2ca;
    *(uint128_u *)&local_80[24] = 0;
    VCALL(a2, 5)(a2, v1, local_80);
    v3 = *(uint32_u *)&local_80[8] & 6;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 != 6) {
            if (v3 != 2) {
                v4 = as_f32((uint32_t)sub_1458c9930(a3->f0x4_32, a3->f0x14_32));
            } else {
                v4 = as_f32((uint32_t)sub_1458c98b0(a3->f0x0_32, a3->f0x10_32));
            }
        } else {
            v4 = 1.0f;
        }
    } else {
        v4 = as_f32((uint32_t)sub_140775710(a3));
    }
    v5 = *(float_u *)local_80;
    sub_1453bf040(a2, a3, a4, v2, ((uint64_t)(a1)));
    v6 = *(uint128_t *)a1;
    v7 = v_fcmp_ole32x4(v6, v_shuffle64x2(v6, 0, 1, 3));
    if ((~v_shuffle32x4(v7, v7, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm2, __clobbered_xmm2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v8 = (uint128_t)as_u32(v4 * 0.5f * v5);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        *(uint128_t *)a1 = v_shuffle32x4(v_fadd32x4(v6, v9), v_fsub32x4(v6, v9), 4, 5, 2, 3);
    }
    v10 = ((struct class_146568df0 *)(*(ptr_u *)&local_80[32]));
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    v11 = ((struct class_146568df0 *)(*(ptr_u *)&local_80[24]));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_14503e5c0(v11);
    }
    return;
}

float sub_140775710(struct s_140775710_0 *a1)
{
    float v1, v2;

    v1 = (a1->f0x4_f32 + a1->f0x0_f32) * 0.70710677f;
    v2 = (a1->f0x14_f32 + a1->f0x10_f32) * 0.70710677f;
    return f32_sqrt(f32_fma(v2, v2, v1 * v1));
}

void class_1466342a0::vf5(uint32_t a2, struct s_1402b8a20_2 *a3)
{
    void *v1, *v4;
    struct s_140775750_32 *v2;
    float v3, v5, v6;
    uint128_t v7;
    struct s_14503e5c0_0 *v8;
    struct s_14503e5c0_0 *v9;
    uint32_t local_74;
    uint8_t local_70[40];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 5)(v1);
    v2 = (struct s_140775750_32 *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x20_f32;
    if (v3 == 0.0f) {
        return;
    }
    *(uint128_u *)&local_70[24] = 0;
    v4 = (void *)v2->f0x10_64;
    VCALL(v4, 5)(v4, a2, local_70);
    v5 = a3->f0x0_f32;
    v6 = this->f0x20_f32;
    a3->f0x0_f32 = f32_fma(v6, *(float_u *)local_70 - v5, v5);
    if (a3->f0x18_64 == 0) {
        v7 = a3->f0x10_64;
        local_48 = *(uint64_u *)&local_70[16];
        local_38 = v7;
        sub_1402b9020(&local_74, &local_38, &local_48, v6);
        a3->f0x10_32 = local_74;
    }
    v8 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[32]));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5c0(v8);
    }
    v9 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[24]));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_14503e5c0(v9);
    }
    return;
}

void sub_140775830(struct class_1466321a0 *a1)
{
    uint64_t r12;
    void *v1, *v2, *v8, *v71, *v149;
    uint32_t v3, v4, v10, v11, v74;
    struct s_140775830_32 *v5;
    struct s_140185450_1 *v6;
    struct s_140185450_0 *v7;
    uint64_t v9, v21, v22, v25, v26, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v44, v46,
        v47, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v62, v63, v65, v66, v73, v77, v78, v79,
        v80, v81, v82, v84, v85, v86, v87, v89, v90, v92, v93, v96, v97, v98, v99, v100, v101, v103, v104,
        v105, v107, v109, v113, v114, v115, v116, v117, v118, v120, v121, v122, v123, v125, v126, v128,
        v129, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v144, v145, v147, v148, v150,
        v156, v157, v159, v160;
    struct s_140775830_33 *v12;
    struct s_140775830_45 *v13, *v18;
    struct s_140775830_46 *v14;
    struct s_140185450_1 *v15;
    struct class_1466321a0 *v16;
    struct s_14503e5c0_0 *v17;
    struct s_14503e5c0_0 *v19;
    struct s_14503e5c0_0 *v20;
    struct class_1466321a0 *v23;
    uint8_t v24;
    struct class_1466321a0 *v27;
    struct s_1407771a0_0 *v28;
    struct class_146632198 *v29, *v48, *v75, *v94, *v111, *v130, *v152, *v154;
    struct s_140775830_34 *v30;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v45;
    struct s_140775830_35 *v49;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v61;
    struct class_14663bde0 *v64;
    uint128_t v67, v68, v158;
    v256_t v69, v70, v72, v110, v151;
    struct s_140775830_38 *v76;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v88;
    struct class_14663bde0 *v91;
    struct s_140775830_39 *v95;
    struct class_14663bde0 *v102;
    struct class_14663bde0 *v106;
    struct class_14663bde0 *v108;
    struct s_140775830_36 *v112;
    struct class_14663bde0 *v119;
    struct class_14663bde0 *v124;
    struct class_14663bde0 *v127;
    struct s_140775830_37 *v131;
    struct class_14663bde0 *v138;
    struct class_14663bde0 *v143;
    struct class_14663bde0 *v146;
    struct s_140775830_42 *v153;
    struct s_140775830_43 *v155;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e4[12];
    uint8_t local_1d8[24];
    uint64_t local_1c0;
    uint8_t local_1b8[24];
    uint8_t local_194[12];
    uint8_t local_188[56];
    uint8_t local_148[56];
    uint8_t local_104[12];
    uint8_t local_f8[56];
    uint8_t local_b8[56];

    v1 = (void *)a1->f0x58_64;
    v2 = *(ptr_u *)(a1->f0x60_64 + 16);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 0) {
        v3 = 0;
        for (;;) {
            *(uint64_u *)&local_188[8] = 0;
            v4 = v3 + 1;
            VCALL(v1, 4)(v1, v4, local_188);
            v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_188[8]));
            if (v5 == NULL) goto continue_b3;
            if (v5->f0x18_64 != 0) {
                *(uint64_u *)&local_148[8] = 0;
                VCALL(v2, 4)(v2, v4, local_148);
                r12 = *(uint64_u *)&local_148[8];
                v6 = ((struct s_1401851d0_1 *)(*(ptr_u *)(r12 + 24)));
                v7 = ((struct s_140185450_0 *)(*(ptr_u *)(*(uint64_u *)&local_188[8] + 24)));
                *(ptr_u *)&local_194[4] = v7;
                if ((uint8_t)sub_140185450(v7, v6) == 0) {
                    *(ptr_u *)(*(uint64_u *)&local_194[4] + 48) = v6;
                    a1->f0x80_8 = 1;
                }
                sub_14503e5c0(((struct class_146568df0 *)(r12)));
                v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_188[8]));
                if (v5 == NULL) goto continue_b3;
            }
            sub_14503e5c0(v5);
        continue_b3:
            if (v4 < ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    v8 = *(ptr_u *)v1;
    local_1f0 = (uint64_t)a1;
    v9 = VTCALL(v8, 3)(v1);
    local_1f8 = (uint64_t)v2;
    *(ptr_u *)&local_194[4] = v1;
    if ((uint32_t)v9 != 0) {
        v10 = 0;
        for (;;) {
            *(uint128_u *)&local_188[24] = 0;
            v11 = v10 + 1;
            VCALL(v1, 5)(v1, v11, local_188);
            v12 = ((struct class_146568df0 *)(*(ptr_u *)&local_188[24]));
            if (__builtin_expect(!!(v12 != NULL && v12->f0x18_64 != 0), 0)) {
                *(uint128_u *)&local_148[24] = 0;
                VCALL(v2, 5)(v2, v11, local_148);
                v13 = ((struct class_146568df0 *)(*(ptr_u *)&local_148[24]));
                v14 = ((struct s_140725730_33 *)(*(ptr_u *)(*(uint64_u *)&local_188[24] + 24)));
                v15 = (struct s_140185450_1 *)v13->f0x18_64;
                if ((uint8_t)sub_140185450(((struct s_140185450_0 *)(v14)), v15) == 0) {
                    v16 = (struct class_1466321a0 *)local_1f0;
                    v14->f0x30_64 = (uint64_t)v15;
                    v16->f0x80_8 = 1;
                }
                v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_148[32]));
                if (v17 == NULL) {
                    sub_14503e5c0(v13);
                    v1 = *(ptr_u *)&local_194[4];
                    v2 = (void *)local_1f8;
                } else {
                    sub_14503e5c0(v17);
                    v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_148[24]));
                    if (v18 != NULL) {
                        sub_14503e5c0(v18);
                    }
                    v1 = *(ptr_u *)&local_194[4];
                    v2 = (void *)local_1f8;
                }
            }
            v19 = ((struct class_146568df0 *)(*(ptr_u *)&local_188[32]));
            if (v19 != NULL) {
                sub_14503e5c0(v19);
            }
            v20 = ((struct class_146568df0 *)(*(ptr_u *)&local_188[24]));
            if (v20 != NULL) {
                sub_14503e5c0(v20);
            }
            if (v11 < ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)) {
                v10 = v11;
            } else {
                r12 = (uint64_t)&local_188[24];
                break;
            }
        }
    }
    v21 = VCALL(v1, 6)(v1);
    v22 = VCALL(v2, 6)(v2);
    v23 = (struct class_1466321a0 *)local_1f0;
    *(uint32_u *)local_188 = v21;
    *(v256_u *)&local_188[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[48] = 0x3f800000;
    *(uint32_u *)local_148 = v22;
    *(v256_u *)&local_148[4] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[48] = 0x3f800000;
    *(uint8_t *)&local_188[52] = 0;
    *(uint8_t *)&local_148[52] = 0;
    sub_140778570(((struct s_140778570_0 *)(v23->f0x60_64 + 72)));
    sub_140778570(((struct s_140778570_0 *)(v23->f0x60_64 + 176)));
    v24 = 1;
    for (;;) {
        v25 = VCALL(v1, 8)(v1, local_188, local_1d8, local_1e4);
        v26 = VCALL(v2, 8)(v2, local_148, local_1b8, local_104);
        if ((uint32_t)v25 == 0) {
            v27 = (struct class_1466321a0 *)local_1f0;
            v28 = (struct s_1407771a0_0 *)(v27->f0x60_64 + 72);
        } else if ((uint32_t)v26 == 0) {
            v27 = (struct class_1466321a0 *)local_1f0;
            v28 = (struct s_1407771a0_0 *)(v27->f0x60_64 + 72);
        } else {
            v2 = (void *)local_1f8;
            v27 = (struct class_1466321a0 *)local_1f0;
            if (__builtin_expect(!!((((uint32_t)v25 != 2) & (v24 ^ 1)) == 0), 0)) {
                v29 = (struct class_146632198 *)v27->f0x60_64;
                sub_140092750(local_f8, v29->f0x90_64);
                v30 = ((struct s_140725730_33 *)(*(ptr_u *)local_f8));
                v31 = v30->f0x8_64;
                v32 = v30->f0x10_64;
                v33 = v31 + 1;
                if (v31 == -1) {
                    if (v32 >> 1 > v33) {
                        sub_145e571c0(v30, v30, v33);
                    }
                } else if (v32 < v33) {
                    v34 = (v33 >> 2) + v33;
                    if (__builtin_expect(!!(v32 != v34), 0)) {
                        if (v34 == 0) {
                            v35 = v30->f0x0_64;
                            if (v35 == 0) {
                                v36 = 0;
                                v27 = (struct class_1466321a0 *)local_1f0;
                                v2 = (void *)local_1f8;
                                v30->f0x10_64 = v36;
                            } else {
                                v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v37->vt->vf12__purecall(v37, v35, v34);
                                v2 = (void *)local_1f8;
                                v27 = (struct class_1466321a0 *)local_1f0;
                                local_200 = 0;
                                v38 = 0;
                                v30->f0x0_64 = v38;
                                v39 = local_200;
                                v30->f0x10_64 = v39;
                            }
                        } else {
                            v40 = v30->f0x0_64;
                            v41 = (v34 + 3) & 0xfffffffffffffffc;
                            local_200 = v41;
                            if (v40 == 0) {
                                v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_b8 = 2;
                                v43 = v42->vt->vf14__purecall(v42, v30, v41, local_b8);
                                v30->f0x0_64 = v43;
                                v44 = local_200;
                                v30->f0x10_64 = v44;
                            } else {
                                v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v46 = v45->vt->vf11__purecall(v45, v40, v41);
                                v30->f0x0_64 = v46;
                                v47 = local_200;
                                v30->f0x10_64 = v47;
                            }
                        }
                    }
                }
                v30->f0x8_64 = v33;
                *(uint8_t *)(v30->f0x0_64 + v33 - 1) = 0;
                v29->f0x58_32 = 1;
                v48 = (struct class_146632198 *)v27->f0x60_64;
                sub_140092750(local_f8, v48->f0xf8_64);
                v49 = ((struct s_140725730_33 *)(*(ptr_u *)local_f8));
                v50 = v49->f0x8_64;
                v51 = v49->f0x10_64;
                v52 = v50 + 1;
                if (v50 == -1) {
                    if (v51 >> 1 > v52) {
                        sub_145e571c0(v49, v49, v52);
                    }
                } else if (v51 < v52) {
                    v53 = (v52 >> 2) + v52;
                    if (v51 != v53) {
                        if (__builtin_expect(!!(v53 == 0), 1)) {
                            v54 = v49->f0x0_64;
                            if (v54 == 0) {
                                v55 = 0;
                                v27 = (struct class_1466321a0 *)local_1f0;
                                v2 = (void *)local_1f8;
                                v49->f0x10_64 = v55;
                            } else {
                                v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v56->vt->vf12__purecall(v56, v54, v53);
                                v2 = (void *)local_1f8;
                                v27 = (struct class_1466321a0 *)local_1f0;
                                local_200 = 0;
                                v57 = 0;
                                v49->f0x0_64 = v57;
                                v58 = local_200;
                                v49->f0x10_64 = v58;
                            }
                        } else {
                            v59 = v49->f0x0_64;
                            v60 = (v53 + 3) & 0xfffffffffffffffc;
                            local_200 = v60;
                            if (v59 == 0) {
                                v61 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_b8 = 2;
                                v62 = v61->vt->vf14__purecall(v61, v49, v60, local_b8);
                                v49->f0x0_64 = v62;
                                v63 = local_200;
                                v49->f0x10_64 = v63;
                            } else {
                                v64 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v65 = v64->vt->vf11__purecall(v64, v59, v60);
                                v49->f0x0_64 = v65;
                                v66 = local_200;
                                v49->f0x10_64 = v66;
                            }
                        }
                    }
                }
                v49->f0x8_64 = v52;
                *(uint8_t *)(v49->f0x0_64 + v52 - 1) = 0;
                v48->f0xc0_32 = 1;
            }
            sub_1407771a0(((struct s_140776900_0 *)(v27->f0x60_64 + 72)), *(uint32_u *)local_1e4, *(uint32_u *)&local_1e4[4], *(uint32_u *)&local_1e4[8]);
            sub_1407771a0(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1e4, *(uint32_u *)&local_1e4[4], *(uint32_u *)&local_1e4[8]);
            sub_140778810(((struct s_140776900_0 *)(v27->f0x60_64 + 72)), *(uint32_u *)local_1d8, *(uint32_u *)&local_1d8[4]);
            sub_140778810(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[4]);
            for (;;) {
                v67 = *(uint64_u *)local_1d8;
                v68 = *(uint64_u *)local_1b8;
                for (;;) {
                    v69 = *(v256_u *)local_188;
                    v70 = *(v256_u *)&local_148[24];
                    v71 = *(ptr_u *)&local_194[4];
                    *(v256_u *)&local_f8[24] = *(v256_u *)&local_188[24];
                    *(v256_u *)local_f8 = v69;
                    v72 = *(v256_u *)local_148;
                    *(v256_u *)&local_b8[24] = v70;
                    *(v256_u *)local_b8 = v72;
                    v73 = VCALL(v71, 9)(v71, local_188, local_1d8);
                    v74 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 9))(v2, local_148, local_1b8);
                    if (__builtin_expect(!!((v74 | (uint32_t)v73) == 0), 1)) {
                        v75 = (struct class_146632198 *)v27->f0x60_64;
                        sub_140092750(&local_1c0, v75->f0x90_64);
                        v76 = (struct s_140775830_38 *)local_1c0;
                        v77 = v76->f0x8_64;
                        v78 = v76->f0x10_64;
                        v79 = v77 + 1;
                        if (__builtin_expect(!!(v77 == -1), 0)) {
                            if (v78 >> 1 > v79) {
                                sub_145e571c0(v76, v76, v79);
                            }
                        } else if (v78 < v79) {
                            v80 = (v79 >> 2) + v79;
                            if (__builtin_expect(!!(v78 != v80), 0)) {
                                if (v80 == 0) {
                                    v81 = v76->f0x0_64;
                                    if (v81 == 0) {
                                        v82 = 0;
                                        v27 = (struct class_1466321a0 *)local_1f0;
                                        v2 = (void *)local_1f8;
                                        v76->f0x10_64 = v82;
                                    } else {
                                        v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v83->vt->vf12__purecall(v83, v81, v80);
                                        v2 = (void *)local_1f8;
                                        v27 = (struct class_1466321a0 *)local_1f0;
                                        local_200 = 0;
                                        v84 = 0;
                                        v76->f0x0_64 = v84;
                                        v85 = local_200;
                                        v76->f0x10_64 = v85;
                                    }
                                } else {
                                    v86 = v76->f0x0_64;
                                    v87 = (v80 + 3) & 0xfffffffffffffffc;
                                    local_200 = v87;
                                    if (v86 == 0) {
                                        v88 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        *(uint32_u *)local_194 = 2;
                                        v89 = v88->vt->vf14__purecall(v88, v76, v87, local_194);
                                        v76->f0x0_64 = v89;
                                        v90 = local_200;
                                        v76->f0x10_64 = v90;
                                    } else {
                                        v91 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v92 = v91->vt->vf11__purecall(v91, v86, v87);
                                        v76->f0x0_64 = v92;
                                        v93 = local_200;
                                        v76->f0x10_64 = v93;
                                    }
                                }
                            }
                        }
                        v76->f0x8_64 = v79;
                        *(uint8_t *)(v76->f0x0_64 + v79 - 1) = 6;
                        v75->f0x58_32 = 5;
                        v94 = (struct class_146632198 *)v27->f0x60_64;
                        sub_140092750(&local_1c0, v94->f0xf8_64);
                        v95 = (struct s_140775830_39 *)local_1c0;
                        v96 = v95->f0x8_64;
                        v97 = v95->f0x10_64;
                        v98 = v96 + 1;
                        if (__builtin_expect(!!(v96 == -1), 0)) {
                            if (v97 >> 1 <= v98) goto continue_b47;
                            sub_145e571c0(v95, v95, v98);
                            goto continue_b47;
                        }
                        if (v97 >= v98) goto continue_b47;
                        v99 = (v98 >> 2) + v98;
                        if (v97 == v99) goto continue_b47;
                        if (__builtin_expect(!!(v99 == 0), 0)) {
                            v100 = v95->f0x0_64;
                            if (v100 == 0) {
                                v101 = 0;
                                v2 = (void *)local_1f8;
                                v95->f0x10_64 = v101;
                                goto continue_b47;
                            }
                            v102 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v102->vt->vf12__purecall(v102, v100);
                            v103 = 0;
                            v104 = 0;
                            v2 = (void *)local_1f8;
                            v95->f0x0_64 = v103;
                        } else {
                            v105 = v95->f0x0_64;
                            v104 = (v99 + 3) & 0xfffffffffffffffc;
                            if (v105 == 0) {
                                v106 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_194 = 2;
                                v107 = v106->vt->vf14__purecall(v106, v95, v104, local_194);
                                v95->f0x0_64 = v107;
                            } else {
                                v108 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v109 = v108->vt->vf11__purecall(v108, v105, v104);
                                v95->f0x0_64 = v109;
                            }
                        }
                        v95->f0x10_64 = v104;
                        goto continue_b47;
                    }
                    if (__builtin_expect(!!((uint32_t)v73 == 0), 1)) {
                        v110 = *(v256_u *)local_b8;
                        *(v256_u *)&local_148[24] = *(v256_u *)&local_b8[24];
                        *(v256_u *)local_148 = v110;
                        v111 = (struct class_146632198 *)v27->f0x60_64;
                        sub_140092750(&local_1c0, v111->f0x90_64);
                        v112 = (struct s_140775830_36 *)local_1c0;
                        v113 = v112->f0x8_64;
                        v114 = v112->f0x10_64;
                        v115 = v113 + 1;
                        if (v113 == -1) {
                            if (v114 >> 1 > v115) {
                                sub_145e571c0(v112, v112, v115);
                            }
                        } else if (v114 < v115) {
                            v116 = (v115 >> 2) + v115;
                            if (v114 != v116) {
                                if (v116 == 0) {
                                    v117 = v112->f0x0_64;
                                    if (__builtin_expect(!!(v117 == 0), 1)) {
                                        v118 = 0;
                                        v27 = (struct class_1466321a0 *)local_1f0;
                                        v2 = (void *)local_1f8;
                                        v112->f0x10_64 = v118;
                                    } else {
                                        v119 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v119->vt->vf12__purecall(v119, v117, v116);
                                        v2 = (void *)local_1f8;
                                        v27 = (struct class_1466321a0 *)local_1f0;
                                        local_200 = 0;
                                        v120 = 0;
                                        v112->f0x0_64 = v120;
                                        v121 = local_200;
                                        v112->f0x10_64 = v121;
                                    }
                                } else {
                                    v122 = v112->f0x0_64;
                                    v123 = (v116 + 3) & 0xfffffffffffffffc;
                                    local_200 = v123;
                                    if (__builtin_expect(!!(v122 == 0), 0)) {
                                        v124 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        *(uint32_u *)local_194 = 2;
                                        v125 = v124->vt->vf14__purecall(v124, v112, v123, local_194);
                                        v112->f0x0_64 = v125;
                                        v126 = local_200;
                                        v112->f0x10_64 = v126;
                                    } else {
                                        v127 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v128 = v127->vt->vf11__purecall(v127, v122, v123);
                                        v112->f0x0_64 = v128;
                                        v129 = local_200;
                                        v112->f0x10_64 = v129;
                                    }
                                }
                            }
                        }
                        v112->f0x8_64 = v115;
                        *(uint8_t *)(v112->f0x0_64 + v115 - 1) = 6;
                        v111->f0x58_32 = 5;
                        v130 = (struct class_146632198 *)v27->f0x60_64;
                        sub_140092750(&local_1c0, v130->f0xf8_64);
                        v131 = (struct s_140775830_37 *)local_1c0;
                        v132 = v131->f0x8_64;
                        v133 = v131->f0x10_64;
                        v134 = v132 + 1;
                        if (v132 == -1) {
                            if (v133 >> 1 > v134) {
                                sub_145e571c0(v131, v131, v134);
                            }
                        } else if (v133 < v134) {
                            v135 = (v134 >> 2) + v134;
                            if (v133 != v135) {
                                if (v135 == 0) {
                                    v136 = v131->f0x0_64;
                                    if (v136 == 0) {
                                        v137 = 0;
                                        v27 = (struct class_1466321a0 *)local_1f0;
                                        v2 = (void *)local_1f8;
                                        v131->f0x10_64 = v137;
                                    } else {
                                        v138 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v138->vt->vf12__purecall(v138, v136, v135);
                                        v2 = (void *)local_1f8;
                                        v27 = (struct class_1466321a0 *)local_1f0;
                                        local_200 = 0;
                                        v139 = 0;
                                        v131->f0x0_64 = v139;
                                        v140 = local_200;
                                        v131->f0x10_64 = v140;
                                    }
                                } else {
                                    v141 = v131->f0x0_64;
                                    v142 = (v135 + 3) & 0xfffffffffffffffc;
                                    local_200 = v142;
                                    if (v141 == 0) {
                                        v143 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        *(uint32_u *)local_194 = 2;
                                        v144 = v143->vt->vf14__purecall(v143, v131, v142, local_194);
                                        v131->f0x0_64 = v144;
                                        v145 = local_200;
                                        v131->f0x10_64 = v145;
                                    } else {
                                        v146 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v147 = v146->vt->vf11__purecall(v146, v141, v142);
                                        v131->f0x0_64 = v147;
                                        v148 = local_200;
                                        v131->f0x10_64 = v148;
                                    }
                                }
                            }
                        }
                        v131->f0x8_64 = v134;
                        v149 = *(ptr_u *)&local_194[4];
                        *(uint8_t *)(v131->f0x0_64 + v134 - 1) = 6;
                        v130->f0xc0_32 = 5;
                        v150 = VCALL(v149, 8)(v149, local_188, local_1d8, local_1e4);
                        v28 = (struct s_1407771a0_0 *)(v27->f0x60_64 + 72);
                        if ((uint32_t)v150 == 0) goto break_b49;
                        sub_1407771a0(v28, *(uint32_u *)local_1e4, *(uint32_u *)&local_1e4[4], *(uint32_u *)&local_1e4[8]);
                        sub_1407771a0(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1e4, *(uint32_u *)&local_1e4[4], *(uint32_u *)&local_1e4[8]);
                        sub_140778810(((struct s_140776900_0 *)(v27->f0x60_64 + 72)), *(uint32_u *)local_1d8, *(uint32_u *)&local_1d8[4]);
                        sub_140778810(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), v68, v_shuffle32x4(v68, v68, 1, 1, 3, 3));
                        v67 = *(uint64_u *)local_1d8;
                    } else if (v74 == 0) {
                        v151 = *(v256_u *)local_f8;
                        *(v256_u *)&local_188[24] = *(v256_u *)&local_f8[24];
                        *(v256_u *)local_188 = v151;
                        v152 = (struct class_146632198 *)v27->f0x60_64;
                        sub_140092750(&local_1c0, v152->f0x90_64);
                        v153 = (struct s_140775830_42 *)local_1c0;
                        sub_140729070(v153, ((uint64_t)(v153)), v153->f0x8_64 + 1);
                        *(uint8_t *)(v153->f0x0_64 + v153->f0x8_64 - 1) = 6;
                        v154 = (struct class_146632198 *)v27->f0x60_64;
                        v152->f0x58_32 = 5;
                        sub_140092750(&local_1c0, v154->f0xf8_64);
                        v155 = (struct s_140775830_43 *)local_1c0;
                        sub_140729070(v155, ((uint64_t)(v155)), v155->f0x8_64 + 1);
                        *(uint8_t *)(v155->f0x0_64 + v155->f0x8_64 - 1) = 6;
                        v154->f0xc0_32 = 5;
                        v156 = VCALL(v2, 8)(v2, local_148, local_1b8, local_104);
                        v28 = (struct s_1407771a0_0 *)(v27->f0x60_64 + 72);
                        if ((uint32_t)v156 == 0) goto break_b49;
                        sub_1407771a0(v28, *(uint32_u *)local_1e4, *(uint32_u *)&local_1e4[4], *(uint32_u *)&local_1e4[8]);
                        sub_1407771a0(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1e4, *(uint32_u *)&local_1e4[4], *(uint32_u *)&local_1e4[8]);
                        sub_140778810(((struct s_140776900_0 *)(v27->f0x60_64 + 72)), v67, v_shuffle32x4(v67, v67, 1, 1, 3, 3));
                        sub_140778810(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[4]);
                        v68 = *(uint64_u *)local_1b8;
                    } else {
                        if (__builtin_expect(!!((uint32_t)v73 != v74), 0)) {
                            if ((uint32_t)v73 != 1 || v74 != 2) {
                                if ((uint32_t)v73 != 2 || v74 != 1) goto L_140775c1c;
                                v157 = *(uint64_u *)local_1b8;
                                *(uint64_u *)&local_1b8[8] = v157;
                                v158 = v_fadd32x4((uint128_t)v157, v68);
                                *(float_u *)local_1b8 = 0.5f * as_f32((uint32_t)v158);
                                v159 = (uint64_t)&local_1b8[4];
                            } else {
                                v160 = *(uint64_u *)local_1d8;
                                *(uint64_u *)&local_1d8[8] = v160;
                                v158 = v_fadd32x4((uint128_t)v160, v67);
                                *(float_u *)local_1d8 = 0.5f * as_f32((uint32_t)v158);
                                v159 = (uint64_t)&local_1d8[4];
                            }
                            *(float_u *)v159 = 0.5f * as_f32((uint32_t)v_shuffle32x4(v158, v158, 1, 1, 3, 3));
                            goto L_140775c1e;
                        }
                    L_140775c1c:
                        if ((uint32_t)v73 != 2) {
                            if ((uint32_t)v73 == 1) break;
                            if ((uint32_t)v73 != 3) continue;
                            sub_14456b540(((struct s_140776900_0 *)(v27->f0x60_64 + 72)), *(uint32_u *)local_1d8, *(uint32_u *)&local_1d8[4], *(uint32_u *)&local_1d8[8], *(uint32_u *)&local_1d8[12], *(uint32_u *)&local_1d8[16], *(uint32_u *)&local_1d8[20]);
                            sub_14456b540(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[4], *(uint32_u *)&local_1b8[8], *(uint32_u *)&local_1b8[12], *(uint32_u *)&local_1b8[16], *(uint32_u *)&local_1b8[20]);
                            v67 = *(uint64_u *)&local_1d8[16];
                            v68 = *(uint64_u *)&local_1b8[16];
                            continue;
                        }
                    L_140775c1e:
                        sub_140777540(((struct s_140776900_0 *)(v27->f0x60_64 + 72)), *(uint32_u *)local_1d8, *(uint32_u *)&local_1d8[4], *(uint32_u *)&local_1d8[8], *(uint32_u *)&local_1d8[12]);
                        sub_140777540(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[4], *(uint32_u *)&local_1b8[8], *(uint32_u *)&local_1b8[12]);
                        v67 = *(uint64_u *)&local_1d8[8];
                        v68 = *(uint64_u *)&local_1b8[8];
                    }
                }
                sub_140776900(((struct s_140776900_0 *)(v27->f0x60_64 + 72)), *(uint32_u *)local_1d8, *(uint32_u *)&local_1d8[4]);
                sub_140776900(((struct s_140776900_0 *)(v27->f0x60_64 + 176)), *(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[4]);
            }
        }
    break_b49:
        sub_1407786b0(v28);
        sub_1407786b0(((struct s_140776900_0 *)(v27->f0x60_64 + 176)));
        return;
    continue_b47:
        v95->f0x8_64 = v98;
        v1 = *(ptr_u *)&local_194[4];
        *(uint8_t *)(v95->f0x0_64 + v98 - 1) = 6;
        v94->f0xc0_32 = 5;
        v24 = 0;
    }
}

void sub_140776900(struct s_140776900_0 *a1, float a2, float a3)
{
    struct s_140776900_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct s_140776900_33 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    struct s_140776900_34 *v25;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct s_140776900_35 *v37;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v48;
    struct s_140776900_36 *v49;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v60;
    struct s_140776900_37 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v72;
    struct s_140776900_38 *v73;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v84;
    struct s_140776900_39 *v85;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v95;
    struct class_14663bde0 *v96;
    struct s_140776900_40 *v97;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v108;
    uint32_t local_54;
    uint64_t local_50;

    sub_140092750(&local_50, a1->f0x48_64);
    v1 = (struct s_140776900_32 *)local_50;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 == -1) {
        if (v3 >> 1 > v4) {
            sub_145e571c0(v1, v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (v5 == 0) {
                v6 = v1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b24;
                }
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                v10 = v1->f0x0_64;
                if (v10 == 0) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v9 = v11->vt->vf14__purecall(v11, v1, v7, &local_54);
                } else {
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v12->vt->vf11__purecall(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b24:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 3;
    v13 = (struct s_140776900_33 *)local_50;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (v14 == -1) {
        if (v15 >> 1 > v16) {
            sub_145e571c0(v13, v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (v17 == 0) {
                v18 = v13->f0x0_64;
                if (v18 == 0) {
                    v19 = 0;
                    goto L_b30;
                }
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v22 = v13->f0x0_64;
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                if (v22 == 0) {
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v21 = v23->vt->vf14__purecall(v23, v13, v19, &local_54);
                } else {
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21 = v24->vt->vf11__purecall(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b30:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = (uint8_t)as_u32(a2);
    v25 = (struct s_140776900_34 *)local_50;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (v26 == -1) {
        if (v27 >> 1 > v28) {
            sub_145e571c0(v25, v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (v29 == 0) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b36;
                }
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                v34 = v25->f0x0_64;
                if (v34 == 0) {
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v33 = v35->vt->vf14__purecall(v35, v25, v31, &local_54);
                } else {
                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v33 = v36->vt->vf11__purecall(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b36:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(as_u32(a2) >> 8);
    v37 = (struct s_140776900_35 *)local_50;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (v38 == -1) {
        if (v39 >> 1 > v40) {
            sub_145e571c0(v37, v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (v41 == 0) {
                v42 = v37->f0x0_64;
                if (v42 == 0) {
                    v43 = 0;
                    goto L_b42;
                }
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v44->vt->vf12__purecall(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v45 = v47->vt->vf14__purecall(v47, v37, v43, &local_54);
                } else {
                    v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v45 = v48->vt->vf11__purecall(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b42:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(as_u32(a2) >> 16);
    v49 = (struct s_140776900_36 *)local_50;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (v50 == -1) {
        if (v51 >> 1 > v52) {
            sub_145e571c0(v49, v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (v53 == 0) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b48;
                }
                v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v56->vt->vf12__purecall(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v58 = v49->f0x0_64;
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                if (v58 == 0) {
                    v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v57 = v59->vt->vf14__purecall(v59, v49, v55, &local_54);
                } else {
                    v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v57 = v60->vt->vf11__purecall(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b48:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(as_u32(a2) >> 24);
    v61 = (struct s_140776900_37 *)local_50;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (v62 == -1) {
        if (v63 >> 1 > v64) {
            sub_145e571c0(v61, v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (v63 != v65) {
            if (v65 == 0) {
                v66 = v61->f0x0_64;
                if (v66 == 0) {
                    v67 = 0;
                    goto L_b54;
                }
                v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v68->vt->vf12__purecall(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (v70 == 0) {
                    v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v69 = v71->vt->vf14__purecall(v71, v61, v67, &local_54);
                } else {
                    v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v69 = v72->vt->vf11__purecall(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b54:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = (uint8_t)as_u32(a3);
    v73 = (struct s_140776900_38 *)local_50;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (v74 == -1) {
        if (v75 >> 1 > v76) {
            sub_145e571c0(v73, v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (v75 != v77) {
            if (v77 == 0) {
                v78 = v73->f0x0_64;
                if (v78 == 0) {
                    v79 = 0;
                    goto L_b60;
                }
                v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v80->vt->vf12__purecall(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                v82 = v73->f0x0_64;
                if (v82 == 0) {
                    v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v81 = v83->vt->vf14__purecall(v83, v73, v79, &local_54);
                } else {
                    v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v81 = v84->vt->vf11__purecall(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b60:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(as_u32(a3) >> 8);
    v85 = (struct s_140776900_39 *)local_50;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (v86 == -1) {
        if (v87 >> 1 > v88) {
            sub_145e571c0(v85, v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (v89 == 0) {
                v90 = v85->f0x0_64;
                if (v90 == 0) {
                    v91 = 0;
                    goto L_b66;
                }
                v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v92->vt->vf12__purecall(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (v94 == 0) {
                    v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v93 = v95->vt->vf14__purecall(v95, v85, v91, &local_54);
                } else {
                    v96 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v93 = v96->vt->vf11__purecall(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b66:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(as_u32(a3) >> 16);
    v97 = (struct s_140776900_40 *)local_50;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (v98 == -1) {
        if (v99 >> 1 > v100) {
            sub_145e571c0(v97, v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b72;
                }
                v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v104->vt->vf12__purecall(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v105 = v107->vt->vf14__purecall(v107, v97, v103, &local_54);
                } else {
                    v108 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v105 = v108->vt->vf11__purecall(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b72:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(as_u32(a3) >> 24);
    a1->f0x10_32 = 4;
    a1->f0x5c_32 = as_u32(a2);
    a1->f0x60_32 = as_u32(a3);
    return;
}

void sub_1407771a0(struct s_1407771a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1407771a0_33 *v1;
    struct s_1407771a0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v11;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    uint64_t local_48;
    uint8_t local_40[8];

    sub_140092750(&local_48, a1->f0x48_64);
    if (a1->f0x10_32 == 0) {
        sub_140092750(local_40, a1->f0x48_64);
        v1 = ((struct s_140725730_33 *)(*(ptr_u *)local_40));
        sub_140729070(v1, ((uint64_t)(v1)), v1->f0x8_64 + 1);
        *(uint8_t *)(v1->f0x0_64 + v1->f0x8_64 - 1) = 0;
        a1->f0x10_32 = 1;
    }
    v2 = (struct s_1407771a0_32 *)local_48;
    v3 = v2->f0x8_64;
    v4 = v2->f0x10_64;
    v5 = v3 + 1;
    if (__builtin_expect(!!(v3 == -1), 1)) {
        if (v4 >> 1 > v5) {
            sub_145e571c0(v2, v2, v5);
        }
    } else if (v4 < v5) {
        v6 = (v5 >> 2) + v5;
        if (v4 != v6) {
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = v2->f0x0_64;
                if (v7 == 0) {
                    v8 = 0;
                    goto L_b9;
                }
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v7);
                v10 = 0;
                v8 = 0;
            } else {
                v8 = (v6 + 3) & 0xfffffffffffffffc;
                v11 = v2->f0x0_64;
                if (v11 == 0) {
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_40 = 2;
                    v10 = v12->vt->vf14__purecall(v12, v2, v8, local_40);
                } else {
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10 = v13->vt->vf11__purecall(v13, v11, v8);
                }
            }
            v2->f0x0_64 = v10;
        L_b9:
            v2->f0x10_64 = v8;
        }
    }
    v2->f0x8_64 = v5;
    *(uint8_t *)(v2->f0x0_64 + v5 - 1) = 1;
    sub_140777320(&local_48, a2);
    sub_140777320(&local_48, a3);
    sub_140777320(&local_48, a4);
    a1->f0x10_32 = 2;
    return;
}

void sub_140777320(void *a1, uint32_t a2)
{
    struct s_140777320_32 *v1, *v6, *v7, *v9, *v10, *v14, *v16, *v17;
    uint8_t v2, v5;
    uint64_t v3, v4, v8, v11, v12, v18, v19, v20, v21, v22, v23, v25, v26;
    uint32_t v13, v15;
    struct class_14663bde0 *v24;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v28;
    uint32_t local_34;

    if (__builtin_expect(!!(a2 > 63), 0)) {
        if (__builtin_expect(!!(a2 > 0x3fff), 0)) {
            v1 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
            v2 = a2 << 2;
            sub_140729070(v1, ((uint64_t)(v1)), v1->f0x8_64 + 1);
            v3 = v1->f0x0_64;
            v4 = v1->f0x8_64;
            v5 = a2 >> 14;
            if (a2 <= 0x3fffff) {
                *(uint8_t *)(v3 + v4 - 1) = v2 | 2;
                v6 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
                sub_140729070(v6, ((uint64_t)(v6)), v6->f0x8_64 + 1);
                *(uint8_t *)(v6->f0x0_64 + v6->f0x8_64 - 1) = (uint8_t)(a2 >> 6);
                v7 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
                sub_140729070(v7, ((uint64_t)(v7)), v7->f0x8_64 + 1);
                v8 = v7->f0x0_64 + v7->f0x8_64;
                *(uint8_t *)(v8 - 1) = v5;
                return;
            }
            *(uint8_t *)(v3 + v4 - 1) = v2 | 3;
            v9 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
            sub_140729070(v9, ((uint64_t)(v9)), v9->f0x8_64 + 1);
            *(uint8_t *)(v9->f0x0_64 + v9->f0x8_64 - 1) = (uint8_t)(a2 >> 6);
            v10 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
            sub_140729070(v10, ((uint64_t)(v10)), v10->f0x8_64 + 1);
            v11 = v10->f0x0_64;
            v12 = v10->f0x8_64;
            v13 = a2 >> 22;
        } else {
            v14 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
            v15 = a2 << 2;
            v5 = (uint8_t)v15 + 1;
            sub_140729070(v14, ((uint64_t)(v14)), v14->f0x8_64 + 1);
            v11 = v14->f0x0_64;
            v12 = v14->f0x8_64;
            v13 = a2 >> 6;
        }
        *(uint8_t *)(v11 + v12 - 1) = v5;
        v16 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
        sub_140729070(v16, ((uint64_t)(v16)), v16->f0x8_64 + 1);
        v8 = v16->f0x0_64 + v16->f0x8_64;
    } else {
        v17 = ((struct s_140725730_33 *)(*(ptr_u *)a1));
        v18 = v17->f0x8_64;
        v19 = v17->f0x10_64;
        v20 = v18 + 1;
        if (__builtin_expect(!!(v18 == -1), 0)) {
            if (v19 >> 1 > v20) {
                sub_145e571c0(v17, v17, v20);
            }
        } else if (v19 < v20) {
            v21 = (v20 >> 2) + v20;
            if (v19 != v21) {
                if (v21 == 0) {
                    v22 = v17->f0x0_64;
                    if (v22 == 0) {
                        v23 = 0;
                        goto L_b11;
                    }
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v24->vt->vf12__purecall(v24, v22);
                    v25 = 0;
                    v23 = 0;
                } else {
                    v26 = v17->f0x0_64;
                    v23 = (v21 + 3) & 0xfffffffffffffffc;
                    if (v26 == 0) {
                        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 2;
                        v25 = v27->vt->vf14__purecall(v27, v17, v23, &local_34);
                    } else {
                        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v25 = v28->vt->vf11__purecall(v28, v26, v23);
                    }
                }
                v17->f0x0_64 = v25;
            L_b11:
                v17->f0x10_64 = v23;
            }
        }
        v17->f0x8_64 = v20;
        v13 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a2 << 2);
        v8 = v20 + v17->f0x0_64;
    }
    v5 = v13;
    *(uint8_t *)(v8 - 1) = v5;
    return;
}

void sub_140777540(struct s_140777540_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    struct s_140777540_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106, v110, v111, v112,
        v113, v114, v115, v117, v118, v122, v123, v124, v125, v126, v127, v129, v130, v134, v135, v136,
        v137, v138, v139, v141, v142, v146, v147, v148, v149, v150, v151, v153, v154, v159, v160, v161,
        v162, v163, v164, v166, v167, v171, v172, v173, v174, v175, v176, v178, v179, v183, v184, v185,
        v186, v187, v188, v190, v191, v195, v196, v197, v198, v199, v200, v202, v203;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct s_140777540_33 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    struct s_140777540_34 *v25;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct s_140777540_35 *v37;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v48;
    struct s_140777540_36 *v49;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v60;
    struct s_140777540_37 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v72;
    struct s_140777540_38 *v73;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v84;
    struct s_140777540_39 *v85;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v95;
    struct class_14663bde0 *v96;
    struct s_140777540_40 *v97;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v108;
    struct s_140777540_41 *v109;
    struct class_14663bde0 *v116;
    struct class_14663bde0 *v119;
    struct class_14663bde0 *v120;
    struct s_140777540_42 *v121;
    struct class_14663bde0 *v128;
    struct class_14663bde0 *v131;
    struct class_14663bde0 *v132;
    struct s_140777540_43 *v133;
    struct class_14663bde0 *v140;
    struct class_14663bde0 *v143;
    struct class_14663bde0 *v144;
    struct s_140777540_44 *v145;
    struct class_14663bde0 *v152;
    struct class_14663bde0 *v155;
    struct class_14663bde0 *v156;
    uint32_t v157;
    struct s_140777540_45 *v158;
    struct class_14663bde0 *v165;
    struct class_14663bde0 *v168;
    struct class_14663bde0 *v169;
    struct s_140777540_46 *v170;
    struct class_14663bde0 *v177;
    struct class_14663bde0 *v180;
    struct class_14663bde0 *v181;
    struct s_140777540_47 *v182;
    struct class_14663bde0 *v189;
    struct class_14663bde0 *v192;
    struct class_14663bde0 *v193;
    struct s_140777540_48 *v194;
    struct class_14663bde0 *v201;
    struct class_14663bde0 *v204;
    struct class_14663bde0 *v205;
    uint32_t local_64;
    uint64_t local_60;

    sub_140092750(&local_60, a1->f0x48_64);
    v1 = (struct s_140777540_32 *)local_60;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 == -1) {
        if (v3 >> 1 > v4) {
            sub_145e571c0(v1, v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (v5 == 0) {
                v6 = v1->f0x0_64;
                if (v6 == 0) {
                    v7 = 0;
                    goto L_b40;
                }
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                v10 = v1->f0x0_64;
                if (v10 == 0) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v9 = v11->vt->vf14__purecall(v11, v1, v7, &local_64);
                } else {
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v12->vt->vf11__purecall(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b40:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 4;
    v13 = (struct s_140777540_33 *)local_60;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (v14 == -1) {
        if (v15 >> 1 > v16) {
            sub_145e571c0(v13, v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (v17 == 0) {
                v18 = v13->f0x0_64;
                if (v18 == 0) {
                    v19 = 0;
                    goto L_b46;
                }
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v22 = v13->f0x0_64;
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                if (v22 == 0) {
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v21 = v23->vt->vf14__purecall(v23, v13, v19, &local_64);
                } else {
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21 = v24->vt->vf11__purecall(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b46:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = (uint8_t)as_u32(a2);
    v25 = (struct s_140777540_34 *)local_60;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (v26 == -1) {
        if (v27 >> 1 > v28) {
            sub_145e571c0(v25, v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (v29 == 0) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b52;
                }
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                v34 = v25->f0x0_64;
                if (v34 == 0) {
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v33 = v35->vt->vf14__purecall(v35, v25, v31, &local_64);
                } else {
                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v33 = v36->vt->vf11__purecall(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b52:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(as_u32(a2) >> 8);
    v37 = (struct s_140777540_35 *)local_60;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (v38 == -1) {
        if (v39 >> 1 > v40) {
            sub_145e571c0(v37, v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (v41 == 0) {
                v42 = v37->f0x0_64;
                if (v42 == 0) {
                    v43 = 0;
                    goto L_b58;
                }
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v44->vt->vf12__purecall(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v45 = v47->vt->vf14__purecall(v47, v37, v43, &local_64);
                } else {
                    v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v45 = v48->vt->vf11__purecall(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b58:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(as_u32(a2) >> 16);
    v49 = (struct s_140777540_36 *)local_60;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (v50 == -1) {
        if (v51 >> 1 > v52) {
            sub_145e571c0(v49, v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (v53 == 0) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b64;
                }
                v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v56->vt->vf12__purecall(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                v58 = v49->f0x0_64;
                if (v58 == 0) {
                    v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v57 = v59->vt->vf14__purecall(v59, v49, v55, &local_64);
                } else {
                    v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v57 = v60->vt->vf11__purecall(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b64:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(as_u32(a2) >> 24);
    v61 = (struct s_140777540_37 *)local_60;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (v62 == -1) {
        if (v63 >> 1 > v64) {
            sub_145e571c0(v61, v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (v63 != v65) {
            if (v65 == 0) {
                v66 = v61->f0x0_64;
                if (v66 == 0) {
                    v67 = 0;
                    goto L_b70;
                }
                v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v68->vt->vf12__purecall(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (v70 == 0) {
                    v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v69 = v71->vt->vf14__purecall(v71, v61, v67, &local_64);
                } else {
                    v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v69 = v72->vt->vf11__purecall(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b70:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = (uint8_t)as_u32(a3);
    v73 = (struct s_140777540_38 *)local_60;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (v74 == -1) {
        if (v75 >> 1 > v76) {
            sub_145e571c0(v73, v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (v75 != v77) {
            if (v77 == 0) {
                v78 = v73->f0x0_64;
                if (v78 == 0) {
                    v79 = 0;
                    goto L_b76;
                }
                v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v80->vt->vf12__purecall(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                v82 = v73->f0x0_64;
                if (v82 == 0) {
                    v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v81 = v83->vt->vf14__purecall(v83, v73, v79, &local_64);
                } else {
                    v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v81 = v84->vt->vf11__purecall(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b76:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(as_u32(a3) >> 8);
    v85 = (struct s_140777540_39 *)local_60;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (v86 == -1) {
        if (v87 >> 1 > v88) {
            sub_145e571c0(v85, v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (v89 == 0) {
                v90 = v85->f0x0_64;
                if (v90 == 0) {
                    v91 = 0;
                    goto L_b82;
                }
                v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v92->vt->vf12__purecall(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (v94 == 0) {
                    v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v93 = v95->vt->vf14__purecall(v95, v85, v91, &local_64);
                } else {
                    v96 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v93 = v96->vt->vf11__purecall(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b82:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(as_u32(a3) >> 16);
    v97 = (struct s_140777540_40 *)local_60;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (v98 == -1) {
        if (v99 >> 1 > v100) {
            sub_145e571c0(v97, v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b88;
                }
                v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v104->vt->vf12__purecall(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v105 = v107->vt->vf14__purecall(v107, v97, v103, &local_64);
                } else {
                    v108 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v105 = v108->vt->vf11__purecall(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b88:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(as_u32(a3) >> 24);
    v109 = (struct s_140777540_41 *)local_60;
    v110 = v109->f0x8_64;
    v111 = v109->f0x10_64;
    v112 = v110 + 1;
    if (v110 == -1) {
        if (v111 >> 1 > v112) {
            sub_145e571c0(v109, v109, v112);
        }
    } else if (v111 < v112) {
        v113 = (v112 >> 2) + v112;
        if (v111 != v113) {
            if (v113 == 0) {
                v114 = v109->f0x0_64;
                if (v114 == 0) {
                    v115 = 0;
                    goto L_b94;
                }
                v116 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v116->vt->vf12__purecall(v116, v114);
                v117 = 0;
                v115 = 0;
            } else {
                v118 = v109->f0x0_64;
                v115 = (v113 + 3) & 0xfffffffffffffffc;
                if (v118 == 0) {
                    v119 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v117 = v119->vt->vf14__purecall(v119, v109, v115, &local_64);
                } else {
                    v120 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v117 = v120->vt->vf11__purecall(v120, v118, v115);
                }
            }
            v109->f0x0_64 = v117;
        L_b94:
            v109->f0x10_64 = v115;
        }
    }
    v109->f0x8_64 = v112;
    *(uint8_t *)(v109->f0x0_64 + v112 - 1) = (uint8_t)as_u32(a4);
    v121 = (struct s_140777540_42 *)local_60;
    v122 = v121->f0x8_64;
    v123 = v121->f0x10_64;
    v124 = v122 + 1;
    if (v122 == -1) {
        if (v123 >> 1 > v124) {
            sub_145e571c0(v121, v121, v124);
        }
    } else if (v123 < v124) {
        v125 = (v124 >> 2) + v124;
        if (v123 != v125) {
            if (v125 == 0) {
                v126 = v121->f0x0_64;
                if (v126 == 0) {
                    v127 = 0;
                    goto L_b100;
                }
                v128 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v128->vt->vf12__purecall(v128, v126);
                v129 = 0;
                v127 = 0;
            } else {
                v130 = v121->f0x0_64;
                v127 = (v125 + 3) & 0xfffffffffffffffc;
                if (v130 == 0) {
                    v131 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v129 = v131->vt->vf14__purecall(v131, v121, v127, &local_64);
                } else {
                    v132 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v129 = v132->vt->vf11__purecall(v132, v130, v127);
                }
            }
            v121->f0x0_64 = v129;
        L_b100:
            v121->f0x10_64 = v127;
        }
    }
    v121->f0x8_64 = v124;
    *(uint8_t *)(v121->f0x0_64 + v124 - 1) = (uint8_t)(as_u32(a4) >> 8);
    v133 = (struct s_140777540_43 *)local_60;
    v134 = v133->f0x8_64;
    v135 = v133->f0x10_64;
    v136 = v134 + 1;
    if (v134 == -1) {
        if (v135 >> 1 > v136) {
            sub_145e571c0(v133, v133, v136);
        }
    } else if (v135 < v136) {
        v137 = (v136 >> 2) + v136;
        if (v135 != v137) {
            if (v137 == 0) {
                v138 = v133->f0x0_64;
                if (v138 == 0) {
                    v139 = 0;
                    goto L_b106;
                }
                v140 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v140->vt->vf12__purecall(v140, v138);
                v141 = 0;
                v139 = 0;
            } else {
                v142 = v133->f0x0_64;
                v139 = (v137 + 3) & 0xfffffffffffffffc;
                if (v142 == 0) {
                    v143 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v141 = v143->vt->vf14__purecall(v143, v133, v139, &local_64);
                } else {
                    v144 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v141 = v144->vt->vf11__purecall(v144, v142, v139);
                }
            }
            v133->f0x0_64 = v141;
        L_b106:
            v133->f0x10_64 = v139;
        }
    }
    v133->f0x8_64 = v136;
    *(uint8_t *)(v133->f0x0_64 + v136 - 1) = (uint8_t)(as_u32(a4) >> 16);
    v145 = (struct s_140777540_44 *)local_60;
    v146 = v145->f0x8_64;
    v147 = v145->f0x10_64;
    v148 = v146 + 1;
    if (v146 == -1) {
        if (__builtin_expect(!!(v147 >> 1 > v148), 0)) {
            sub_145e571c0(v145, v145, v148);
        }
    } else if (v147 < v148) {
        v149 = (v148 >> 2) + v148;
        if (v147 != v149) {
            if (v149 == 0) {
                v150 = v145->f0x0_64;
                if (v150 == 0) {
                    v151 = 0;
                    goto L_b112;
                }
                v152 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v152->vt->vf12__purecall(v152, v150);
                v153 = 0;
                v151 = 0;
            } else {
                v154 = v145->f0x0_64;
                v151 = (v149 + 3) & 0xfffffffffffffffc;
                if (v154 == 0) {
                    v155 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v153 = v155->vt->vf14__purecall(v155, v145, v151, &local_64);
                } else {
                    v156 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v153 = v156->vt->vf11__purecall(v156, v154, v151);
                }
            }
            v145->f0x0_64 = v153;
        L_b112:
            v145->f0x10_64 = v151;
        }
    }
    v145->f0x8_64 = v148;
    v157 = a5;
    *(uint8_t *)(v145->f0x0_64 + v148 - 1) = (uint8_t)(as_u32(a4) >> 24);
    v158 = (struct s_140777540_45 *)local_60;
    v159 = v158->f0x8_64;
    v160 = v158->f0x10_64;
    v161 = v159 + 1;
    if (v159 == -1) {
        if (v160 >> 1 > v161) {
            sub_145e571c0(v158, v158, v161);
        }
    } else if (v160 < v161) {
        v162 = (v161 >> 2) + v161;
        if (v160 != v162) {
            if (v162 == 0) {
                v163 = v158->f0x0_64;
                if (v163 == 0) {
                    v164 = 0;
                    goto L_b118;
                }
                v165 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v165->vt->vf12__purecall(v165, v163);
                v166 = 0;
                v164 = 0;
            } else {
                v167 = v158->f0x0_64;
                v164 = (v162 + 3) & 0xfffffffffffffffc;
                if (v167 == 0) {
                    v168 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v166 = v168->vt->vf14__purecall(v168, v158, v164, &local_64);
                } else {
                    v169 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v166 = v169->vt->vf11__purecall(v169, v167, v164);
                }
            }
            v158->f0x0_64 = v166;
        L_b118:
            v158->f0x10_64 = v164;
        }
    }
    v158->f0x8_64 = v161;
    *(uint8_t *)(v158->f0x0_64 + v161 - 1) = v157;
    v170 = (struct s_140777540_46 *)local_60;
    v171 = v170->f0x8_64;
    v172 = v170->f0x10_64;
    v173 = v171 + 1;
    if (v171 == -1) {
        if (v172 >> 1 > v173) {
            sub_145e571c0(v170, v170, v173);
        }
    } else if (v172 < v173) {
        v174 = (v173 >> 2) + v173;
        if (v172 != v174) {
            if (v174 == 0) {
                v175 = v170->f0x0_64;
                if (v175 == 0) {
                    v176 = 0;
                    goto L_b124;
                }
                v177 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v177->vt->vf12__purecall(v177, v175);
                v178 = 0;
                v176 = 0;
            } else {
                v179 = v170->f0x0_64;
                v176 = (v174 + 3) & 0xfffffffffffffffc;
                if (v179 == 0) {
                    v180 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v178 = v180->vt->vf14__purecall(v180, v170, v176, &local_64);
                } else {
                    v181 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v178 = v181->vt->vf11__purecall(v181, v179, v176);
                }
            }
            v170->f0x0_64 = v178;
        L_b124:
            v170->f0x10_64 = v176;
        }
    }
    v170->f0x8_64 = v173;
    *(uint8_t *)(v170->f0x0_64 + v173 - 1) = (uint8_t)(v157 >> 8);
    v182 = (struct s_140777540_47 *)local_60;
    v183 = v182->f0x8_64;
    v184 = v182->f0x10_64;
    v185 = v183 + 1;
    if (v183 == -1) {
        if (v184 >> 1 > v185) {
            sub_145e571c0(v182, v182, v185);
        }
    } else if (v184 < v185) {
        v186 = (v185 >> 2) + v185;
        if (v184 != v186) {
            if (v186 == 0) {
                v187 = v182->f0x0_64;
                if (v187 == 0) {
                    v188 = 0;
                    goto L_b130;
                }
                v189 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v189->vt->vf12__purecall(v189, v187);
                v190 = 0;
                v188 = 0;
            } else {
                v191 = v182->f0x0_64;
                v188 = (v186 + 3) & 0xfffffffffffffffc;
                if (v191 == 0) {
                    v192 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v190 = v192->vt->vf14__purecall(v192, v182, v188, &local_64);
                } else {
                    v193 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v190 = v193->vt->vf11__purecall(v193, v191, v188);
                }
            }
            v182->f0x0_64 = v190;
        L_b130:
            v182->f0x10_64 = v188;
        }
    }
    v182->f0x8_64 = v185;
    *(uint8_t *)(v182->f0x0_64 + v185 - 1) = (uint8_t)(v157 >> 16);
    v194 = (struct s_140777540_48 *)local_60;
    v195 = v194->f0x8_64;
    v196 = v194->f0x10_64;
    v197 = v195 + 1;
    if (v195 == -1) {
        if (v196 >> 1 > v197) {
            sub_145e571c0(v194, v194, v197);
        }
    } else if (v196 < v197) {
        v198 = (v197 >> 2) + v197;
        if (v196 != v198) {
            if (v198 == 0) {
                v199 = v194->f0x0_64;
                if (v199 == 0) {
                    v200 = 0;
                    goto L_b136;
                }
                v201 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v201->vt->vf12__purecall(v201, v199);
                v202 = 0;
                v200 = 0;
            } else {
                v203 = v194->f0x0_64;
                v200 = (v198 + 3) & 0xfffffffffffffffc;
                if (v203 == 0) {
                    v204 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_64 = 2;
                    v202 = v204->vt->vf14__purecall(v204, v194, v200, &local_64);
                } else {
                    v205 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v202 = v205->vt->vf11__purecall(v205, v203, v200);
                }
            }
            v194->f0x0_64 = v202;
        L_b136:
            v194->f0x10_64 = v200;
        }
    }
    v194->f0x8_64 = v197;
    *(uint8_t *)(v194->f0x0_64 + v197 - 1) = (uint8_t)(v157 >> 24);
    a1->f0x10_32 = 4;
    a1->f0x5c_32 = as_u32(a4);
    a1->f0x60_32 = v157;
    return;
}

void sub_140778570(struct s_140778570_0 *a1)
{
    uint64_t v1, v4, v6, v7, v10;
    void *v2;
    struct s_14503e5c0_0 *v3;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v8;
    struct s_140778570_32 *v9;
    struct class_14663bde0 *v11;

    a1->f0x10_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        v2 = (void *)((v1 << 4) + a1->f0x18_64 - 8);
        do {
            v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                sub_14503e5c0(v3);
            }
            v2 = ((char *)(v2)) - 16;
            v1 = v1 - 1;
        } while (v1 != 0);
        if (a1->f0x28_64 >= 2) {
            v4 = a1->f0x18_64;
            if (v4 != 0) {
                v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v5->vt->vf12__purecall(v5, v4);
                a1->f0x18_64 = 0;
            }
            a1->f0x28_64 = 0;
        }
    }
    a1->f0x20_64 = 0;
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_141f69bc0(((void *)(a1->f0x30_64)), v6);
        if (a1->f0x40_64 >= 2) {
            v7 = a1->f0x30_64;
            if (v7 != 0) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v7);
                a1->f0x30_64 = 0;
            }
            a1->f0x40_64 = 0;
        }
    }
    a1->f0x38_64 = 0;
    v9 = (struct s_140778570_32 *)a1->f0x48_64;
    if (v9->f0x8_64 != 0) {
        if (v9->f0x10_64 >= 2) {
            v10 = v9->f0x0_64;
            if (v10 != 0) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11->vt->vf12__purecall(v11, v10);
                v9->f0x0_64 = 0;
            }
            v9->f0x10_64 = 0;
        }
    }
    v9->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 84) = 0;
    return;
}

void sub_1407786b0(struct s_1407786b0_0 *a1)
{
    uint32_t v1;
    struct s_1407786b0_33 *v2;
    struct s_1407786b0_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v12;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    uint64_t local_30;
    uint32_t local_24;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 5), 0)) {
        if (v1 == 0 || v1 == 6) {
            return;
        }
        sub_140092750(&local_30, a1->f0x48_64);
        v2 = (struct s_1407786b0_33 *)local_30;
        sub_140729070(v2, ((uint64_t)(v2)), v2->f0x8_64 + 1);
        *(uint8_t *)(v2->f0x0_64 + v2->f0x8_64 - 1) = 6;
        a1->f0x10_32 = 5;
    }
    sub_140092750(&local_30, a1->f0x48_64);
    v3 = (struct s_1407786b0_32 *)local_30;
    v4 = v3->f0x8_64;
    v5 = v3->f0x10_64;
    v6 = v4 + 1;
    if (v4 == -1) {
        if (v5 >> 1 > v6) {
            sub_145e571c0(v3, v3, v6);
        }
    } else if (v5 < v6) {
        v7 = (v6 >> 2) + v6;
        if (v5 != v7) {
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v8 = v3->f0x0_64;
                if (v8 == 0) {
                    v9 = 0;
                    goto L_b10;
                }
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v8);
                v11 = 0;
                v9 = 0;
            } else {
                v9 = (v7 + 3) & 0xfffffffffffffffc;
                v12 = v3->f0x0_64;
                if (v12 == 0) {
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_24 = 2;
                    v11 = v13->vt->vf14__purecall(v13, v3, v9, &local_24);
                } else {
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11 = v14->vt->vf11__purecall(v14, v12, v9);
                }
            }
            v3->f0x0_64 = v11;
        L_b10:
            v3->f0x10_64 = v9;
        }
    }
    v3->f0x8_64 = v6;
    *(uint8_t *)(v3->f0x0_64 + v6 - 1) = 7;
    a1->f0x10_32 = 6;
    return;
}

void sub_140778810(struct s_140778810_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_140778810_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v26, v27, v28, v29,
        v30, v31, v33, v34, v38, v39, v40, v41, v42, v43, v45, v46, v50, v51, v52, v53, v54, v55, v57,
        v58, v62, v63, v64, v65, v66, v67, v69, v70, v74, v75, v76, v77, v78, v79, v81, v82, v86, v87,
        v88, v89, v90, v91, v93, v94, v98, v99, v100, v101, v102, v103, v105, v106;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct s_140778810_33 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    struct s_140778810_34 *v25;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct s_140778810_35 *v37;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v48;
    struct s_140778810_36 *v49;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v59;
    struct class_14663bde0 *v60;
    struct s_140778810_37 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v72;
    struct s_140778810_38 *v73;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v84;
    struct s_140778810_39 *v85;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v95;
    struct class_14663bde0 *v96;
    struct s_140778810_40 *v97;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v108;
    uint128_t v109;
    uint32_t local_54;
    uint64_t local_50;

    sub_140092750(&local_50, a1->f0x48_64);
    v1 = (struct s_140778810_32 *)local_50;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    v4 = v2 + 1;
    if (v2 == -1) {
        if (v3 >> 1 > v4) {
            sub_145e571c0(v1, v1, v4);
        }
    } else if (v3 < v4) {
        v5 = (v4 >> 2) + v4;
        if (v3 != v5) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = v1->f0x0_64;
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    v7 = 0;
                    goto L_b24;
                }
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v7 = 0;
            } else {
                v10 = v1->f0x0_64;
                v7 = (v5 + 3) & 0xfffffffffffffffc;
                if (v10 == 0) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v9 = v11->vt->vf14__purecall(v11, v1, v7, &local_54);
                } else {
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v12->vt->vf11__purecall(v12, v10, v7);
                }
            }
            v1->f0x0_64 = v9;
        L_b24:
            v1->f0x10_64 = v7;
        }
    }
    v1->f0x8_64 = v4;
    *(uint8_t *)(v1->f0x0_64 + v4 - 1) = 2;
    v13 = (struct s_140778810_33 *)local_50;
    v14 = v13->f0x8_64;
    v15 = v13->f0x10_64;
    v16 = v14 + 1;
    if (__builtin_expect(!!(v14 == -1), 0)) {
        if (v15 >> 1 > v16) {
            sub_145e571c0(v13, v13, v16);
        }
    } else if (v15 < v16) {
        v17 = (v16 >> 2) + v16;
        if (v15 != v17) {
            if (__builtin_expect(!!(v17 == 0), 0)) {
                v18 = v13->f0x0_64;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    v19 = 0;
                    goto L_b30;
                }
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v18);
                v21 = 0;
                v19 = 0;
            } else {
                v19 = (v17 + 3) & 0xfffffffffffffffc;
                v22 = v13->f0x0_64;
                if (v22 == 0) {
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v21 = v23->vt->vf14__purecall(v23, v13, v19, &local_54);
                } else {
                    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21 = v24->vt->vf11__purecall(v24, v22, v19);
                }
            }
            v13->f0x0_64 = v21;
        L_b30:
            v13->f0x10_64 = v19;
        }
    }
    v13->f0x8_64 = v16;
    *(uint8_t *)(v13->f0x0_64 + v16 - 1) = a2;
    v25 = (struct s_140778810_34 *)local_50;
    v26 = v25->f0x8_64;
    v27 = v25->f0x10_64;
    v28 = v26 + 1;
    if (v26 == -1) {
        if (v27 >> 1 > v28) {
            sub_145e571c0(v25, v25, v28);
        }
    } else if (v27 < v28) {
        v29 = (v28 >> 2) + v28;
        if (v27 != v29) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                v30 = v25->f0x0_64;
                if (v30 == 0) {
                    v31 = 0;
                    goto L_b36;
                }
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v30);
                v33 = 0;
                v31 = 0;
            } else {
                v31 = (v29 + 3) & 0xfffffffffffffffc;
                v34 = v25->f0x0_64;
                if (v34 == 0) {
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v33 = v35->vt->vf14__purecall(v35, v25, v31, &local_54);
                } else {
                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v33 = v36->vt->vf11__purecall(v36, v34, v31);
                }
            }
            v25->f0x0_64 = v33;
        L_b36:
            v25->f0x10_64 = v31;
        }
    }
    v25->f0x8_64 = v28;
    *(uint8_t *)(v25->f0x0_64 + v28 - 1) = (uint8_t)(a2 >> 8);
    v37 = (struct s_140778810_35 *)local_50;
    v38 = v37->f0x8_64;
    v39 = v37->f0x10_64;
    v40 = v38 + 1;
    if (v38 == -1) {
        if (v39 >> 1 > v40) {
            sub_145e571c0(v37, v37, v40);
        }
    } else if (v39 < v40) {
        v41 = (v40 >> 2) + v40;
        if (v39 != v41) {
            if (__builtin_expect(!!(v41 == 0), 0)) {
                v42 = v37->f0x0_64;
                if (__builtin_expect(!!(v42 == 0), 0)) {
                    v43 = 0;
                    goto L_b42;
                }
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v44->vt->vf12__purecall(v44, v42);
                v45 = 0;
                v43 = 0;
            } else {
                v46 = v37->f0x0_64;
                v43 = (v41 + 3) & 0xfffffffffffffffc;
                if (v46 == 0) {
                    v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v45 = v47->vt->vf14__purecall(v47, v37, v43, &local_54);
                } else {
                    v48 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v45 = v48->vt->vf11__purecall(v48, v46, v43);
                }
            }
            v37->f0x0_64 = v45;
        L_b42:
            v37->f0x10_64 = v43;
        }
    }
    v37->f0x8_64 = v40;
    *(uint8_t *)(v37->f0x0_64 + v40 - 1) = (uint8_t)(a2 >> 16);
    v49 = (struct s_140778810_36 *)local_50;
    v50 = v49->f0x8_64;
    v51 = v49->f0x10_64;
    v52 = v50 + 1;
    if (v50 == -1) {
        if (v51 >> 1 > v52) {
            sub_145e571c0(v49, v49, v52);
        }
    } else if (v51 < v52) {
        v53 = (v52 >> 2) + v52;
        if (v51 != v53) {
            if (__builtin_expect(!!(v53 == 0), 0)) {
                v54 = v49->f0x0_64;
                if (v54 == 0) {
                    v55 = 0;
                    goto L_b48;
                }
                v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v56->vt->vf12__purecall(v56, v54);
                v57 = 0;
                v55 = 0;
            } else {
                v58 = v49->f0x0_64;
                v55 = (v53 + 3) & 0xfffffffffffffffc;
                if (__builtin_expect(!!(v58 == 0), 1)) {
                    v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v57 = v59->vt->vf14__purecall(v59, v49, v55, &local_54);
                } else {
                    v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v57 = v60->vt->vf11__purecall(v60, v58, v55);
                }
            }
            v49->f0x0_64 = v57;
        L_b48:
            v49->f0x10_64 = v55;
        }
    }
    v49->f0x8_64 = v52;
    *(uint8_t *)(v49->f0x0_64 + v52 - 1) = (uint8_t)(a2 >> 24);
    v61 = (struct s_140778810_37 *)local_50;
    v62 = v61->f0x8_64;
    v63 = v61->f0x10_64;
    v64 = v62 + 1;
    if (__builtin_expect(!!(v62 == -1), 0)) {
        if (v63 >> 1 > v64) {
            sub_145e571c0(v61, v61, v64);
        }
    } else if (v63 < v64) {
        v65 = (v64 >> 2) + v64;
        if (v63 != v65) {
            if (__builtin_expect(!!(v65 == 0), 0)) {
                v66 = v61->f0x0_64;
                if (__builtin_expect(!!(v66 == 0), 0)) {
                    v67 = 0;
                    goto L_b54;
                }
                v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v68->vt->vf12__purecall(v68, v66);
                v69 = 0;
                v67 = 0;
            } else {
                v70 = v61->f0x0_64;
                v67 = (v65 + 3) & 0xfffffffffffffffc;
                if (__builtin_expect(!!(v70 == 0), 1)) {
                    v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v69 = v71->vt->vf14__purecall(v71, v61, v67, &local_54);
                } else {
                    v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v69 = v72->vt->vf11__purecall(v72, v70, v67);
                }
            }
            v61->f0x0_64 = v69;
        L_b54:
            v61->f0x10_64 = v67;
        }
    }
    v61->f0x8_64 = v64;
    *(uint8_t *)(v61->f0x0_64 + v64 - 1) = a3;
    v73 = (struct s_140778810_38 *)local_50;
    v74 = v73->f0x8_64;
    v75 = v73->f0x10_64;
    v76 = v74 + 1;
    if (__builtin_expect(!!(v74 == -1), 0)) {
        if (v75 >> 1 > v76) {
            sub_145e571c0(v73, v73, v76);
        }
    } else if (v75 < v76) {
        v77 = (v76 >> 2) + v76;
        if (v75 != v77) {
            if (__builtin_expect(!!(v77 == 0), 0)) {
                v78 = v73->f0x0_64;
                if (__builtin_expect(!!(v78 == 0), 0)) {
                    v79 = 0;
                    goto L_b60;
                }
                v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v80->vt->vf12__purecall(v80, v78);
                v81 = 0;
                v79 = 0;
            } else {
                v79 = (v77 + 3) & 0xfffffffffffffffc;
                v82 = v73->f0x0_64;
                if (v82 == 0) {
                    v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v81 = v83->vt->vf14__purecall(v83, v73, v79, &local_54);
                } else {
                    v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v81 = v84->vt->vf11__purecall(v84, v82, v79);
                }
            }
            v73->f0x0_64 = v81;
        L_b60:
            v73->f0x10_64 = v79;
        }
    }
    v73->f0x8_64 = v76;
    *(uint8_t *)(v73->f0x0_64 + v76 - 1) = (uint8_t)(a3 >> 8);
    v85 = (struct s_140778810_39 *)local_50;
    v86 = v85->f0x8_64;
    v87 = v85->f0x10_64;
    v88 = v86 + 1;
    if (__builtin_expect(!!(v86 == -1), 0)) {
        if (v87 >> 1 > v88) {
            sub_145e571c0(v85, v85, v88);
        }
    } else if (v87 < v88) {
        v89 = (v88 >> 2) + v88;
        if (v87 != v89) {
            if (__builtin_expect(!!(v89 == 0), 0)) {
                v90 = v85->f0x0_64;
                if (v90 == 0) {
                    v91 = 0;
                    goto L_b66;
                }
                v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v92->vt->vf12__purecall(v92, v90);
                v93 = 0;
                v91 = 0;
            } else {
                v94 = v85->f0x0_64;
                v91 = (v89 + 3) & 0xfffffffffffffffc;
                if (v94 == 0) {
                    v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v93 = v95->vt->vf14__purecall(v95, v85, v91, &local_54);
                } else {
                    v96 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v93 = v96->vt->vf11__purecall(v96, v94, v91);
                }
            }
            v85->f0x0_64 = v93;
        L_b66:
            v85->f0x10_64 = v91;
        }
    }
    v85->f0x8_64 = v88;
    *(uint8_t *)(v85->f0x0_64 + v88 - 1) = (uint8_t)(a3 >> 16);
    v97 = (struct s_140778810_40 *)local_50;
    v98 = v97->f0x8_64;
    v99 = v97->f0x10_64;
    v100 = v98 + 1;
    if (v98 == -1) {
        if (v99 >> 1 > v100) {
            sub_145e571c0(v97, v97, v100);
        }
    } else if (v99 < v100) {
        v101 = (v100 >> 2) + v100;
        if (v99 != v101) {
            if (v101 == 0) {
                v102 = v97->f0x0_64;
                if (v102 == 0) {
                    v103 = 0;
                    goto L_b72;
                }
                v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v104->vt->vf12__purecall(v104, v102);
                v105 = 0;
                v103 = 0;
            } else {
                v106 = v97->f0x0_64;
                v103 = (v101 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_54 = 2;
                    v105 = v107->vt->vf14__purecall(v107, v97, v103, &local_54);
                } else {
                    v108 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v105 = v108->vt->vf11__purecall(v108, v106, v103);
                }
            }
            v97->f0x0_64 = v105;
        L_b72:
            v97->f0x10_64 = v103;
        }
    }
    v97->f0x8_64 = v100;
    v109 = (uint64_t)v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    *(uint8_t *)(v97->f0x0_64 + v100 - 1) = (uint8_t)(a3 >> 24);
    a1->f0x10_32 = 3;
    *(uint128_u *)(((char *)((void *)a1)) + 84) = v_shuffle64x2(v109, v109, 0, 0);
    return;
}
