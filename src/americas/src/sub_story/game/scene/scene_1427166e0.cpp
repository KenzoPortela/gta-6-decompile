#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1427166e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/audio/audio_1410e91e0.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

struct class_1462aa3e0 *class_1462aa3e0::ctor(struct s_1400016d0_33 *a2, struct s_14003d350_38 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    void *v1;
    uint8_t v2, v5;
    uint32_t v3, v4, v7;
    struct s_1427166e0_32 *v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a5;
    v2 = a8;
    v3 = a7;
    local_28 = *(uint128_t *)a6;
    local_38 = *(uint128_t *)v1;
    ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)this))->ctor_3(a2, a4, &local_38, ((uint64_t)(&local_28)), 0, v3, 255, 0, 0, v2);
    this->vt = ((struct class_1462aa3e0_vtbl *)((void *)&g_1462aa3e0));
    this->f0x130_32 = 0x1ffff;
    if (a3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    this->f0x130_32 = v4;
    this->f0x10_32 = 261;
    return this;
}

int8_t class_1462aa3e0::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    struct s_1427167e0_32 *v4;

    if (__builtin_expect(!!(a2->f0x10_32 != 261), 0)) {
        return 0;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            if (v1 == v7) {
                return 1;
            }
            return 0;
        }
    }
    v7 = 0;
    if (v1 == v7) {
        return 1;
    }
    return 0;
}

int32_t sub_142716890(void)
{
    return 276;
}

uint64_t class_1462aa3e0::vf60()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1427168a0_32 *v3;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    }
    return 0;
}

int32_t class_1462aa3e0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v6, v7, v10, v16, v20, v21;
    uint8_t v2;
    uint64_t v4, v17;
    struct s_142716910_33 *v5;
    void *v8, *v9, *v11, *v13, *v14;
    uint128_t v12, v15, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_14060ded0_2 *v18;
    struct s_142716910_34 *v19;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a2->f0x9c_32;
    v2 = *(uint8_t *)(sub_144e59150(v1) + 43);
    if ((((v2 & 2) >> 1) & v2) != 0) {
        return 354;
    }
    v3 = this->f0xb8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 383;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 383;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 383;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 383;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 383;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return 400;
    }
    if (__builtin_expect(!!((uint8_t)sub_144db7b20(v1) != 0), 0)) {
        return 9;
    }
    if (v9 == a2) {
        v10 = 352;
    } else if (this->vt->vf58(this)   == (uint64_t)a2) {
        v10 = 197;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492c7409 != 0), 0)) {
            return 340;
        }
        v11 = ((char *)((void *)this)) + 192;
        v12 = *(uint128_t *)v11;
        v13 = ((char *)((void *)this)) + 208;
        v14 = ((char *)((void *)a2)) + 112;
        v15 = *(uint128_t *)v14;
        local_88 = *(uint128_t *)v13;
        local_78 = v12;
        local_98 = v15;
        sub_141542e40(&local_78, &local_88, local_48, &local_98);
        v16 = this->f0xbc_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 == 0x1ffff) {
            v18 = NULL;
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v18 = NULL;
            } else {
                v20 = v19->f0x30_32;
                v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                v18 = (struct s_14060ded0_2 *)((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0);
            }
        }
        this->vt->vf72(this, local_58);
        if ((uint8_t)sub_14060c7d0(a2, ((struct s_14005feb0_0 *)(this->vt->vf57(this))), local_58, v18, ((uint64_t)(local_48)), 0, 0) != 0) {
            return 250;
        }
        local_a8 = *(uint128_t *)v14;
        sub_144dc3790(&local_a8, &local_b8);
        ((struct s_142717040_16 * (*)(FD_ANYARGS))sub_142717040)(this->f0xff_8, a2->f0x9c_32,   &v22);
        if ((uint8_t)sub_1427170b0(this, &local_b8, local_68, v22) == 0) {
            return 401;
        }
        if ((this->f0x20_8 & 4) == 0) {
            v23 = local_b8;
            v24 = *(uint128_t *)v11;
            v25 = *(uint128_t *)v13;
            v26 = v_fsub32x4(v25, v24);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v_fsub32x4(v23, v24)), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 402;
            }
            v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v25, v23), v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 404;
            }
        }
        if ((uint8_t)sub_140c60f00(a2->f0x9c_32, *(uint32_u *)(((char *)(v9)) + 156)) != 0) {
            v10 = 1;
        } else if ((uint8_t)sub_144fe0120(a2, ((struct s_1400016d0_33 *)(v9)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            v10 = 1;
        } else {
            v10 = (uint8_t)sub_140c60ed0(a2->f0x9c_32) != 0 ? (uint32_t)1 : 183;
        }
    }
    return v10;
}

int32_t class_1462aa3e0::vf97(struct s_1400016d0_33 *a2)
{
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->vf97(a2);
    return 7;
}

int8_t class_1462aa3e0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_147c2a818;
    *(uint32_u *)a4 = *(uint32_u *)&g_147c2a81c;
    return 1;
}

struct class_1462aa3e0 *class_1462aa3e0::vf140()
{
    struct s_142716cc0_16 *v1;
    uint8_t v2;
    int32_t v3, v7, v8, v9, v13, v14, v15, v19, v20, v21, v22, v24, v26, v27, v28;
    uint64_t v4, v10, v16;
    struct s_140872e30_2 *v5;
    struct s_142716cc0_32 *v6;
    struct s_142716f20_2 *v11;
    struct s_142716cc0_33 *v12;
    struct s_140872e30_1 *v17;
    struct s_142716cc0_34 *v18;
    struct s_142716cc0_35 *v23;
    void *v25;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_142716cc0_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xff_8;
    *(uint64_u *)&local_48[16] = this->f0xf0_64;
    *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)this)) + 224);
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 208);
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v3 = this->f0xbc_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140872e30_2 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    v9 = this->f0x130_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_142716f20_2 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    v15 = this->f0xb8_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (struct s_140872e30_1 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
        }
    }
    ((struct class_1462aa3e0 *)((struct class_1462aa3e0 *)v1))->ctor_2(v17, v11, v5, ((uint64_t)(&local_68)), ((uint64_t)(&local_58)), ((uint64_t)(local_48)), v2);
    v21 = this->f0x110_32;
    if (v21 == 0x1ffff) {
        v22 = 0x1ffff;
        v1->f0x110_32 = v22;
        return v1;
    }
    v23 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v24 = v21 & 0x1ffff;
    v25 = (void *)v23->f0x28_64;
    v26 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v24 << 2));
    if ((~v26 & v23->f0x30_32) == 0) {
        if ((v26 & 0x7fe0000) != (v21 & 0xfffe0000) || v23->f0x0_64 == 0) {
            v22 = 0x1ffff;
            v1->f0x110_32 = v22;
            return v1;
        }
        v27 = v23->f0x8_32;
        v28 = (v24 * v27 / v27) & 0x1ffff;
        v22 = (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v1->f0x110_32 = v22;
        return v1;
    }
    v22 = 0x1ffff;
    v1->f0x110_32 = v22;
    return v1;
}

struct class_1462aa3e0 *class_1462aa3e0::ctor_2(struct s_14003d350_38 *a2, struct s_14003d350_38 *a3, struct s_14003d350_38 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_142716f20_32 *v1;
    void *v2, *v3;
    uint8_t v4, v6;
    uint32_t v5, v8;
    struct s_142716f20_33 *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_142716f20_32 *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a8;
    *(uint64_u *)&local_38[16] = v1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)v1;
    local_48 = *(uint128_t *)v2;
    local_58 = *(uint128_t *)v3;
    ((struct class_1462a8ca0 *)((struct class_1462a8ca0 *)this))->ctor(a2, a4, &local_58, ((uint64_t)(&local_48)), 0, ((uint64_t)(local_38)), 255, 0, 0, 0, v4);
    this->vt = ((struct class_1462aa3e0_vtbl *)((void *)&g_1462aa3e0));
    this->f0x130_32 = 0x1ffff;
    if (a3 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = a3->f0x30_8;
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    this->f0x130_32 = v5;
    this->f0x10_32 = 261;
    return this;
}

struct s_142717040_16 *sub_142717040(uint8_t a1, uint32_t a2)
{
    struct s_142717040_16 *v1;
    uint16_t v2;

    v1 = (struct s_142717040_16 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        if ((a1 & 1) != 0) {
            return v1;
        }
        return v1;
    }
    v2 = v1->f0x10_32;
    if ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0) {
        return v1;
    }
    if (((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) {
        return v1;
    }
    if ((a1 & 1) != 0) {
        return v1;
    }
    return v1;
}

int8_t sub_1427170b0(struct class_1462aa3e0 *a1, void *a2, void *a3, float a4)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    if ((a1->f0x20_8 & 4) != 0) {
        v1 = a1->f0x134_f32;
        if (v1 != -1.0f) {
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 192);
            *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), v2), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v2);
            return 1;
        }
    }
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v3), v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = rcpps(v9);
    v11 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v9) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a3 = v_fmuladd32x4(v11, v4, v3);
    a1->f0x134_32 = v11;
    v12 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v13 = (uint128_t)as_u32(a4 * a4);
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
