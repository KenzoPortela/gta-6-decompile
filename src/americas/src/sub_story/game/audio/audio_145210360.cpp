#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403567c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/camera/camera_1421053c0.h"
#include "americas/src/sub_story/game/audio/audio_144f58d40.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_145593640.h"
#include "americas/src/sub_story/game/animation/animation_145f28120.h"
#include "americas/src/sub_story/game/animation/animation_145f28140.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28190.h"

void sub_145210360(struct s_145210360_0 *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v24, *v27, *v28, *v37, *v38, *v48;
    uint32_t v2, v3, v25, v33, v35, v36, v51, v53;
    uint64_t v5, v6, v26, v31, v32, v40, v41, v42, v43, v44, v49, v50, v54;
    uint8_t v23;
    struct s_145210360_36 *v29;
    uint16_t v30, v47;
    uint128_t v34, v52;
    struct s_145210360_33 *v39;
    bool v45;
    struct s_145210360_34 *v46;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = ((char *)((void *)a1)) + 48;
    v2 = a3;
    local_80 = (uint64_t)a2;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v3 = a1->f0x20_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x28_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v4)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 1)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
            if (v5 == v6) break;
        }
    }
    a1->f0x24_32 = 0;
    sub_140357430(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
    v23 = a1->f0x58_8;
    local_89 = a3;
    local_88 = (uint64_t)a1;
    if (__builtin_expect(!!(v23 == 1), 0)) {
        v24 = (void *)a1->f0x8_64;
        v25 = a1->f0x4_32;
        if (v25 == 0) {
            v26 = 0;
            a1 = (struct s_145210360_0 *)local_88;
        } else {
            v27 = ((char *)(v24)) + ((uint64_t)v25 << 3);
            do {
                v28 = *(ptr_u *)v24;
                v29 = (struct s_145210360_36 *)VCALL(v28, 16)(v28);
                v30 = v29->f0x28_16;
                if (v30 == 0) goto continue_b61;
                v31 = (uint32_t)v30 << 2;
                local_78 = v29->f0x20_64;
                v32 = 0;
                for (;;) {
                    v33 = *(uint32_u *)(local_78 + v32);
                    v34 = insert128(0x3f800000, as_u32(1.0f - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v28, 7))(v28))), 0, 32);
                    v35 = *(uint32_u *)(VCALL(v28, 16)(v28)   + 8);
                    v2 = ((uint64_t)v33 & 0xffffffffffffff00) | local_89;
                    sub_140356f30(((struct s_140026830_32 *)(local_88)), v33, v35, v34);
                    v32 = v32 + 4;
                    if (v31 == v32) break;
                }
            continue_b61:
                v24 = ((char *)(v24)) + 8;
            } while (v24 != v27);
            a1 = (struct s_145210360_0 *)local_88;
            v24 = (void *)a1->f0x8_64;
            v26 = a1->f0x4_32;
        }
        sub_140356ee0(v24, ((char *)(v24)) + (v26 << 3), a1);
        a1->f0x58_8 = 0;
    }
    sub_140522430(((struct s_1400716e0_0 *)(v1)));
    sub_140347fd0(&local_70, ((struct s_1400716e0_0 *)(v1)));
    v36 = a1->f0x4_32;
    if (v36 == 0) {
        sub_1402c59f0(((struct s_140007c20_0 *)(local_70)));
        return;
    }
    v37 = *(ptr_u *)(local_88 + 8);
    v38 = ((char *)(v37)) + ((uint64_t)v36 << 3);
    do {
        v39 = ((struct class_1465bc470 *)(*(ptr_u *)v37));
        v40 = *(uint64_u *)(v39->f0x0_64 + 40);
        if (__builtin_expect(!!(v40 != (uint64_t)class_1465bcd70__vf5), 0)) {
            if (__builtin_expect(!!(v40 != (uint64_t)class_1465bca70__vf5), 1)) {
                if (v40 != (uint64_t)class_1465bc470__vf5) {
                    ((fn_t)v40)(v39, local_80, v2,   &v41);
                } else {
                    ((float (*)(FD_ANYARGS))class_1465bc470__vf5)((struct class_1465bc470 *)v39, local_80, v2,   &v41);
                }
            } else {
                ((float (*)(FD_ANYARGS))class_1465bca70__vf5)((struct class_1465bca70 *)v39, local_80, v2,   &v41);
            }
        } else {
            ((float (*)(FD_ANYARGS))class_1465bcd70__vf5)((struct class_1465bcd70 *)v39, local_80, (uint8_t)v2,   &v41);
        }
        if (*(uint8_t *)a4 != 0) {
            v42 = (v41 & 0xffffffffffffff00) | 1;
        } else {
            v43 = *(uint64_u *)(v39->f0x0_64 + 176);
            if (__builtin_expect(!!(v43 != (uint64_t)sub_1407fbd60), 0)) {
                if (v43 != (uint64_t)class_1465b6a90__vf22) {
                    if (v43 != (uint64_t)sub_1407fbd70) {
                        v42 = ((fn_t)v43)(v39);
                    } else {
                        v42 = (v43 & 0xffffffffffffff00) | ((v39->f0x50_8 & 0x10) >> 4);
                    }
                } else {
                    v42 = class_1465b6a90__vf22((struct class_1465b6a90 *)v39);
                }
            } else {
                v42 = (v43 & 0xffffffffffffff00) | (((v39->f0x50_8 & 0x10) >> 4) | v39->f0x91_8);
            }
        }
        *(uint8_t *)a4 = (uint8_t)v42 & 1;
        v44 = *(uint64_u *)(v39->f0x0_64 + 128);
        v45 = v44 == (uint64_t)sub_144f6f720;
        if (__builtin_expect(!!(v45 || v44 == (uint64_t)sub_144f6f720 || v45), 1)) {
            v46 = (struct s_145210360_34 *)v39->f0x8_64;
        } else {
            v46 = (struct s_145210360_34 *)((fn_t)v44)(v39);
        }
        v47 = v46->f0x28_16;
        if (__builtin_expect(!!(v47 != 0), 0)) {
            v48 = (void *)v46->f0x20_64;
            v49 = (uint32_t)v47 << 2;
            v50 = 0;
            for (;;) {
                v51 = *(uint32_u *)(((char *)(v48)) + v50);
                v52 = insert128(0x3f800000, as_u32(1.0f - as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v39, 7))(v39))), 0, 32);
                v53 = *(uint32_u *)(VCALL(v39, 16)(v39)   + 8);
                v2 = ((uint64_t)v51 & 0xffffffffffffff00) | local_89;
                sub_140356f30(((struct s_140026830_32 *)(local_88)), v51, v53, v52);
                v50 = v50 + 4;
                if (v49 == v50) break;
            }
        }
        v54 = *(uint64_u *)(v39->f0x0_64 + 48);
        if (__builtin_expect(!!(v54 != (uint64_t)class_1465bcd70__vf6), 1)) {
            if (v54 != (uint64_t)class_1465b6a90__vf6) {
                if (v54 != (uint64_t)class_1465bc470__vf6) {
                    ((fn_t)v54)(v39);
                } else {
                    class_1465bc470__vf6((struct class_1465bc470 *)v39);
                }
            } else {
                class_1465b6a90__vf6((struct class_1465b6a90 *)v39);
            }
        } else {
            class_1465bcd70__vf6((struct class_1465bcd70 *)v39);
        }
        v37 = ((char *)(v37)) + 8;
    } while (v37 != v38);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_70)));
    return;
}

float sub_145210880(struct s_145210880_0 *a1)
{
    return as_f32(a1->f0x40_32);
}

float class_1465bcd70__vf6(struct class_1465bcd70 *self)
{
    uint128_t v1, v5, v6;
    uint8_t v2, v3;
    float v4;

    v1 = sub_145210930(self->f0x14_32, ((void *)(self->f0x18_64)));
    v2 = self->f0x50_8;
    if (__builtin_expect(!!((((v2 >> 6) | ~v2) & 1) == 0), 0)) {
        v3 = (v2 & 0xb9) | ((self->f0x40_f32 > 0.999999f) << 6);
    } else {
        v3 = v2 & 0xf9;
    }
    v4 = as_f32((uint32_t)v1) * self->f0x3c_f32;
    v5 = insert128(v1, as_u32(v4), 0, 32);
    v6 = self->f0x4c_32;
    self->f0x50_8 = (v3 & 0xef) | (((uint8_t)(((uint32_t)v_fcmp_oeq32x4(v6, 0x3f800000) & (uint32_t)v_fcmp_oeq32x4(v5, 0)) | ((uint32_t)v_fcmp_oeq32x4(v6, 0) & (uint32_t)v_fcmp_oeq32x4(v5, 0x3f800000))) & 1) << 4);
    self->f0x4c_f32 = v4;
    return v4;
}

float sub_145210930(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_145210930_32 *v4;
    uint128_t v6;

    if (a1 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v1 = 0x3f800000;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            v5 = *(uint64_u *)(v4->f0x0_64 + 40);
            if (v5 != (uint64_t)sub_145f28140 && v5 != (uint64_t)sub_145f28140) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = v4->f0x10_32;
            }
            v1 = as_u32(as_f32((uint32_t)v6) * as_f32(v1));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return as_f32(v1);
}

float class_1465bcd70__vf5(struct class_1465bcd70 *self, struct s_145210ab0_2 *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2;
    float v3, v4, v5;

    self->f0x48_32 = self->f0x40_32;
    self->f0x50_8 = self->f0x50_8 & 0xef;
    ((struct class_1465bcd70 *)(self))->sub_145210c70(a3);
    v1 = (uint64_t)self->vt->vf30;
    if (v1 != (uint64_t)sub_145210a70) {
        ((fn_t)v1)(self);
    } else {
        sub_145210a70(((struct class_1465b6a90 *)(self)));
    }
    v2 = sub_145210ab0(self->f0x14_32, ((void *)(self->f0x18_64)), a2);
    v3 = as_f32((uint32_t)v2) * self->f0x40_f32;
    self->f0x40_f32 = v3;
    v4 = self->f0x48_f32;
    v5 = v3 - v4;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))), 0)) {
        self->f0x50_8 = (self->f0x50_8 & 0xdf) | ((v3 > v4) << 5);
    }
    return v3;
}

float sub_145210a70(struct s_145210a70_0 *a1)
{
    uint128_t v1;

    if (__builtin_expect(!!((a1->f0x50_8 & 1) == 0), 0)) {
        v1 = (uint128_t)as_u32(a1->f0x3c_f32 * a1->f0x44_f32);
    } else {
        v1 = sub_144f59040(a1->f0x3c_32, a1->f0x44_32, 1.0f);
    }
    a1->f0x40_32 = v1;
    return as_f32((uint32_t)v1);
}

float sub_145210ab0(uint32_t a1, void *a2, struct s_145210ab0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v7;
    float v4;
    struct s_145210ab0_32 *v5;
    uint128_t v8;

    if (a1 == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        v4 = 1.0f;
        do {
            v5 = ((struct class_1466481c0 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            v6 = *(uint64_u *)(v5->f0x0_64 + 32);
            if (__builtin_expect(!!(v6 != (uint64_t)class_1466481c0__vf4), 0)) {
                if (v6 != (uint64_t)class_146648250__vf4) {
                    ((fn_t)v6)(v5, a3);
                } else {
                    v5->f0x10_32 = 0x3f800000;
                    sub_145210c40(v5, a3->f0x1f8_32, ((void *)(a3->f0x200_64)));
                }
            } else {
                v5->f0x10_32 = 0x3f800000;
                sub_145210bb0(v5, a3->f0x1ec_32, ((void *)(a3->f0x1f0_64)));
            }
            v7 = *(uint64_u *)(v5->f0x0_64 + 40);
            if (__builtin_expect(!!(v7 != (uint64_t)sub_145f28140 && v7 != (uint64_t)sub_145f28140), 1)) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = v5->f0x10_32;
            }
            v4 = as_f32((uint32_t)v8) * v4;
            v1 = as_u32(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return as_f32(v1);
}

float sub_145210bb0(struct s_145210bb0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145210bb0_32 *v1;
    float v2;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_145593640;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (struct s_145210bb0_32 *)a1->f0x8_64;
    sub_1403567c0(a2, a3, v1->f0x8_32, v1->f0xc_32, ((uint64_t)(local_28)));
    v2 = 1.0f - as_f32(local_34);
    a1->f0x10_f32 = v2;
    return v2;
}

uint64_t sub_145210c40(struct s_145210c40_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint64_t v2;

    v1 = ((float (*)(FD_ANYARGS))sub_140356b50)(a2, a3, *(uint32_u *)(a1->f0x8_64 + 8),   &v2);
    a1->f0x10_32 = v1;
    return v2;
}

void class_1465bcd70::sub_145210c70(uint8_t a2)
{
    uint128_t xmm0;
    uint128_t v1, v2, v4, v6;
    struct class_146641680 *v3;
    uint32_t v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((this->f0x50_8 & 1) != 0) {
            v1 = 0x3f800000;
        } else {
            v1 = 0;
        }
        this->f0x90_16 = 257;
        this->sub_1408ea090(v1, (uint64_t)(&xmm0));
    } else if (this->f0x91_8 == 1) {
        this->f0x90_8 = 1;
        v2 = *(uint32_u *)(this->f0x8_64 + (((uint32_t)(uint8_t)~this->f0x50_8 & 1) << 4) + 68);
        this->sub_1408ea090(v2, (uint64_t)(&xmm0));
    }
    v3 = (struct class_146641680 *)this->f0x8_64;
    v4 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)this->f0x58_32), 0, 32);
    v5 = v3->f0x3c_32;
    if (__builtin_expect(!!((this->f0x50_8 & 1) == 0), 0)) {
        v6 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_145210d50(v5, v4, 0.0, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v3->f0x38_32), 0, 32), 0, 0x3f800000))), 0, 32);
    } else {
        v6 = sub_145210d50(v5, v4, 0.0, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v3->f0x34_32), 0, 32), 0, 0x3f800000);
    }
    this->f0x3c_32 = v6;
    return;
}

float sub_145210d50(int32_t a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4;
    uint128_t v5, v6;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32((uint32_t)a4) - a3;
    v4 = (as_f32((uint32_t)a2) - a3) / v3;
    if (as_f32((uint32_t)a2) >= as_f32((uint32_t)a4)) {
        if (__builtin_expect(!!(!(0.0f > v4)), 0)) {
            if (__builtin_expect(!!(!(v3 >= 1e-6f)), 0)) {
                v5 = 0x3f800000;
                ((uint64_t (*)(FD_ANYARGS))sub_145210e10)((uint32_t)a1, v5,   &v6);
                return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6)))), v2 - v1, v1);
            }
            v5 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
            ((uint64_t (*)(FD_ANYARGS))sub_145210e10)((uint32_t)a1, v5,   &v6);
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6)))), v2 - v1, v1);
        }
    }
    if (!(v3 >= 1e-6f)) {
        v5 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) <= as_f32((uint32_t)a2)), 0, 32) & 0x3f800000;
        ((uint64_t (*)(FD_ANYARGS))sub_145210e10)((uint32_t)a1, v5,   &v6);
        return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6)))), v2 - v1, v1);
    }
    v5 = ~insert128(a2, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    ((uint64_t (*)(FD_ANYARGS))sub_145210e10)((uint32_t)a1, v5,   &v6);
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6)))), v2 - v1, v1);
}

uint64_t sub_145210e10(int32_t a1, float a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = *(uint64_u *)(g_146510570 + ((int64_t)a1 << 3));
    if (!(a2 > 1.0f)) {
        if (!(0.0f > a2)) {
            v2 = 0;
            return ((fn_t)v1)(g_146510570, v2);
        }
    }
    v2 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, a2)), 0, 32);
    return ((fn_t)v1)(g_146510570, v2);
}

uint64_t class_1465b6a90__vf22(struct class_1465b6a90 *self)
{
    struct s_145210e60_32 *v1;
    uint64_t v2, v3;
    void *v4;

    if (__builtin_expect(!!((self->f0x50_8 & 1) != 0), 0)) {
        v1 = (struct s_145210e60_32 *)self->f0xa8_64;
        if (v1 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = *(uint64_u *)(v1->f0x0_64 + 176);
        if (v3 == (uint64_t)sub_1407fbd60) {
            v2 = (v3 & 0xffffffffffffff00) | (((v1->f0x50_8 & 0x10) >> 4) | v1->f0x91_8);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (__builtin_expect(!!(v3 != (uint64_t)sub_1407fbd70), 1)) {
            return ((fn_t)v3)(v1, sub_1407fbd70);
        }
        v2 = (v3 & 0xffffffffffffff00) | ((v1->f0x50_8 & 0x10) >> 4);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (void *)self->f0xb0_64;
    if (v4 != NULL) {
        return VCALL(v4, 22)(v4);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

float class_1465bca70__vf5(struct class_1465bca70 *self, struct s_145210ab0_2 *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    float v3, v4, v5;

    self->f0x48_32 = self->f0x40_32;
    self->f0x50_8 = self->f0x50_8 & 0xef;
    ((struct class_1465bca70 *)(self))->sub_1452113b0(a2, a3);
    v1 = (uint64_t)self->vt->vf30;
    if (v1 != (uint64_t)class_1465b6a90__vf30) {
        ((fn_t)v1)(self);
    } else {
        class_1465b6a90__vf30((struct class_1465b6a90 *)self);
    }
    v2 = sub_1452112b0(self->f0x14_32, ((void *)(self->f0x18_64)), a2);
    v3 = as_f32((uint32_t)v2) * self->f0x40_f32;
    self->f0x40_f32 = v3;
    v4 = self->f0x48_f32;
    v5 = v3 - v4;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))), 0)) {
        self->f0x50_8 = (self->f0x50_8 & 0xdf) | ((v3 > v4) << 5);
    }
    return v3;
}

float class_1465b6a90__vf30(struct class_1465b6a90 *self)
{
    void *v1, *v8;
    uint32_t v2;
    uint8_t v3, v4;
    uint64_t v5, v7;
    bool v6;

    v1 = (void *)self->f0xa8_64;
    if (v1 == NULL) {
        v2 = self->f0x3c_32;
        self->f0x40_32 = v2;
        return as_f32(v2);
    }
    v3 = self->f0x50_8;
    if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
        v4 = v3;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)v1 + 200);
        v6 = v5 == (uint64_t)sub_140004870;
        v7 = ((uint64_t)sub_140004870 & 0xffffffffffffff00) | (uint8_t)v6;
        if (__builtin_expect(!!(v5 == (uint64_t)sub_140004870), 1)) {
            return sub_145210a70(self);
        }
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v1, v5, v6)   != 0) {
            return sub_145210a70(self);
        }
        v4 = self->f0x50_8;
    }
    if ((v4 & 1) == 0) {
        v8 = (void *)self->f0xb0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 25))(v8)   != 0) {
            return sub_145210a70(self);
        }
    }
    v2 = self->f0x3c_32;
    self->f0x40_32 = v2;
    return as_f32(v2);
}

void class_1465b6a90__vf6(struct class_1465b6a90 *self)
{
    uint8_t v1;
    void *v2, *v5, *v6;
    struct s_145211020_32 *v3;
    uint64_t v4;

    ((struct class_1465bca70 *)((struct class_1465bca70 *)self))->vf6();
    v1 = self->f0x50_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
        v2 = ((char *)((void *)self)) + 120;
        sub_145211110(v1, 0, self->f0x98_64, ((struct s_1400095e0_32 *)(v2)), ((uint64_t)(((char *)((void *)self)) + 88)), ((uint64_t)(((char *)((void *)self)) + 168)), ((uint64_t)(((char *)((void *)self)) + 184)));
        v3 = (struct s_145211020_32 *)self->f0xa8_64;
        if (v3 == NULL) {
            return;
        }
        v4 = *(uint64_u *)(v3->f0x0_64 + 48);
        if (v4 == (uint64_t)class_1465bcd70__vf6) {
            ((float (*)(FD_ANYARGS))class_1465bcd70__vf6)((struct class_1465bcd70 *)v3, 144); return;
        }
        if (v4 != (uint64_t)class_1465bc470__vf6) {
            ((fn_t)v4)(v3, class_1465bc470__vf6, __noarg, v2); return;
        }
        ((float (*)(FD_ANYARGS))class_1465bc470__vf6)((struct class_1465bc470 *)v3, 16); return;
    }
    v5 = ((char *)((void *)self)) + 136;
    sub_145211110(v1, 0, self->f0xa0_64, ((struct s_1400095e0_32 *)(v5)), ((uint64_t)(((char *)((void *)self)) + 104)), ((uint64_t)(((char *)((void *)self)) + 176)), ((uint64_t)(((char *)((void *)self)) + 185)));
    v6 = (void *)self->f0xb0_64;
    if (v6 != NULL) {
        VCALL(v6, 6)(v6, __noarg, __noarg, v5); return;
    }
    return;
}

void sub_145211110(uint8_t a1, uint8_t a2, uint64_t a3, struct s_145211110_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145211110_32 *v1;
    void *v2, *v3, *v8;
    uint32_t v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_145211110_32 *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    if (__builtin_expect(!!((a1 & 2) == 0 && a2 == 0), 1)) {
        return;
    }
    *(uint64_u *)v3 = a3;
    v4 = a4->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v6 = 0;
    do {
        v7 = a4->f0x8_64 + (v6 << 1);
        if (*(uint64_u *)v7 != 0) {
            v8 = *(ptr_u *)(v7 + 8);
            if (v8 != NULL && *(uint8_t *)v8 != 1) goto continue_145211157;
        }
        *(uint64_u *)v3 = *(uint64_u *)(v1->f0x8_64 + v6);
        *(uint8_t *)v2 = 0;
    continue_145211157:
        v6 = v6 + 8;
    } while (v5 != v6);
    return;
}

float class_1465bca70::vf6()
{
    uint128_t v1, v5, v6;
    uint8_t v2, v3;
    float v4;

    v1 = sub_145211220(this->f0x14_32, ((void *)(this->f0x18_64)));
    v2 = this->f0x50_8;
    if (__builtin_expect(!!((((v2 >> 6) | ~v2) & 1) == 0), 0)) {
        v3 = (v2 & 0xb9) | ((this->f0x40_f32 > 0.999999f) << 6);
    } else {
        v3 = v2 & 0xf9;
    }
    v4 = as_f32((uint32_t)v1) * this->f0x3c_f32;
    v5 = insert128(v1, as_u32(v4), 0, 32);
    v6 = this->f0x4c_32;
    this->f0x50_8 = (v3 & 0xef) | (((uint8_t)(((uint32_t)v_fcmp_oeq32x4(v6, 0x3f800000) & (uint32_t)v_fcmp_oeq32x4(v5, 0)) | ((uint32_t)v_fcmp_oeq32x4(v6, 0) & (uint32_t)v_fcmp_oeq32x4(v5, 0x3f800000))) & 1) << 4);
    this->f0x4c_f32 = v4;
    return v4;
}

float sub_145211220(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_145211220_32 *v4;
    uint128_t v6;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0x3f800000;
        for (;;) {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v5 = *(uint64_u *)(v4->f0x0_64 + 40);
            if (v5 != (uint64_t)sub_145f28140 && v5 != (uint64_t)sub_145f28140) {
                v6 = ((fn_t)v5)(v4);
            } else {
                v6 = v4->f0x10_32;
            }
            v3 = as_u32(as_f32((uint32_t)v6) * as_f32(v3));
            v2 = v2 + 8;
            if (v1 == v2) {
                return as_f32(v3);
            }
        }
    }
    return 1.0f;
}

float sub_1452112b0(uint32_t a1, void *a2, struct s_1452112b0_2 *a3)
{
    uint64_t v1, v2, v5, v6;
    float v3;
    struct s_1452112b0_32 *v4;
    uint128_t v7;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 1.0f;
        for (;;) {
            v4 = ((struct class_1466481c0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v5 = *(uint64_u *)(v4->f0x0_64 + 32);
            if (v5 != (uint64_t)class_1466481c0__vf4) {
                if (v5 != (uint64_t)class_146648250__vf4) {
                    ((fn_t)v5)(v4, a3);
                } else {
                    v4->f0x10_32 = 0x3f800000;
                    sub_145210c40(v4, a3->f0x1f8_32, ((void *)(a3->f0x200_64)));
                }
            } else {
                v4->f0x10_32 = 0x3f800000;
                sub_145210bb0(v4, a3->f0x1ec_32, ((void *)(a3->f0x1f0_64)));
            }
            v6 = *(uint64_u *)(v4->f0x0_64 + 40);
            if (v6 != (uint64_t)sub_145f28140 && v6 != (uint64_t)sub_145f28140) {
                v7 = ((fn_t)v6)(v4);
            } else {
                v7 = v4->f0x10_32;
            }
            v3 = as_f32((uint32_t)v7) * v3;
            v2 = v2 + 8;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 1.0f;
}

void class_1465bca70::sub_1452113b0(struct s_145210ab0_2 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v10, v12;
    void *v3, *v4, *v5, *v6, *v7, *v8;
    struct s_1452113b0_32 *v9, *v11, *v14, *v15;
    uint128_t v13;

    v1 = this->f0x50_8;
    v2 = a3;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        v3 = ((char *)((void *)this)) + 136;
        sub_145211110(v1, 0, this->f0xa0_64, ((struct s_1400095e0_32 *)(v3)), ((uint64_t)(((char *)((void *)this)) + 104)), ((uint64_t)(((char *)((void *)this)) + 176)), ((uint64_t)(((char *)((void *)this)) + 185)));
        v4 = (void *)this->f0xb0_64;
        if (v4 != NULL) {
            VCALL(v4, 5)(v4, a2, v2, v3);
            v5 = (void *)this->f0xb0_64;
            this->f0x3c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5);
        }
        if (this->f0xb9_8 == 0 && (this->f0x50_8 & 2) == 0) {
            if (*(uint8_t *)(this->f0x8_64 + 96) == 1) {
                if (1e-6f > this->f0x3c_f32) {
                    v6 = (void *)this->f0xa0_64;
                    this->f0xb0_64 = (uint64_t)v6;
                    VCALL(v6, 3)(v6);
                    v7 = (void *)this->f0xb0_64;
                    VCALL(v7, 9)(v7, 0.0);
                    this->f0xb9_8 = 1;
                }
            }
        }
    } else {
        v8 = ((char *)((void *)this)) + 120;
        sub_145211110(v1, 0, this->f0x98_64, ((struct s_1400095e0_32 *)(v8)), ((uint64_t)(((char *)((void *)this)) + 88)), ((uint64_t)(((char *)((void *)this)) + 168)), ((uint64_t)(((char *)((void *)this)) + 184)));
        v9 = (struct s_1452113b0_32 *)this->f0xa8_64;
        if (v9 != NULL) {
            v10 = *(uint64_u *)(v9->f0x0_64 + 40);
            if (__builtin_expect(!!(v10 != (uint64_t)class_1465bcd70__vf5), 0)) {
                if (v10 != (uint64_t)class_1465bc470__vf5) {
                    ((fn_t)v10)(v9, a2, v2, v8);
                } else {
                    class_1465bc470__vf5((struct class_1465bc470 *)v9, a2, v2);
                }
            } else {
                class_1465bcd70__vf5((struct class_1465bcd70 *)v9, a2, (uint8_t)a3);
            }
            v11 = (struct s_1452113b0_32 *)this->f0xa8_64;
            v12 = *(uint64_u *)(v11->f0x0_64 + 56);
            if (__builtin_expect(!!(v12 != (uint64_t)sub_145210880), 0)) {
                if (v12 != (uint64_t)sub_140987f10) {
                    v13 = ((fn_t)v12)(v11, sub_140987f10);
                    goto L_b6;
                }
            }
            v13 = v11->f0x40_32;
        L_b6:
            this->f0x3c_32 = v13;
        }
        if (__builtin_expect(!!(this->f0xb8_8 == 0 && (this->f0x50_8 & 2) == 0), 0)) {
            if (*(uint8_t *)(this->f0x8_64 + 96) == 1) {
                if (this->f0x3c_f32 > 0.999999f) {
                    v14 = (struct s_1452113b0_32 *)this->f0x98_64;
                    this->f0xa8_64 = (uint64_t)v14;
                    VCALL(v14, 2)(v14);
                    v15 = (struct s_1452113b0_32 *)this->f0xa8_64;
                    VCALL(v15, 9)(v15, 1.0f);
                    this->f0xb8_8 = 1;
                }
            }
        }
    }
    return;
}
