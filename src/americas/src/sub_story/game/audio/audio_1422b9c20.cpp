#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea80.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_14076cc50.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d6920.h"
#include "americas/src/sub_story/game/audio/audio_14194e000.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33590.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/audio/audio_142a453c0.h"
#include "americas/src/sub_story/game/audio/audio_14402b900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"

int8_t class_1461a2120__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422b9d30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f3c0__vf3(((uint64_t)((struct class_14630f3c0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a2120__vf4(uint64_t a1, void *a2)
{
    sub_1422b9d30(a2);
    return a2;
}

void *sub_1422b9c80(uint64_t a1, void *a2)
{
    class_14630f3c0__vf4(((uint64_t)((struct class_14630f3c0 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422b9ca0(void)
{
    return 376;
}

uint64_t sub_1422b9cb0(struct s_1422b9cb0_0 *a1)
{
    return (int8_t)a1->f0x148_8 < 0 ? (uint64_t)"flash.display.Shape" : 0;
}

uint64_t sub_1422b9cd0(struct s_1422b9cd0_0 *a1)
{
    return (uint64_t)(a1->f0x148_8 >> 7) * 3 + 3;
}

uint64_t class_1461a2120::vf53()
{
    return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
}

uint64_t sub_1422b9d00(void *a1)
{
    uint8_t local_14[4];

    sub_14402bc30(local_14);
    return VCALL(a1, 0)(a1, local_14);
}

void sub_1422b9d30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468550b0;
    return;
}

uint64_t sub_1422b9d40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e0c : 0;
}

uint64_t sub_1422b9d60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858e08 : 0;
}

struct class_1461a2120 *sub_1422b9d80(void *a1, uint32_t a2)
{
    struct class_1461a2120 *v1;

    v1 = ((struct class_1461a2120 *)(((char *)(a1)) - 40));
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a2120 *sub_1422b9dc0(void *a1, uint32_t a2)
{
    struct class_1461a2120 *v1;

    v1 = ((struct class_1461a2120 *)(((char *)(a1)) - 32));
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a2120 *sub_1422b9e00(void *a1, uint32_t a2)
{
    struct class_1461a2120 *v1;

    v1 = ((struct class_1461a2120 *)(((char *)(a1)) - 24));
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a2120 *sub_1422b9e40(void *a1, uint32_t a2)
{
    struct class_1461a2120 *v1;

    v1 = ((struct class_1461a2120 *)(((char *)(a1)) - 16));
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a2120 *sub_1422b9e80(void *a1, uint32_t a2)
{
    struct class_1461a2120 *v1;

    v1 = ((struct class_1461a2120 *)(((char *)(a1)) - 8));
    ((struct class_1461a2120 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a3690 *class_1461a3690::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a2120 *)((struct class_1461a2120 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int8_t class_1461a3690::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422baa20)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a2120__vf3(((uint64_t)((struct class_1461a2120 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a3690__vf4(uint64_t a1, void *a2)
{
    sub_1422baa20(a2);
    return a2;
}

void *sub_1422b9f50(uint64_t a1, void *a2)
{
    class_1461a2120__vf4(((uint64_t)((struct class_1461a2120 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422b9f70(void)
{
    return 384;
}

void class_1461a3690::vf63(struct s_14052fd40_0 *a2)
{
    uint32_t v1;
    struct class_14663f008 *v2, *v11;
    uint64_t v3, v4, v6, v10, v12, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v45;
    float v5, v23, v24, v26, v27;
    struct class_14663bde0 *v7;
    struct class_14663ef50 *v8;
    void *v9;
    struct class_14663f008 *v13;
    struct s_14503e5b0_0 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v25, v28, v29;
    struct s_1422b9f80_32 *v30;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v44;
    struct s_14503e5c0_0 *v46;
    struct class_14663f008 *v47;
    uint8_t local_c8[32];
    uint32_t local_9c;
    uint8_t local_98[40];
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = 0;
    *(uint128_u *)&local_98[24] = 0;
    sub_1416d6010(((struct class_1461a0f90 *)(this)), ((struct s_1416d6110_3 *)(local_98)));
    sub_1416d5d60(((struct class_1461a0f90 *)(this)), ((struct s_14025ea20_1 *)(local_68)));
    v1 = *(uint32_u *)local_68;
    v2 = ((struct class_14663f008 *)(*(ptr_u *)&local_68[8]));
    v3 = sub_141a33590(v1, v2);
    v4 = sub_141a335b0(((struct s_1416d63c0_33 *)(local_98)));
    v5 = *(float_u *)local_98 * 0.025f;
    v6 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
    sub_1422ba3a0(this->f0x178_32, this->f0x17c_32, ((struct s_140185bc0_1 *)(local_c8)), *(uint32_u *)v6, v6 + 4, v5);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = (struct class_14663ef50 *)v7->vt->vf10__purecall(v7, 128, 0);
    if (v8 != NULL) {
        v9 = ((char *)((void *)v8)) + 104;
        v8->f0x8_32 = 1;
        v8->f0x10_32 = 0;
        *(v256_u *)&v8->f0x18_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 40) = v256(0, 0, 0, 0);
        v8->f0x48_64 = (uint64_t)v9;
        *(uint128_u *)(((char *)((void *)v8)) + 80) = 0;
        v8->f0x60_32 = 0;
        v8->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
        *(uint128_u *)v9 = 0;
        v8->f0x78_64 = 0;
    }
    if ((uint8_t)v3 != 0) {
        sub_14025ea80(((struct s_1401ca7b0_38 *)(((char *)((void *)v8)) + 24)), ((uint64_t)(((char *)((void *)v8)) + 24)), v8->f0x20_64 + 1);
        v10 = v8->f0x18_64 + (v8->f0x20_64 << 4);
        *(uint32_u *)(v10 - 16) = v1;
        if (v2 != NULL) {
            sub_14503e5b0(((struct class_146568df0 *)(v2)));
            v11 = v2;
        } else {
            v11 = NULL;
        }
        *(ptr_u *)(v10 - 8) = v11;
    }
    if ((uint8_t)v4 != 0) {
        sub_1416d6920(((struct s_1401ca7b0_38 *)(((char *)((void *)v8)) + 48)), ((uint64_t)(((char *)((void *)v8)) + 48)), v8->f0x38_64 + 1);
        v12 = v8->f0x30_64 + v8->f0x38_64 * 40;
        *(uint32_u *)(v12 - 24) = *(uint32_u *)&local_98[16];
        *(uint128_u *)(v12 - 40) = *(uint128_u *)local_98;
        v13 = ((struct class_14663f008 *)(*(ptr_u *)&local_98[24]));
        if (v13 != NULL) {
            sub_14503e5b0(((struct class_146568df0 *)(v13)));
        }
        *(ptr_u *)(v12 - 16) = v13;
        v14 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[32]));
        if (v14 != NULL) {
            sub_14503e5b0(v14);
        }
        *(ptr_u *)(v12 - 8) = v14;
    }
    sub_14059a140(v8, (uint8_t)v3, (uint8_t)v4);
    v15 = sub_145389d90(*(uint32_u *)&local_c8[4]);
    v16 = sub_145389d90(*(uint32_u *)local_c8);
    sub_14059adf0(v8, v16, v15);
    v17 = sub_145389d90(*(uint32_u *)&local_c8[12]);
    v18 = sub_145389d90(*(uint32_u *)&local_c8[8]);
    sub_140598eb0(v8, v18, v17);
    v19 = sub_145389d90(*(uint32_u *)&local_c8[20]);
    v20 = sub_145389d90(*(uint32_u *)&local_c8[16]);
    sub_140598eb0(v8, v20, v19);
    v21 = sub_145389d90(*(uint32_u *)&local_c8[28]);
    v22 = sub_145389d90(*(uint32_u *)&local_c8[24]);
    sub_140598eb0(v8, v22, v21);
    v23 = v8->f0x54_f32;
    v24 = v8->f0x5c_f32;
    if (v24 != v23) {
        v25 = v8->f0x58_32;
        sub_140598eb0(v8, v23, v25);
    } else {
        v26 = v8->f0x58_f32;
        v27 = v8->f0x60_f32;
        if (f32_lessgreater(v27, v26)) {
            v28 = (uint128_t)as_u32(v26);
            sub_140598eb0(v8, v23, v28);
        } else if (f32_unordered(v27, v26)) {
            v29 = (uint128_t)as_u32(v26);
            sub_140598eb0(v8, v23, v29);
        }
    }
    sub_140092750(&local_70, v8->f0x48_64);
    v30 = (struct s_1422b9f80_32 *)local_70;
    v31 = v30->f0x8_64;
    v32 = v30->f0x10_64;
    v33 = v31 + 1;
    if (__builtin_expect(!!(v31 == -1), 0)) {
        if (v32 >> 1 > v33) {
            sub_145ea8ae0(v30, v33);
        }
    } else if (v32 < v33) {
        v34 = (v33 >> 2) + v33;
        if (__builtin_expect(!!(v32 != v34), 0)) {
            if (__builtin_expect(!!(v34 == 0), 0)) {
                v35 = v30->f0x0_64;
                if (v35 == 0) {
                    v36 = 0;
                    v30->f0x10_64 = v36;
                } else {
                    v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v37->vt->vf12__purecall(v37, v35);
                    v38 = 0;
                    v39 = 0;
                    v30->f0x10_64 = v39;
                    v30->f0x0_64 = v38;
                }
            } else {
                v41 = (v34 + 3) & 0xfffffffffffffffc;
                v40 = v30->f0x0_64;
                if (v40 == 0) {
                    v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_9c = 2;
                    v43 = v42->vt->vf10__purecall(v42, v41, &local_9c);
                    v30->f0x10_64 = v41;
                    v30->f0x0_64 = v43;
                } else {
                    v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v45 = v44->vt->vf11__purecall(v44, v40, v41);
                    v30->f0x0_64 = v45;
                    v30->f0x10_64 = v41;
                }
            }
        }
    }
    v30->f0x8_64 = v33;
    *(uint8_t *)(v30->f0x0_64 + v33 - 1) = 6;
    v8->f0x10_32 = 5;
    sub_140598d50(a2, v8);
    v46 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[32]));
    if (v46 != NULL) {
        sub_14503e5c0(v46);
    }
    v47 = ((struct class_14663f008 *)(*(ptr_u *)&local_98[24]));
    if (v47 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v47)));
    }
    if (v2 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    return;
}

void sub_1422ba3a0(float a1, uint128_t a2, struct s_1422ba3a0_2 *a3, float a4, uint64_t a5, uint32_t a6)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v2;

    v1 = as_f32(a6);
    v2 = (void *)a5;
    v3 = a1 + -90.0f;
    v4 = *(float_u *)v2;
    v5 = f32_fma(v1, -2.0f, a4);
    v6 = v4 - v1;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) {
        a3->f0x0_f32 = v1;
        a3->f0x4_f32 = v1;
        v7 = v1;
    } else {
        v8 = a1 * 0.017453292f;
        if (!(90.0f > a1)) {
            v9 = v4 * as_f32((uint32_t)as_u128(sinf(v8 + -1.5707964f)));
            v10 = v9 / as_f32((uint32_t)as_u128(sinf(3.1415927f - v8)));
            a3->f0x0_f32 = v1;
            a3->f0x4_f32 = v1;
            v7 = v1 + f32_min_x86(v10, v5);
        } else {
            v11 = v4 * as_f32((uint32_t)as_u128(sinf(1.5707964f - v8)));
            a3->f0x0_f32 = v1 + f32_min_x86(v11 / as_f32((uint32_t)as_u128(sinf(v8))), v5);
            a3->f0x4_f32 = v1;
            v7 = v1;
        }
    }
    a3->f0x18_f32 = v7;
    v12 = as_f32((uint32_t)a2) + -90.0f;
    v13 = a4 - v1;
    a3->f0x1c_f32 = v6;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
        a3->f0x8_f32 = v13;
        a3->f0xc_f32 = v1;
    } else {
        v14 = *(float_u *)v2;
        v15 = as_f32((uint32_t)a2) * 0.017453292f;
        if (!(90.0f > as_f32((uint32_t)a2))) {
            v16 = v14 * as_f32((uint32_t)as_u128(sinf(v15 + -1.5707964f)));
            v17 = v16 / as_f32((uint32_t)as_u128(sinf(3.1415927f - v15)));
            a3->f0x8_f32 = v13;
            a3->f0xc_f32 = v1;
            v13 = v13 - f32_min_x86(v17, v5);
        } else {
            v18 = v14 * as_f32((uint32_t)as_u128(sinf(1.5707964f - v15)));
            a3->f0x8_f32 = v13 - f32_min_x86(v18 / as_f32((uint32_t)as_u128(sinf(v15))), v5);
            a3->f0xc_f32 = v1;
        }
    }
    a3->f0x10_f32 = v13;
    a3->f0x14_f32 = v6;
    return;
}

struct class_14663efb0 *class_14663efb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v7, *v9;
    uint64_t v2, v8;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct class_14663bde0 *v6;
    struct s_14503e5c0_0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_14663efb0_vtbl *)((void *)&g_14663efb0));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x38_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + v2 * 40 - 8;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v5 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v3 = ((char *)(v3)) - 40;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x30_64;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1);
    v7 = (void *)this->f0x18_64;
    v8 = this->f0x20_64;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + (v8 << 4) - 8;
        do {
            v10 = ((struct class_146568df0 *)(*(ptr_u *)v9));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                sub_14503e5c0(v10);
            }
            v9 = ((char *)(v9)) - 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)this->f0x18_64;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, v7);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}

uint64_t sub_1422ba6c0(void *a1, void *a2, struct s_14076c6a0_0 *a3)
{
    struct s_14076c4b0_0 *v1;
    uint64_t local_8;

    v1 = ((struct s_14076c4b0_0 *)(*(ptr_u *)a1));
    local_8 = *(uint64_u *)a2;
    return sub_14076c4b0(v1, ((struct s_140008a30_3 *)(&local_8)), a3);
}

void *sub_1422ba6e0(void *a1)
{
    uint8_t local_14[4];

    sub_14402bc30(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_1422ba720(struct s_1422ba720_0 *a1, struct s_1422ba720_1 *a2, struct s_1422ba720_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t v7;
    float v8, v10;
    bool v9;
    struct class_14663bde0 *v11;
    struct class_14663f008 *v12, *v13, *v18, *v20;
    struct s_14503e5c0_0 *v14;
    struct class_14663bde0 *v15;
    struct class_1461a57f0 *v16, *v19;
    uint128_t v17;
    uint8_t local_7a[1];
    uint8_t local_79[1];
    uint8_t local_78[16];
    uint64_t local_60;
    uint128_t local_58;

    if (a1 == NULL) {
        return;
    }
    sub_140fbc760(((struct s_14007c4d0_32 *)(local_78)), 0.0f, 0.0f, 1.0f, 0x3f800000);
    v2 = a1->f0x8_64;
    v1 = a1->f0x10_32;
    if ((uint8_t)sub_14076c410(v1) == 0) {
        sub_14076c770(&local_60, v2, v1, local_79, ((uint64_t)(local_7a)));
        v3 = (uint64_t)&local_60;
    } else {
        sub_14076cc50(&local_60, v1);
        v3 = (uint64_t)&local_60;
    }
    v4 = *(uint64_u *)v3;
    if (a2 != NULL) {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            local_60 = v4;
            ((fn_t)v6)(&local_60, local_78);
        } else {
            local_60 = v4;
            ((fn_t)v6)(v5, &local_60, local_78);
        }
    }
    if (__builtin_expect(!!(1.1754944e-38f >= as_f32((uint32_t)((uint128_t)*(uint32_u *)local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 1)) {
        if (!(1.1754944e-38f >= as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_78[4] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v7 = 0;
        } else {
            v8 = *(float_u *)&local_78[8];
            v9 = f32_unordered(v8, 1.0f);
            if (f32_lessgreater(v8, 1.0f) || v9) {
                v7 = 0;
            } else {
                v10 = *(float_u *)&local_78[12];
                if (!(v10 >= 1.0f)) {
                    v7 = 0;
                } else {
                    v7 = 1.0f >= v10;
                }
            }
        }
    } else {
        v7 = 0;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12 = (struct class_14663f008 *)v11->vt->vf10__purecall(v11, 80, 0);
    v12->f0x8_32 = 1;
    v12->vt = ((struct class_14663f008_vtbl *)((void *)&g_14663f008));
    *(uint128_u *)&v12->f0x10_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v12)) + 32)));
    v12->f0x40_32 = 0xffffffff;
    v12->f0x44_16 = 0;
    v12->f0x46_8 = 0;
    v13 = (struct class_14663f008 *)a3->f0x8_64;
    if (v13 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v13)));
    }
    a3->f0x8_64 = (uint64_t)v12;
    v14 = (struct s_14503e5c0_0 *)v12->f0x18_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v12->f0x18_64 = 0;
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v16 = (struct class_1461a57f0 *)v15->vt->vf10__purecall(v15, 72, 0);
    if (v16 != NULL) {
        if (v7 == 0) {
            v17 = *(uint128_t *)local_78;
            local_58 = v17;
        } else {
            sub_140438820(&local_58);
            v17 = local_58;
        }
        v16->f0x8_32 = 1;
        v16->vt = ((struct class_1461a57f0_vtbl *)((void *)&g_14674aa20));
        v16->f0x10_64 = 0;
        *(uint128_u *)(((char *)((void *)v16)) + 24) = 0;
        v16->vt = ((struct class_1461a57f0_vtbl *)((void *)&g_1461a57f0));
        v16->f0x28_64 = v2;
        v16->f0x30_32 = v1;
        v16->f0x34_32 = 0;
        *(uint128_u *)(((char *)((void *)v16)) + 56) = v17;
    }
    v18 = (struct class_14663f008 *)a3->f0x8_64;
    v19 = (struct class_1461a57f0 *)v18->f0x10_64;
    if (v19 == NULL) {
        v20 = v18;
    } else {
        v19->vt->vf2(v19);
        v20 = (struct class_14663f008 *)a3->f0x8_64;
    }
    v18->f0x10_64 = (uint64_t)v16;
    *(v256_u *)(((char *)((void *)v20)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 32);
    return;
}

int8_t class_14674aa20::vf19()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    return v1 != NULL;
}

int8_t class_14674aa20::vf20()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, this);
    }
    return v1 != NULL;
}

void class_14674aa20::vf24(uint32_t a2)
{
    if (a2 == 0) {
        sub_1401841f0(this); return;
    }
    return;
}

void sub_1422baa20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146855b98;
    return;
}
