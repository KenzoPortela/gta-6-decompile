#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140086c60.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/system/system_14032bdf0.h"
#include "americas/src/sub_story/game/physics/physics_14032bf50.h"
#include "americas/src/sub_story/game/physics/physics_14032c090.h"
#include "americas/src/sub_story/game/physics/physics_14032c0f0.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/task/ai_1403adf40.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/animation/animation_1448f8430.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144e62ef0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/stats/stats_145065a00.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void sub_1451e8d80(struct s_1451e8d80_0 *a1, struct class_146696f80 *a2, struct s_14032c100_0 *a3, struct s_1403adf40_0 *a4)
{
    uint32_t v1, v6, v7, v17, v45;
    struct class_1465e29a0 *v2;
    struct s_1451e8d80_32 *v3;
    uint16_t v4;
    uint64_t v5, v9, v15, v40, v41, v42;
    struct class_1465e29a0 *v8;
    void *v10, *v31;
    uint8_t v11, v39;
    struct s_1451e8d80_37 *v12;
    struct s_1451e8d80_39 *v13;
    uint128_t v14, v20, v21, v24, v25, v26, v27, v29, v30, v32, v35, v36, v37, v38, v43, v44;
    struct s_1451e8d80_40 *v16;
    struct s_1451e8d80_41 *v18;
    struct s_1451e8d80_42 *v19;
    float v22, v28, v33, v34;
    struct s_144efd710_0 *v23;
    uint8_t local_e0[20];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_ac[4];

    v1 = *(uint32_u *)&g_149aae9bc;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    v2 = (struct class_1465e29a0 *)sub_1403adf40(a4, v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    ((struct class_1465e29a0 *)(v2))->ctor(((struct s_140014c20_0 *)(local_e0)));
    v2->f0x456_8 = 0;
    sub_14032c3a0(a1, v2);
    *(uint32_u *)local_c0 = 0;
    v3 = (struct s_1451e8d80_32 *)sub_14032c0f0(a3, local_c0);
    if (v3 != NULL && v3->f0x28_32 != 0) {
        v4 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
        if (v4 >= 2) {
            v5 = 1;
            do {
                a2->vt->vf6(a2, local_e0, (uint32_t)v5);
                if (sub_1451e9290(((struct s_14001cf40_32 *)(local_e0))) == 0) goto continue_b8;
                if ((uint8_t)sub_14032c090(v3, ((struct s_14001cf40_32 *)(local_e0))) != 0) {
                    sub_1451e96b0(((struct s_1451e96b0_0 *)(sub_1451e9270(v2, (uint32_t)(v5 - 1)))), a1, ((struct s_14001cf40_32 *)(local_e0)), 1.0f);
                }
            continue_b8:
                v6 = (uint32_t)v5 + 1;
                v5 = v6;
            } while ((uint16_t)v4 != v6);
        }
    }
    v7 = *(uint32_u *)&g_149aae9bc;
    *(uint64_u *)local_e0 = 0;
    *(uint32_u *)&local_e0[8] = 0;
    v8 = (struct class_1465e29a0 *)sub_1403adf40(a4, v7);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return;
    }
    ((struct class_1465e29a0 *)(v8))->ctor(((struct s_140014c20_0 *)(local_e0)));
    v8->f0x456_8 = 1;
    *(ptr_u *)&local_cc[4] = v8;
    v9 = sub_14536c1f0(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16))));
    v10 = *(ptr_u *)(((char *)(sub_144e62f40(((void *)(*(uint64_u *)(VCALL(a1, 26)(a1)   + 16)))))) + 8);
    v11 = *(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v11 == 255) {
        v12 = NULL;
    } else {
        v12 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)v11 << 3) + 16)));
    }
    v13 = ((struct s_1448f8460_36 *)(*(ptr_u *)(sub_140086c60(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 144)));
    if (__builtin_expect(!!(v13 == NULL || (v13->f0x824_8 & 0x20) == 0), 1)) {
        v14 = 0x3f800000;
    } else {
        v14 = v13->f0x820_32;
    }
    if (__builtin_expect(!!((int16_t)v9 < 2), 1)) {
        return;
    }
    *(uint32_u *)&local_e0[16] = (uint16_t)v9;
    v15 = 1;
    do {
        VCALL(a1, 6)(a1, local_e0, (uint32_t)v15);
        v16 = (struct s_1451e8d80_40 *)sub_1451e9290(((struct s_14001cf40_32 *)(local_e0)));
        if (v16 == NULL) goto continue_b24;
        v17 = v15 - 1;
        v18 = (struct s_1451e8d80_41 *)sub_1451e9270(((void *)(*(uint64_u *)&local_cc[4])), v17);
        v19 = (struct s_1451e8d80_42 *)sub_1451e9270(v2, v17);
        v20 = v18->f0x0_16;
        *(v256_u *)v18 = *(v256_u *)v19;
        v18->f0x20_16 = v19->f0x20_16;
        __unknown("unlifted vcvtph2ps",   v20,   &v21);
        if ((!f32_lessgreater(as_f32((uint32_t)v21), 0.0f) & !f32_unordered(as_f32((uint32_t)v21), 0.0f)) != 0) goto continue_b24;
        v22 = *(float_u *)(g_14617bca0 + ((uint64_t)(v18->f0x21_8 == 0) << 2));
        if (v12 != NULL) {
            v23 = (struct s_144efd710_0 *)v12->f0x20_64;
            sub_14505ef20(((struct s_14001cf40_32 *)(local_e0)), ((struct s_14001cf40_32 *)(local_c0)));
            sub_1401a1510(((void *)(*(uint64_u *)local_c0)), *(uint32_u *)&local_c0[8], ((uint64_t)(local_cc)));
            if (__builtin_expect(!!((uint8_t)sub_144efd710(v23, (uint64_t)*(uint32_u *)local_cc | 0x9c708ce000000000, local_ac) != 0 && v18->f0x21_8 == 0), 0)) {
                v24 = v16->f0x88_32;
                v25 = v_fadd32x4((uint128_t)v16->f0x80_64, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
                v26 = v_fmax_x86_32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
                if (as_f32((uint32_t)v26) >= as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3))) {
                    __unknown("unlifted vcvtph2ps",   v18->f0xe_16,   &v27);
                    v28 = as_f32((uint32_t)v14) * as_f32((uint32_t)v27);
                    v29 = insert128(v14, as_u32(f32_min_x86(v28 + 0.03f, v22)), 0, 32);
                    __unknown("unlifted vcvtps2ph",   insert128(v14, as_u32(f32_min_x86(f32_max_x86(f32_min_x86(v28 + -0.03f, v22), -3.1415927f), 3.1415927f)), 0, 32),   &v30);
                    v18->f0xc_16 = v30;
                    v31 = ((char *)((void *)v18)) + 14;
                } else {
                    __unknown("unlifted vcvtph2ps",   v18->f0xc_16,   &v32);
                    v33 = as_f32((uint32_t)v14) * as_f32((uint32_t)v32);
                    v34 = as_f32(as_u32(v22) ^ 0x80000000);
                    v29 = insert128(v14, as_u32(f32_max_x86(v33 + -0.03f, v34)), 0, 32);
                    __unknown("unlifted vcvtps2ph",   insert128(v14, as_u32(f32_min_x86(f32_max_x86(f32_max_x86(v33 + 0.03f, v34), -3.1415927f), 3.1415927f)), 0, 32),   &v35);
                    v18->f0xe_16 = v35;
                    v31 = ((char *)((void *)v18)) + 12;
                }
                __unknown("unlifted vcvtps2ph",   insert128(v29, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v29), -3.1415927f), 3.1415927f)), 0, 32),   &v36);
                *(uint16_u *)v31 = v36;
                goto continue_b24;
            }
        }
        __unknown("unlifted vcvtph2ps",   v18->f0xc_16,   &v37);
        __unknown("unlifted vcvtps2ph",   insert128(v37, as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v37), -0.03f), as_f32(as_u32(v22) ^ 0x80000000))), 0, 32),   &v38);
        v18->f0xc_16 = v38;
        v39 = v18->f0x20_8;
        if (v39 < 2) goto continue_b24;
        v40 = (uint64_t)v39 - 1;
        v41 = 0;
        do {
            v42 = (uint64_t)v18 + (v41 << 1) + 14;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v42,   &v43);
            __unknown("unlifted vcvtps2ph",   insert128(v43, as_u32(f32_min_x86(f32_fma(as_f32((uint32_t)v14), as_f32((uint32_t)v43), 0.03f), v22)), 0, 32),   &v44);
            *(uint16_u *)v42 = v44;
            v41 = v41 + 1;
        } while (v40 != v41);
    continue_b24:
        v45 = (uint32_t)v15 + 1;
        v15 = v45;
    } while (v45 != *(uint32_u *)&local_e0[16]);
    return;
}

void *sub_1451e9270(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return ((char *)(a1)) + ((v1 << 5) + (v1 << 1)) + 56;
}

void *sub_1451e9290(struct s_1451e9290_0 *a1)
{
    struct class_146696f80 *v1;
    uint64_t v2;
    struct s_1451e9570_0 *v3;
    void *v4;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = (struct class_146696f80 *)a1->f0x0_64;
    v2 = (uint64_t)v1->vt->vf16;
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e62ef0), 0)) {
        v3 = (struct s_1451e9570_0 *)((fn_t)v2)(v1, sub_144e62ef0);
    } else {
        v3 = (struct s_1451e9570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e62f00)(*(uint64_u *)(v1->f0x3b30_64 + 16), 240);
    }
    if (v3 != NULL) {
        sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_28)), 0);
        if (*(uint64_u *)local_28 != 0) {
            sub_1451e9320(*(uint64_u *)&local_28[8], &local_30);
            v4 = (void *)sub_1451e9570(v3, local_30);
            return v4;
        }
    }
    return NULL;
}

void sub_1451e9320(uint64_t a1, void *a2)
{
    sub_144e3ba40(a1, a2); return;
}

uint64_t sub_1451e9330(struct class_146696f80 *a1, uint32_t a2, struct s_1451e9360_1 *a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = (uint64_t)a1->vt->vf43;
    if (v2 != (uint64_t)class_146696f80__vf43) {
        return ((fn_t)v2)(a1, a3, v1, a4);
    }
    return ((uint64_t)(class_146696f80__vf43(a1, a3, v1, a4)));
}

struct s_1451e9360_1 *class_146696f80__vf43(struct class_146696f80 *self, struct s_1451e9360_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1451e9360_33 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_40[8];
    uint8_t local_38[6];

    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(self->f0x8_64))) == a3), 0)) {
        v1 = (struct s_1451e9360_33 *)sub_1448e7080(((void *)(*(uint64_u *)(self->f0x3b30_64 + 16))));
        if (v1 == NULL) {
            *(uint128_u *)a2 = 0;
            a2->f0x10_32 = 0xffffffff;
        } else {
            sub_1451986d0(v1, ((struct s_1402c5990_0 *)(local_38)));
            v2 = v1->f0x10_32;
            sub_1451e9550(local_40, (v2 + (v2 == 0)) | ((uint64_t)(uint16_t)((uint16_t)a4 + *(uint16_u *)&local_38[4]) << 32) | 0xffff000000000000);
            self->vt->vf14(self, a2, local_40);
        }
    } else {
        v3 = (uint64_t)self->vt->vf55;
        if (__builtin_expect(!!(v3 != (uint64_t)class_146699e40__vf55), 0)) {
            if (__builtin_expect(!!(v3 != (uint64_t)sub_1451e95d0), 0)) {
                ((fn_t)v3)(self, a2, a3, a4);
            } else {
                sub_1451e95d0(self, a2, a3, a4);
            }
        } else {
            class_146699e40__vf55((struct class_146699e40 *)self, a2, a3, (uint16_t)a4);
        }
    }
    return a2;
}

struct s_1451e9480_1 *class_146699e40__vf55(struct class_146699e40 *self, struct s_1451e9480_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1451e9480_33 *v1;
    uint64_t v2, v4;
    uint16_t v3;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_1451e9480_33 *)sub_144e62f00(((void *)(*(uint64_u *)(self->f0x3b30_64 + 16))));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!(v1->f0x10_32 != 0), 1)) {
            v2 = sub_144e25cf0(v1, a3);
            if (__builtin_expect(!!((uint16_t)v2 != 0xffff), 1)) {
                v3 = (uint32_t)a4 + (uint32_t)sub_14002ca80(((struct s_14002cd70_38 *)(v1->f0x170_64)), ((struct s_14002ca80_1 *)(v1->f0x1a8_64)), (uint16_t)v2);
                sub_14032bdc0(v1->f0x10_32, ((struct s_1402c5990_0 *)(&local_30)), v3);
                sub_1451e9550(local_38, local_30);
                v4 = (uint64_t)self->vt->vf14;
                if (__builtin_expect(!!(v4 != (uint64_t)sub_14032bdf0), 0)) {
                    ((fn_t)v4)(self, a2, local_38);
                    return a2;
                }
                sub_14032bdf0(((struct class_146696f80 *)(self)), a2, local_38);
                return a2;
            }
        }
    }
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0xffffffff;
    return a2;
}

void *sub_1451e9550(void *a1, uint64_t a2)
{
    sub_144ea3f00(a1, ((void *)(a2)));
    return a1;
}

void *sub_1451e9570(struct s_1451e9570_0 *a1, uint64_t a2)
{
    int16_t v1;
    struct s_1451e9570_32 *v2;
    int16_t v3;
    void *v4, *v5;

    v1 = (uint16_t)sub_140193d70(a1, a2, 1);
    if (v1 == 0xffff) {
        return NULL;
    }
    v2 = (struct s_1451e9570_32 *)a1->f0x1a8_64;
    v3 = *(uint16_u *)(v2->f0x28_64 + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
    if (v3 != -1) {
        v4 = (void *)v2->f0x40_64;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 8) + ((uint64_t)(uint32_t)v3 << 3));
            if (v5 != NULL) {
                return *(ptr_u *)v5;
            }
        }
    }
    return NULL;
}

struct s_14032bdf0_1 *sub_1451e95d0(struct class_146696f80 *a1, struct s_14032bdf0_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    struct s_14032bf50_1 *v5;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (void *)(uint64_t)a1->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 240);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e05fe0), 0)) {
        v3 = ((fn_t)v2)(a1, a3);
        v1 = (void *)(uint64_t)a1->vt;
    } else {
        v3 = sub_144e05fe0(a1, a3);
    }
    v4 = *(uint64_u *)(((char *)(v1)) + 128);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144e62ef0), 0)) {
        v5 = (struct s_14032bf50_1 *)((fn_t)v4)(a1);
    } else {
        v5 = (struct s_14032bf50_1 *)sub_144e62f00(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16))));
    }
    sub_14032bf50(((struct s_1402c5990_0 *)(&local_30)), v5, (uint32_t)v3, a4);
    sub_1451e9550(local_38, local_30);
    v6 = (uint64_t)a1->vt->vf14;
    if (__builtin_expect(!!(v6 != (uint64_t)sub_14032bdf0), 0)) {
        ((fn_t)v6)(a1, a2, local_38);
    } else {
        sub_14032bdf0(a1, a2, local_38);
    }
    return a2;
}

void sub_1451e96b0(struct s_1451e96b0_0 *a1, struct s_1451e96b0_1 *a2, struct s_1451e96b0_2 *a3, uint128_t a4)
{
    uint128_t v1, v5, v10, v11, v14, v15, v16, v17, v24, v26, v28, v30, v37, v38;
    struct s_1451e96b0_32 *v2;
    struct s_1451e96b0_33 *v3;
    int32_t v4, v31;
    uint64_t v6, v9, v19, v21, v23, v32, v33, v34, v36;
    uint8_t v7;
    struct s_1451e96b0_35 *v8;
    float v12, v27, v29, v35;
    void *v13, *v20, *v22;
    int32_t v18, v25;
    uint8_t local_198[32];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[24];
    uint8_t local_140[104];
    uint8_t local_d8[128];

    __unknown("unlifted vcvtph2ps",   a1->f0x0_16,   &v1);
    if ((!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) & !f32_unordered(as_f32((uint32_t)v1), 0.0f)) != 0) {
        return;
    }
    v2 = (struct s_1451e96b0_32 *)sub_1451e9290(a3);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1451e96b0_33 *)a3->f0x0_64;
    v4 = a3->f0x8_32;
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 34)(v3, (uint32_t)v6, local_158);
        v5 = *(uint128_t *)local_158;
    }
    v7 = a1->f0x21_8;
    if (__builtin_expect(!!(v7 != 1), 0)) {
        if (v7 != 0) {
            return;
        }
        v8 = (struct s_1451e96b0_35 *)sub_144e62f00(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
        *(uint128_t *)local_d8 = v5;
        *(uint128_t *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
        v9 = sub_1451e8ce0(a3);
        sub_14536c710(((void *)(*(uint64_u *)(v8->f0x1a8_64 + 64))), local_158, (uint16_t)v9, ((struct s_14032c940_3 *)(local_d8)));
        local_178 = *(uint128_t *)local_158;
        v10 = sub_144e27620(&local_178);
        __unknown("unlifted vcvtph2ps",   a1->f0xc_16,   &v11);
        if (as_f32((uint32_t)v11) > as_f32((uint32_t)v10)) {
            v12 = as_f32((uint32_t)v11);
            v13 = ((char *)((void *)a1)) + 12;
        } else {
            __unknown("unlifted vcvtph2ps",   a1->f0xe_16,   &v14);
            if (!(as_f32((uint32_t)v10) > as_f32((uint32_t)v14))) {
                return;
            }
            v12 = as_f32((uint32_t)v14);
            v13 = ((char *)((void *)a1)) + 14;
        }
        v15 = insert128(a4, as_u32(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v10) - v12, as_f32((uint32_t)a4), v12), -3.1415927f), 3.1415927f)), 0, 32);
        __unknown("unlifted vcvtps2ph",   3141.5928f,   &v16);
        __unknown("unlifted vcvtps2ph",   v15,   &v17);
        *(uint16_u *)v13 = v17;
        a1->f0x2_16 = v16;
    } else {
        *(uint64_u *)&local_158[16] = v2->f0x10_64;
        *(uint128_t *)local_158 = *(uint128_t *)v2;
        v18 = v2->f0x78_32;
        *(uint32_u *)&local_140[96] = v18;
        if (v18 != 0) {
            v19 = ((int64_t)v18 << 2) + ((int64_t)v18 << 3);
            v20 = ((char *)((void *)v2)) + 24;
            v21 = 0;
            do {
                v22 = ((char *)(v20)) + v21;
                v23 = (uint64_t)local_140 + v21;
                *(uint32_u *)(v23 + 8) = *(uint32_u *)(((char *)(v22)) + 8);
                *(uint64_u *)v23 = *(uint64_u *)v22;
                v21 = v21 + 12;
            } while (v19 != v21);
        }
        *(uint32_u *)&local_140[100] = v2->f0x7c_32;
        sub_14536c440(((struct s_14536bbd0_35 *)(a1)), a3, ((struct s_1401a1530_0 *)(local_158)));
        v24 = *(uint128_t *)local_158;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_158[16];
        v25 = *(uint32_u *)&local_140[96];
        *(uint128_t *)local_d8 = v24;
        *(uint32_u *)&local_d8[120] = v25;
        if (v25 != 0) {
            memcpy(&local_d8[24], local_140, (uint64_t)((int64_t)v25 * 12 - 12) / 12 * 12 + 12);
        }
        *(uint32_u *)&local_d8[124] = *(uint32_u *)&local_140[100];
        __unknown("unlifted vcvtph2ps mem=read",   a1,   &v26);
        *(uint128_t *)local_d8 = v26;
        local_168 = v5;
        sub_145066400(((struct s_1401a1530_0 *)(local_d8)), &local_168, 1);
        v27 = *(float_u *)&local_158[16];
        __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)a4), *(float_u *)&local_d8[16] - v27, v27),   &v28);
        a1->f0xc_16 = v28;
        v29 = *(float_u *)&local_158[20];
        __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)a4), *(float_u *)&local_d8[20] - v29, v29),   &v30);
        a1->f0xe_16 = v30;
        v31 = *(uint32_u *)&local_d8[120];
        if (v31 != 0) {
            v32 = 32;
            v33 = 0;
            do {
                v34 = (uint64_t)local_198 + v32;
                v35 = *(float_u *)(v34 + 64);
                v36 = v33 + 1;
                v32 = v32 + 12;
                __unknown("unlifted vcvtps2ph",   f32_fma(as_f32((uint32_t)a4), *(float_u *)(v34 + 192) - v35, v35),   &v37);
                *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v33 << 1) + 16) = v37;
                v33 = v36;
            } while (v31 != v33);
        }
        __unknown("unlifted vcvtps2ph",   3141.5928f,   &v38);
        a1->f0x2_16 = v38;
    }
    return;
}
