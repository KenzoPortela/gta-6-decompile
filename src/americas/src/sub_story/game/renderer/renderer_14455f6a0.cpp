#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/task/ai_14283afd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_145f19780.h"

int8_t sub_14455f6a0(uint64_t a1, uint8_t a2, uint64_t a3, struct s_14455f6a0_3 *a4, uint64_t a5)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    struct class_146631fe0 *v3, *v4, *v5, *v6;
    uint32_t local_1c;

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = a5;
    local_1c = 67;
    v3 = (struct class_146631fe0 *)v1->vt->vf14__purecall(v1, v2, 88, &local_1c);
    ((struct class_146631fe0 *)(v3))->ctor(a2);
    v4 = (struct class_146631fe0 *)a4->f0x28_64;
    if (((v4 == v3) | (v4 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = (struct class_146631fe0 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v5)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v6 = (struct class_146631fe0 *)a4->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    a4->f0x28_64 = (uint64_t)v3;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return a4->f0x28_64 != 0;
}

void sub_14455f760(uint64_t a1, struct s_14538a0f0_0 *a2, uint64_t a3, struct s_14455f760_3 *a4)
{
    struct s_14455f770_0 *v1;

    v1 = (struct s_14455f770_0 *)a4->f0x28_64;
    if (v1 != NULL) {
        sub_14455f770(v1, a2); return;
    }
    return;
}

void sub_14455f770(struct s_14455f770_0 *a1, struct s_14538a0f0_0 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    void *v2, *v8;

    v1 = a1->f0x48_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 56;
    v3 = 0;
    do {
        sub_14538a0f0(a2, v2, v3);
        v4 = a1->f0x40_64 + (v3 << 4);
        v5 = a1->f0x48_64 - 1;
        v6 = *(uint64_u *)(v4 + 8);
        v7 = v3 > v5 ? v3 : v5;
        v8 = (void *)(v4 + 24);
        for (;;) {
            if (v7 == v3) {
                v3 = v7 + 1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint64_u *)v8 != v6) break;
            v8 = ((char *)(v8)) + 16;
        }
    } while (v3 < v1);
    return;
}

struct class_146631fe0 *class_146631fe0::ctor(uint64_t a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146631fe0_vtbl *)((void *)&g_146633fb0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(this)), a2, 0);
    this->f0x30_8 = 1;
    this->vt = ((struct class_146631fe0_vtbl *)((void *)&g_146631fe0));
    this->f0x38_64 = (uint64_t)&g_146632000;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    return this;
}

uint64_t sub_14455f870(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146631fe0 *)((struct class_146631fe0 *)((uint64_t)a1 - 56)))->vf0(a2)));
}

int32_t sub_14455f880(struct s_14455f880_0 *a1, struct s_14455f880_1 *a2, struct s_14455f880_2 *a3, uint8_t a4)
{
    if (a3->f0x2c_32 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14455f980(a3->f0x8_64, a3->f0x0_64, ((struct s_14455f980_2 *)(*(uint64_u *)(a1->f0x8_64 + (a2->f0x8_64 << 4) + 8))), a4) == 0), 1)) {
        if (a3->f0x48_64 != (uint64_t)a2) {
            a3->f0x48_64 = (uint64_t)a2;
            return 1;
        }
    }
    a3->f0x48_64 = 0;
    return 0;
}

void sub_14455f8e0(struct s_14455f8e0_0 *a1, struct s_14455f8e0_1 *a2, struct s_14455f8e0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7, *v8;
    uint8_t local_30[24];

    if (__builtin_expect(!!(a3->f0x30_32 != 0), 0)) {
        return;
    }
    v1 = a2->f0x8_64;
    v2 = a1->f0x8_64 + (v1 << 4);
    v3 = *(uint64_u *)(v2 + 8);
    if (v3 == 0 || a3->f0x48_64 == (uint64_t)a2) {
        return;
    }
    v4 = a1->f0x10_64 - 1;
    v5 = v1 > v4 ? v1 : v4;
    v6 = v1;
    v7 = (void *)(v2 + 24);
    while (v6 < v4) {
        if (*(uint64_u *)v7 != v3) {
            v5 = v6;
            break;
        }
        v6 = v6 + 1;
        v7 = ((char *)(v7)) + 16;
    }
    *(uint64_u *)&local_30[8] = v5 - v1 + 1;
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[16] = 16;
    v8 = (void *)a3->f0x0_64;
    VCALL(v8, 51)(v8, v3, local_30);
    return;
}

int8_t sub_14455f980(uint64_t a1, uint64_t a2, struct s_14455f980_2 *a3, uint8_t a4)
{
    struct s_145f19780_0 *rax;
    void *v1;
    uint32_t v2;
    uint8_t local_58[72];

    if (a3 == NULL || a3->f0xb0_8 != 0) {
        return 1;
    }
    rax = (struct s_145f19780_0 *)a3->f0xa8_64;
    if (__builtin_expect(!!(rax == NULL), 0)) {
        *(ptr_u *)local_58 = (void *)&g_146633ef0;
        *(uint64_u *)&local_58[8] = a2;
        *(ptr_u *)&local_58[16] = a3;
        *(uint64_u *)&local_58[24] = a1;
        *(uint8_t *)&local_58[32] = a4;
        *(uint64_u *)&local_58[40] = 0;
        *(uint32_u *)&local_58[48] = 4;
        *(uint128_u *)&local_58[56] = 0;
        v1 = (void *)a3->f0x50_64;
        VCALL(v1, 3)(v1, a2, a3, local_58, a3->f0x88_32);
        v2 = *(uint32_u *)&local_58[48];
        if (v2 != 3) {
            return v2 != 0;
        }
        rax = (struct s_145f19780_0 *)a3->f0xa8_64;
        if (rax == NULL) {
            return 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_145f19780)(rax,   &rax);
    return 1;
}

int8_t class_146633ef0::vf1(void *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v6;
    void *v5, *v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[28];

    if ((uint8_t)sub_14455fc50(((struct s_14455fc50_0 *)(this->f0x10_64)), this->f0x8_64, a2, a3, a4, ((uint64_t)(&local_50)), ((uint64_t)(&local_5c)), ((uint64_t)(&local_60))) == 0) {
        *(uint8_t *)(this->f0x10_64 + 176) = 1;
        v1 = 0;
    } else {
        v2 = local_60;
        v4 = local_50;
        v3 = local_5c;
        *(ptr_u *)local_48 = ((char *)((void *)this)) + 16;
        *(uint64_u *)&local_48[8] = 1;
        local_58 = 0;
        *(uint64_u *)&local_48[16] = 8;
        *(uint32_u *)&local_48[24] = (uint32_t)(this->f0x10_64 >> 5);
        v5 = (void *)this->f0x18_64;
        v6 = VCALL(v5, 12)(v5, &local_58, 1, local_48, v4, v3, v2, this->f0x20_8, 0);
        this->f0x30_32 = v6;
        this->f0x28_64 = (uint64_t)a2;
        if ((uint32_t)v6 == 3) {
            v7 = (void *)this->f0x18_64;
            VCALL(v7, 13)(v7, local_58, ((char *)((void *)this)) + 56, ((char *)((void *)this)) + 64);
            v6 = this->f0x30_32;
        } else if ((uint32_t)v6 == 1) {
            *(uint8_t *)(this->f0x10_64 + 176) = 1;
            v6 = 1;
        }
        v1 = (uint32_t)v6 == 3;
    }
    return v1;
}

uint64_t class_146633ef0::vf2()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    return VCALL(v1, 14)(v1, *(uint64_u *)(this->f0x10_64 + 168));
}

void class_146633ef0::vf3(uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_14455fb70_33 *v3;

    if (this->f0x30_32 != 3) {
        return;
    }
    v1 = a2;
    v2 = *(uint64_u *)(this->f0x10_64 + 224) + v1 * 56;
    v3 = ((struct s_1400262f0_0 *)(*(ptr_u *)(v2 + 8)));
    sub_140714d00(*(uint64_u *)(this->f0x28_64 + (v1 << 5) + 8), a4, v3, ((void *)(a3 * v3->f0x0_32 + (this->f0x38_64 + *(uint64_u *)(v2 + 32)))), a5); return;
}

void class_146633ef0::vf4(uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (this->f0x30_32 != 3) {
        return;
    }
    memcpy(((void *)(((uint64_t)*(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 224) + (uint64_t)a2 * 56 + 24) << 1) + this->f0x40_64 + ((uint64_t)a3 << 1))), a4, (uint64_t)v1 << 1); return;
}

uint64_t sub_14455fc00(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v5;
    void *v4, *v7, *v8;
    uint64_t v6;

    v1 = a7;
    v2 = a5;
    v3 = a8;
    v4 = (void *)a6;
    v5 = a9 * a4;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v6 = v5 + (uint64_t)a3;
        v7 = ((char *)(v4)) + v3 + 4;
        do {
            v8 = ((char *)(a3)) + v2;
            *(uint16_u *)(((char *)(v7)) - 4) = *(uint16_u *)v8;
            a3 = ((char *)(a3)) + a4;
            *(uint16_u *)(((char *)(v7)) - 2) = *(uint16_u *)(((char *)(v8)) + 2);
            *(uint16_u *)v7 = 0;
            v7 = ((char *)(v7)) + v1;
        } while ((uint64_t)a3 < v6);
    }
    return v6;
}

int8_t sub_14455fc50(struct s_14455fc50_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14, v16, v17, v18, v22, v23, v26, v27, v32, v39, v45,
        v47, v58, v61, v71;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    void *v12, *v28, *v29, *v30, *v33, *v35, *v36, *v37, *v38, *v41, *v42, *v43, *v46, *v48, *v51, *v52,
        *v53, *v54, *v55, *v57, *v60, *v62, *v63, *v66, *v67, *v68, *v69;
    struct s_14503e5c0_0 *v13;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v20;
    v256_t v21, v24, v25, v31;
    struct s_14455fc50_33 *v34;
    struct s_14455fc50_32 *v40;
    uint32_t v44, v65;
    struct s_14503e5c0_0 *v49;
    bool v50;
    struct s_144560560_0 *v56;
    struct s_144560560_0 *v59;
    struct s_14455fc50_34 *v64;
    struct s_14455fc50_35 *v70;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_98;
    uint8_t local_70[8];

    v1 = a1->f0xe8_64;
    v2 = a4;
    local_f0 = a2;
    v3 = v1 - v2;
    if (__builtin_expect(!!(v1 <= v2), 0)) {
        v4 = a1->f0xf0_64;
        if (v4 >= v2) goto L_b21;
        v5 = (a4 >> 2) + v2;
        if (v4 == v5) goto L_b21;
        v6 = a1->f0xe0_64;
        v7 = (v5 + 3) & 0xfffffffffffffffc;
        v8 = v7 * 56;
        if (v6 == 0) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_b8 = 2;
            v10 = v9->vt->vf14__purecall(v9, ((char *)((void *)a1)) + 224, v8, &local_b8);
        } else {
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10 = v11->vt->vf11__purecall(v11, v6, v8);
        }
        a1->f0xe0_64 = v10;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        v12 = (void *)(v1 * 56 + a1->f0xe0_64 - 56);
        do {
            v13 = ((struct class_146568df0 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                sub_14503e5c0(v13);
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
            }
            v12 = ((char *)(v12)) - 56;
            v3 = v3 - 1;
        } while (v3 != 0);
        if (a1->f0xf0_64 >> 1 <= v2) goto L_b21;
        if (a4 == 0) {
            v14 = a1->f0xe0_64;
            if (v14 == 0) {
                v7 = 0;
                goto L_b20;
            }
            v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v15->vt->vf12__purecall(v15, v14);
            v16 = 0;
            v7 = 0;
        } else {
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            v17 = a1->f0xe0_64;
            v18 = v7 * 56;
            if (v17 == 0) {
                v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_b8 = 2;
                v16 = v19->vt->vf14__purecall(v19, ((char *)((void *)a1)) + 224, v18, &local_b8);
            } else {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v20->vt->vf11__purecall(v20, v17, v18);
            }
        }
        a1->f0xe0_64 = v16;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
L_b20:
    a1->f0xf0_64 = v7;
L_b21:
    a1->f0xe8_64 = v2;
    if (v1 < v2) {
        v21 = concat256_128(ymm4h, xmm4);
        v22 = v2 - v1;
        v23 = (v22 + 3) & 0xfffffffffffffffc;
        v24 = zext256_64(v22 - 1);
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = v1 * 56 + a1->f0xe0_64;
        v27 = 0;
        do {
            v28 = (void *)(v26 + 112);
            v29 = (void *)(v26 + 168);
            v30 = (void *)(v26 + 56);
            v31 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)v26, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v21, v21));
            if ((trunc8_256(v31) & 1) != 0) {
                *(uint64_u *)v26 = 0;
            }
            v32 = v_truncsats32to16x4(extract128_256(v31, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v31)) >> 32) & 1) != 0) {
                *(uint64_u *)v30 = 0;
            }
            if (((uint8_t)v32 & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            if (((uint8_t)(v32 >> 32) & 1) != 0) {
                *(uint64_u *)v29 = 0;
            }
            v27 = v27 + 4;
            v26 = v26 + 224;
        } while (v23 != v27);
    }
    v33 = (void *)local_f0;
    *(uint64_u *)&local_e8[40] = VCALL(v33, 37)(v33);
    v34 = (struct s_14455fc50_33 *)a1->f0x90_64;
    if (v34 != NULL) {
        v35 = (void *)a1->f0x98_64;
        v34->f0x8_64 = (uint64_t)v35;
        *(uint64_u *)v35 = a1->f0x90_64;
        *(uint128_t *)&a1->f0x90_64 = 0;
    }
    v36 = (void *)a8;
    v37 = (void *)a7;
    *(uint64_u *)a6 = 0;
    *(uint32_u *)v36 = 0;
    *(uint32_u *)v37 = 0;
    if (a4 != 0) {
        *(ptr_u *)&local_e8[24] = ((char *)((void *)a1)) + 144;
        *(ptr_u *)&local_e8[16] = ((char *)((void *)a1)) + 272;
        *(uint64_u *)&local_e8[32] = v2 * 56;
        v38 = ((char *)(a3)) + 24;
        v39 = 0;
        v40 = ((struct s_14455fc50_32 *)(((char *)((void *)a1)) + 144));
        do {
            v41 = (void *)a1->f0xe0_64;
            sub_140182f60(((struct s_140182f60_0 *)(&local_b8)), 3);
            sub_140182f60(((struct s_140182f60_0 *)(&local_98)), 3);
            *(uint128_t *)local_e8 = 0;
            v42 = (void *)a1->f0x50_64;
            v43 = ((char *)(v38)) - 8;
            VCALL(v42, 11)(v42, &local_b8, a1->f0x84_32, *(uint32_u *)v43, a1->f0x88_32);
            v44 = *(uint32_u *)v38;
            if (__builtin_expect(!!(((uint8_t)v44 & 2) == 0), 0)) {
                v45 = v44;
            } else {
                v46 = (void *)a1->f0x50_64;
                VCALL(v46, 11)(v46, &local_98, a1->f0x84_32, *(uint32_u *)(((char *)(v38)) - 4), a1->f0x88_32);
                v45 = *(uint32_u *)v38;
            }
            v47 = ((uint64_t)(sub_1445602b0(((struct s_1401851d0_0 *)(a1->f0xa0_64)), v45, *(uint64_u *)(((char *)(v38)) - 16), ((struct s_1445602b0_3 *)(&local_b8)), ((uint64_t)(&local_98)), ((uint64_t)(local_e8)), ((uint64_t)(&local_e8[8])), *(uint64_u *)&local_e8[40], a1->f0x80_32)));
            v48 = ((char *)(v41)) + v39;
            v49 = ((struct class_146568df0 *)(*(ptr_u *)v48));
            if (v49 != NULL) {
                sub_14503e5c0(v49);
            }
            *(uint64_u *)v48 = v47;
            v50 = v47 == 0;
            if (v50) {
                v51 = *(ptr_u *)&local_e8[8];
            } else {
                if (v40->f0x0_64 == 0) {
                    if (local_b8 == 4 || local_98 == 4) {
                        sub_144560530(((struct s_144560530_0 *)(local_f0)), v40);
                    }
                }
                v52 = (void *)a6;
                *(uint32_u *)(((char *)(v48)) + 24) = *(uint32_u *)a8;
                v53 = ((char *)(v38)) - 20;
                *(uint32_u *)(((char *)(v48)) + 28) = *(uint32_u *)v53;
                *(uint64_u *)(((char *)(v48)) + 32) = *(uint64_u *)v52;
                v54 = ((char *)(v38)) - 24;
                *(uint32_u *)(((char *)(v48)) + 40) = *(uint32_u *)v54;
                *(uint32_u *)(((char *)(v48)) + 44) = *(uint32_u *)v43;
                *(uint32_u *)(((char *)(v48)) + 48) = *(uint32_u *)(((char *)(v38)) - 4);
                *(uint32_u *)(((char *)(v48)) + 52) = *(uint32_u *)v38;
                v55 = *(ptr_u *)local_e8;
                if (v55 != NULL) {
                    v56 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_e8[16]));
                    sub_144560560(v56, v56, a1->f0x118_64 + 1);
                    v57 = (void *)a1->f0x110_64;
                    v58 = a1->f0x118_64;
                    VCALL(v55, 1)(v55);
                    *(ptr_u *)(((char *)(v57)) + (v58 << 3) - 8) = v55;
                    v40 = ((struct s_14455fc50_32 *)(*(ptr_u *)&local_e8[24]));
                }
                v51 = *(ptr_u *)&local_e8[8];
                if (v51 != NULL) {
                    v59 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_e8[16]));
                    sub_144560560(v59, v59, a1->f0x118_64 + 1);
                    v60 = (void *)a1->f0x110_64;
                    v61 = a1->f0x118_64;
                    VCALL(v51, 1)(v51);
                    *(ptr_u *)(((char *)(v60)) + (v61 << 3) - 8) = v51;
                    v40 = ((struct s_14455fc50_32 *)(*(ptr_u *)&local_e8[24]));
                }
                v62 = ((char *)(v48)) + 8;
                v63 = (void *)local_f0;
                v64 = ((struct s_140a5c3b0_34 *)(*(ptr_u *)v48));
                VCALL(v63, 70)(v63, v64->f0x10_32, v64->f0x30_64, v62, local_70, ((char *)(v48)) + 16, 1);
                v65 = *(uint32_u *)v54;
                v66 = (void *)a6;
                *(uint64_u *)v66 = *(uint64_u *)v66 + *(uint32_u *)*(uint64_u *)v62 * v65;
                v67 = (void *)a7;
                *(uint32_u *)v67 = *(uint32_u *)v67 + v65;
                v68 = (void *)a8;
                *(uint32_u *)v68 = *(uint32_u *)v68 + *(uint32_u *)v53;
            }
            if (v51 != NULL) {
                VCALL(v51, 2)(v51);
            }
            v69 = *(ptr_u *)local_e8;
            if (v69 != NULL) {
                VCALL(v69, 2)(v69);
            }
            if (v50) {
                return 0;
            }
            v39 = v39 + 56;
            v38 = ((char *)(v38)) + 32;
        } while (*(uint64_u *)&local_e8[32] != v39);
    }
    v70 = (struct s_14455fc50_35 *)a5;
    v71 = local_f0;
    a1->f0xc0_32 = v70->f0x0_32;
    a1->f0xc4_32 = v70->f0x4_32;
    a1->f0xc8_32 = v70->f0x8_32;
    a1->f0xcc_32 = v70->f0xc_32;
    a1->f0xd0_32 = v70->f0x10_32;
    a1->f0xd4_32 = v70->f0x14_32;
    a1->f0xd8_32 = v70->f0x18_32;
    a1->f0xdc_32 = v70->f0x1c_32;
    sub_144560670(a1, v71, v70);
    return 1;
}

void *sub_1445602b0(struct s_1401851d0_0 *a1, uint32_t a2, uint64_t a3, struct s_1445602b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1445602b0_32 *v1;
    uint128_t v2;
    uint32_t v3, v5, v7, v10, v16;
    struct s_1445602b0_33 *v4, *v9;
    struct s_1445602b0_34 *v6, *v13;
    void *v8, *v12;
    uint64_t v11, v14, v15, v17, v18, v24;
    struct s_14503e5b0_0 *v19;
    struct s_14503e5b0_0 *v20;
    uint16_t v21, v22;
    struct s_140183b70_0 *v23;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[41];

    v1 = (struct s_1445602b0_32 *)a5;
    v2 = a9;
    v3 = a4->f0x0_32;
    v4 = (struct s_1445602b0_33 *)a4->f0x8_64;
    local_90 = a3;
    v5 = v1->f0x0_32;
    v6 = (struct s_1445602b0_34 *)v1->f0x8_64;
    if (v3 != 5) {
        v7 = v3;
    } else {
        v8 = (void *)a6;
        v4 = (struct s_1445602b0_33 *)sub_1401851d0(a1, ((struct s_1401851d0_1 *)(v4)), v2);
        v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            VCALL(v9, 2)(v9);
        }
        *(ptr_u *)v8 = v4;
        v7 = 4;
    }
    local_98 = (uint64_t)a1;
    if (v5 != 5) {
        v11 = v7 == 6 ? 3 : v7;
        v10 = v5 == 6 ? 3 : v5;
    } else {
        v12 = (void *)a7;
        v6 = (struct s_1445602b0_34 *)sub_1401851d0(a1, ((struct s_1401851d0_1 *)(v1->f0x8_64)), v2);
        v13 = ((struct s_1400535c0_34 *)(*(ptr_u *)v12));
        if (v13 != NULL) {
            VCALL(v13, 2)(v13);
        }
        *(ptr_u *)v12 = v6;
        v10 = 4;
        v11 = v7 != 6 ? v7 : 3;
    }
    v14 = sub_144560810(v11, v10, a2);
    v15 = local_90;
    *(uint32_u *)local_88 = v14;
    *(uint64_u *)&local_88[4] = 0;
    v16 = (uint32_t)v14 - 1;
    *(uint128_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = v15;
    *(uint8_t *)&local_88[40] = 0;
    if (__builtin_expect(!!(v16 > 9), 0)) {
        v17 = 0;
    } else {
        v18 = a8;
        switch ((uint64_t)v16) {
        case 0:
            v19 = NULL;
            v20 = NULL;
            goto L_b20;
        case 2: case 3:
            if (a4->f0x0_32 != 6) {
                v19 = NULL;
                v20 = NULL;
                goto L_b20;
            }
        case 1:
            *(uint32_u *)&local_88[4] = a4->f0x8_32;
            v19 = NULL;
            v20 = NULL;
            goto L_b20;
        case 4: case 5: case 6: case 7:
            v20 = NULL;
            break;
        case 8: case 9:
            v20 = (struct s_14503e5b0_0 *)VCALL(v6, 21)(v6, v18);
            if (v20 != NULL) {
                sub_14503e5b0(v20);
            }
            v21 = v1->f0x18_16;
            *(ptr_u *)&local_88[24] = v20;
            *(uint16_u *)&local_88[10] = v21;
            break;
        default:
            __unreachable();
        }
        v19 = (struct s_14503e5b0_0 *)VCALL(v4, 21)(v4, v18);
        if (__builtin_expect(!!(v19 != NULL), 1)) {
            sub_14503e5b0(v19);
        }
        v22 = a4->f0x18_16;
        *(ptr_u *)&local_88[16] = v19;
        *(uint16_u *)&local_88[8] = v22;
    L_b20:
        if ((uint32_t)v14 < 5 || (*(uint64_u *)&local_88[16] != 0 && ((uint32_t)v14 - 9 > 1 || *(uint64_u *)&local_88[24] != 0))) {
            v17 = sub_140183b70(((struct s_140183b70_0 *)(local_98)), ((struct s_140183b70_1 *)(local_88)));
            if (v20 != NULL) {
                sub_14503e5c0(v20);
            }
            if (v19 != NULL) {
                sub_14503e5c0(v19);
            }
        } else {
            *(uint64_u *)local_88 = 0xffff000000000002;
            *(uint32_u *)&local_88[8] = 0;
            if (v19 != NULL) {
                sub_14503e5c0(v19);
            }
            v23 = (struct s_140183b70_0 *)local_98;
            *(uint64_u *)&local_88[16] = 0;
            if (v20 != NULL) {
                sub_14503e5c0(v20);
            }
            v24 = local_90;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = v24;
            *(uint8_t *)&local_88[40] = 0;
            v17 = sub_140183b70(v23, ((struct s_140183b70_1 *)(local_88)));
        }
    }
    return (void *)v17;
}

void sub_144560530(struct s_144560530_0 *a1, struct s_144560530_1 *a2)
{
    if (a2->f0x0_64 == 0) {
        a2->f0x0_64 = a1->f0x130_64;
        a2->f0x8_64 = (uint64_t)&a1->f0x130_64;
        *(ptr_u *)(a1->f0x130_64 + 8) = a2;
        a1->f0x130_64 = (uint64_t)a2;
        return;
    }
    return;
}

void sub_144560560(struct s_144560560_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v13, v14, v15, v17, v18;
    void *v8, *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        do {
            v9 = *(ptr_u *)(((char *)(v8)) + (v1 << 3) - 8);
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11 = v10->vt->vf11__purecall(v10, v4, v6);
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v7 = 2;
    v13 = v12->vt->vf14__purecall(v12, a2, v6, v7);
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v14 = a1->f0x0_64;
    if (v14 == 0) {
        v15 = 0;
        a1->f0x10_64 = v15;
        a1->f0x8_64 = a3;
        return;
    }
    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v16->vt->vf12__purecall(v16, v14);
    v17 = 0;
    v18 = 0;
    a1->f0x10_64 = v18;
    a1->f0x0_64 = v17;
    a1->f0x8_64 = a3;
    return;
}

void sub_144560670(struct s_144560670_0 *a1, uint64_t a2, struct s_14511e990_1 *a3)
{
    void *v1, *v23;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v17, v18, v19, v21, v22;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v16;
    struct s_14538eaf0_0 *v20;
    uint32_t local_3c;

    v1 = (void *)a1->f0x50_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1, a1->f0x84_32, a1->f0x88_32);
    v3 = a1->f0x100_64;
    v4 = a1->f0x108_64;
    if (v2 >= v3) {
        if (v4 >= v2) goto L_b14;
        v5 = (v2 >> 2) + (uint64_t)v2;
    } else {
        if (v4 >> 1 <= v2) goto L_b14;
        v5 = v2;
    }
    if (v4 != v5) {
        if (v5 == 0) {
            v6 = a1->f0xf8_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x108_64 = v7;
            } else {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v6);
                v9 = 0;
                v10 = 0;
                a1->f0xf8_64 = v9;
                a1->f0x108_64 = v10;
            }
        } else {
            v11 = a1->f0xf8_64;
            v12 = (v5 + 3) & 0xfffffffffffffffc;
            v13 = v12 << 5;
            if (v11 == 0) {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_3c = 2;
                v15 = v14->vt->vf14__purecall(v14, ((char *)((void *)a1)) + 248, v13, &local_3c);
                a1->f0xf8_64 = v15;
                a1->f0x108_64 = v12;
            } else {
                v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v17 = v16->vt->vf11__purecall(v16, v11, v13);
                a1->f0xf8_64 = v17;
                a1->f0x108_64 = v12;
            }
        }
    }
L_b14:
    a1->f0x100_64 = v2;
    v18 = v2 - v3;
    if (v2 <= v3) {
        v19 = v2;
    } else {
        v20 = (struct s_14538eaf0_0 *)((v3 << 5) + a1->f0xf8_64);
        do {
            if (v20 != NULL) {
                sub_14538eaf0(v20);
            }
            v20 = ((struct s_140185980_3 *)(((char *)((void *)v20)) + 32));
            v18 = v18 - 1;
        } while (v18 != 0);
        v19 = a1->f0x100_64;
    }
    if (((v2 == 0) | (v19 != v2)) == 0) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = (void *)a1->f0x50_64;
            VCALL(v23, 12)(v23, a2, a1, a1->f0xf8_64 + v21, a1->f0x84_32, (uint32_t)v22, a1->f0x88_32);
            sub_14511e990(((struct s_140185980_3 *)(a1->f0xf8_64 + v21)), a3);
            v22 = v22 + 1;
            v21 = v21 + 32;
        } while (v2 != v22);
    }
    return;
}

int8_t sub_144560810(uint32_t a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    bool v2;
    struct s_144560810_32 *v3, *v4;

    if (((uint8_t)a3 & 2) == 0) {
        v1 = a1 - 1;
        if (v1 > 3) {
            return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
        }
        switch ((uint64_t)v1) {
        case 0:
            if (a3 == 0) {
                return *(uint8_t *)(((char *)((void *)&g_146631f24)) + 3);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 0), 0)) {
                return *(uint8_t *)(((char *)((void *)&g_146631f20)) + 3);
            }
            break;
        case 2:
            v2 = a3 == 0;
            v3 = (struct s_144560810_32 *)&g_146631f00;
            v4 = a3 == 1 ? (struct s_144560810_32 *)&g_146631f04 : (struct s_144560810_32 *)&g_146631f28;
            return *(uint8_t *)((v2 ? (uint64_t)v3 : (uint64_t)v4) + 3);
        case 3:
            if (a3 <= 3) {
                return *(uint8_t *)(*(uint64_u *)(g_146634b80 + ((uint64_t)a3 << 3)) + 3);
            }
            break;
        default:
            __unreachable();
        }
        return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
    }
    if (a1 != 4) {
        return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
    }
    if (__builtin_expect(!!(a3 == 3), 0)) {
        return *(uint8_t *)(((char *)((void *)&g_146631f00)) + (a2 != 3 ? (a2 == 4 ? (uint64_t)28 : 40) : 20) + 3);
    }
    if (__builtin_expect(!!(a3 != 2), 0)) {
        return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
    }
    v2 = a2 == 3;
    v3 = (struct s_144560810_32 *)&g_146631f10;
    v4 = ((struct s_14010e990_2 *)(((char *)((void *)&g_146631f18)) + ((uint32_t)(a2 != 4) << 4)));
    return *(uint8_t *)((v2 ? (uint64_t)v3 : (uint64_t)v4) + 3);
}

void sub_144560910(struct s_144560910_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v4;
    bool v3;

    v1 = a2 * a2;
    a1->f0x0_f32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = 0;
    v2 = f32_fma(-as_f32((uint32_t)a3), as_f32((uint32_t)a3), v1);
    a1->f0xc_f32 = v1;
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3 && (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f))) {
        v4 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + as_f32((uint32_t)a3);
        a1->f0x4_f32 = v4;
        v2 = f32_fma(-v4, v4, v1);
    }
    a1->f0x10_f32 = a2 / v2;
    return;
}

float sub_144560990(struct s_144560990_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x4_f32;
    v3 = as_f32((uint32_t)a3) - v1;
    v4 = a2 - v2;
    v5 = f32_fma(v4, v1, -(v3 * v2));
    return f32_fma(v3, v1, f32_fma(v4, v2, f32_sqrt(as_f32((uint32_t)(insert128(a3, as_u32(f32_fma(f32_fma(v3, v3, v4 * v4), a1->f0xc_f32, -(v5 * v5))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))))) * a1->f0x10_f32;
}

void sub_1445609e0(struct s_1445609e0_0 *a1, struct s_1445609e0_1 *a2, struct s_1445609e0_2 *a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v3, v7, v9;
    int32_t v2, v11;
    float v4, v5, v6, v8, v10;

    v1 = a6;
    v2 = a5;
    v3 = a2->f0x0_16;
    v4 = (float)a4;
    v5 = (float)v2;
    v6 = 1.5259022e-5f * (float)(int32_t)(((int32_t)((a3->f0x0_16 - v3) * a4) / v2 + v3) & 0xffff);
    a1->f0x0_f32 = f32_round_floor(0.5f + as_f32((uint32_t)as_u128(powf(v6, v1))));
    v7 = a2->f0x2_16;
    v8 = 1.5259022e-5f * (float)(int32_t)(((int32_t)((a3->f0x2_16 - v7) * a4) / v2 + v7) & 0xffff);
    a1->f0x4_f32 = f32_round_floor(0.5f + as_f32((uint32_t)as_u128(powf(v8, v1))));
    v9 = a2->f0x4_16;
    v10 = 1.5259022e-5f * (float)(int32_t)(((int32_t)((a3->f0x4_16 - v9) * a4) / v2 + v9) & 0xffff);
    a1->f0x8_f32 = f32_round_floor(0.5f + as_f32((uint32_t)as_u128(powf(v10, v1))));
    v11 = a2->f0x6_16;
    a1->f0xc_f32 = 1.5259022e-5f * ((float)(int32_t)(a3->f0x6_16 - (uint32_t)v11) * v4 / v5 + (float)v11);
    return;
}

struct class_146631fe0 *class_146631fe0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146633fb0::ctor()
{
    void *v1, *v3, *v5;
    uint64_t v2;
    struct s_14503e5c0_0 *v4;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;

    this->vt = ((struct class_146633fb0_vtbl *)((void *)&g_146631fe0));
    this->f0x38_64 = (uint64_t)&g_146632000;
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 4) - 8;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v5 = *(ptr_u *)(((char *)(v3)) - 8);
            if ((void *)v5 != &g_146d328f8) {
                sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v5)));
            }
            v3 = ((char *)(v3)) - 16;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x40_64;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1);
    this->vt = ((struct class_146633fb0_vtbl *)((void *)&g_146633fb0));
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, this->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
