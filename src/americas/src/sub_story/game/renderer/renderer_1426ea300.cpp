#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ea300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"
#include "americas/src/sub_story/game/animation/animation_144f98270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98280.h"
#include "americas/src/sub_story/game/text/text_144fc10b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7720.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/network/network_14589e760.h"

struct class_146214110 *class_146214110::ctor(void *a2, void *a3, uint32_t a4)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146214110_vtbl *)((void *)&g_146214110));
    this->f0xb8_32 = *(uint32_u *)a2;
    this->f0xbc_32 = *(uint32_u *)a3;
    this->f0xc0_32 = a4;
    this->f0x10_32 = 87;
    return this;
}

int32_t class_146214110__vf3(void)
{
    return 387;
}

int32_t class_146214110::vf22(struct s_140001440_32 *a2)
{
    uint32_t v1;
    struct s_1426ea370_32 *v2;
    struct s_1426ea370_33 *v3;
    uint64_t v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426ea370_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0), 0)) {
            return 0;
        }
    }
    v3 = (struct s_1426ea370_33 *)sub_144fdf400(v1);
    if (__builtin_expect(!!((uint32_t)sub_144f3ad10(((char *)((void *)v3)) + 816) == 45), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144f98270(v3->f0xbd0_64, v3->f0xbe5_8) != 0), 1)) {
        return 0;
    }
    v4 = sub_144da10f0(v1);
    if (v4 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 2) != -1) {
            return 0;
        }
    }
    return sub_144f98280(((struct class_146209ce0 *)(this)));
}

int32_t class_146214110::vf55()
{
    struct s_144fe0120_0 *v1;
    uint32_t v2, v4, v5;
    struct s_1426ea420_32 *v3;
    void *v6;

    v1 = (struct s_144fe0120_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144fc10b0(v1, ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32))) == 0), 1)) {
                    return 53;
                }
            }
        }
    }
    return 0;
}

int32_t class_146214110::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v15, v16, v17, v20, v21, v25, v26, v27, v28, v29, v32;
    struct s_1426ea4a0_33 *v2;
    struct s_1426ea4a0_32 *v3;
    struct s_1426ea4a0_35 *v7;
    struct s_1426ea4a0_34 *v8;
    uint64_t v12, v14, v22, v24;
    struct s_1426ea4a0_38 *v13;
    uint8_t v18, v30;
    struct s_1426ea4a0_36 *v19;
    struct s_1426ea4a0_39 *v23;
    struct s_1426ea4a0_37 *v31;

    v1 = this->f0xb8_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1426ea4a0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = this->f0xbc_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1426ea4a0_35 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v11 = a2->f0x130_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    if (v14 != (uint64_t)v2) {
        if (v2 == NULL) {
            v17 = 0x1ffff;
        } else {
            v18 = v2->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)v2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x130_32 = v17;
    }
    v21 = a2->f0x118_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            v24 = 0;
            v25 = v21;
        } else {
            v26 = v23->f0x30_32;
            v27 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v28 = ((v21 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26);
            v24 = v28 == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
            v25 = v28;
        }
    } else {
        v24 = 0;
        v25 = v21;
    }
    if (v24 != (uint64_t)v7) {
        if (v7 == NULL) {
            v29 = 0x1ffff;
        } else {
            v30 = v7->f0x30_8;
            v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
            v32 = (uint32_t)(((uint64_t)v7 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
            v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
            v25 = v32;
        }
        a2->f0x118_32 = v29;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x46;
    a3->f0x0_32 = 11;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v25;
    }
    return sub_140888250(a3, v2);
}

void *sub_1426ea740(struct s_1426ea740_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1426ea740_32 *v2;
    void *v5;
    uint128_t local_18;

    v1 = a1->f0xc0_32;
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

uint64_t sub_1426ea7d0(struct class_1462145b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1426ea7d0_32 *v2;

    v1 = a1->f0xb8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}

int32_t class_146214110::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_1426ea820_32 *v3;
    void *v6;
    uint64_t v7;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 9;
    }
    v2 = this->f0xc0_32;
    if (v2 == 0x1ffff) {
        return 165;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 165;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 165;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 165;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) == 0), 1)) {
            return 61;
        }
    }
    v7 = sub_144ef6280(v1);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 20) & 1) != 0 || (*(uint8_t *)(v7 + 160) & 1) != 0) {
            return 173;
        }
    }
    return 1;
}

int32_t class_146214110__vf97(uint64_t a1, struct s_14589e760_0 *a2)
{
    struct s_144138ff0_0 *v1;

    v1 = (struct s_144138ff0_0 *)sub_14589e760(a2);
    if (v1 != NULL) {
        sub_144138ff0(v1);
    }
    return 7;
}

float class_146214110__vf115(uint64_t a1, struct s_1426ea920_1 *a2, void *a3, void *a4)
{
    struct s_1426ea920_32 *v1, *v2, *v3;
    uint32_t v4, v9;
    float v5, v7, v8;
    uint128_t v6;

    v1 = (struct s_1426ea920_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1426ea920_32 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            v3 = (struct s_1426ea920_32 *)sub_144eb3780(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v3)) + 64)), a2);
                if (v4 != -1) {
                    v5 = *(float_u *)&g_1477b19ac;
                    v6 = fmodf(v5 * (float)(int32_t)(v4 + 1), *(uint32_u *)&g_1477b19b0);
                    v7 = f32_max_x86(as_f32((uint32_t)v6), v5);
                    *(float_u *)a4 = v7;
                    v8 = f32_max_x86(v7 - *(float_u *)&g_1477b19ac, 0.0f) + *(float_u *)&g_1477b19a8;
                    *(float_u *)a3 = v8;
                    return v8;
                }
            }
        }
    }
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b19a8;
    v9 = *(uint32_u *)&g_1477b19ac;
    *(uint32_u *)a4 = v9;
    return as_f32(v9);
}

struct class_146214110 *class_146214110::vf140()
{
    struct class_146214110 *v1;
    uint32_t v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct class_146214110 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc0_32;
        local_c = this->f0xbc_32;
        local_10 = this->f0xb8_32;
        ((struct class_146214110 *)(v1))->ctor(&local_10, &local_c, v2);
    }
    return v1;
}

int32_t class_1462145b0__vf3(void)
{
    return 386;
}

int32_t class_1462145b0::vf8()
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v7;
    struct s_1426eaa60_32 *v3;
    void *v6;
    uint64_t v8;

    v1 = this->f0xbc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    if (sub_144e58980(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) == 0) {
        return v2;
    }
    if (sub_145245780(((struct class_14626b050 *)(this))) != 0) {
        v7 = *(uint32_u *)(((char *)(sub_145245780(((struct class_14626b050 *)(this))))) + 156);
        v8 = ((uint64_t)(sub_144fd7720(v7, 1)));
        if (v8 == sub_1426ea7d0(this)) {
            return 0;
        }
    }
    return sub_144f97ff0(((struct class_146209ce0 *)(this)));
}

int32_t class_1462145b0::vf55()
{
    struct s_1426eab20_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1426eab20_33 *v3;
    void *v6, *v7;
    uint64_t v8, v10;
    struct s_1426eab20_34 *v9;

    v1 = (struct s_1426eab20_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = sub_144eb3780(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 != 0 && (*(uint8_t *)(v8 + 21) & 0x10) != 0) {
        v9 = (struct s_1426eab20_34 *)sub_144dd7540(v1->f0x9c_32);
        if (v9 != NULL) {
            if (v9->f0x5f8_32 != (uint32_t)*(int8_t *)(v8 + 64)) {
                return 54;
            }
        }
    }
    if (((uint64_t)(sub_145234a80(v1, 1, 0))) != (uint64_t)v7) {
        return 47;
    }
    v10 = sub_144fc10b0(v1, ((struct s_1400016d0_33 *)(v7)));
    return (uint8_t)v10 != 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 53;
}

uint64_t class_1462145b0::vf56(struct class_1463b7370 *a2, void *a3)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v15, v16, v18, v19, v22, v26, v27, v30;
    struct s_1426eac40_33 *v2;
    struct s_1426eac40_32 *v3;
    uint64_t v7, v9, v23, v25;
    struct s_1426eac40_36 *v8;
    uint8_t v13, v28;
    struct s_1426eac40_35 *v14;
    struct s_1426eac40_34 *v17;
    void *v20, *v21;
    struct s_1426eac40_38 *v24;
    struct s_1426eac40_37 *v29;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1426eac40_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a2->f0x118_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (__builtin_expect(!!(v9 != (uint64_t)v2), 0)) {
        if (v2 == NULL) {
            v12 = 0x1ffff;
        } else {
            v13 = v2->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            v2 = (struct s_1426eac40_33 *)(uint64_t)v15;
        }
        a2->f0x118_32 = v12;
    }
    a2->f0x16c_8 = a2->f0x16c_8 | 0x44;
    *(uint32_u *)a3 = 11;
    v16 = this->f0xb8_32;
    if (v16 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0 || (v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return v18;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return v18;
    }
    v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
    v22 = a2->f0x130_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v25 = 0;
        } else {
            v26 = v24->f0x30_32;
            v27 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            v25 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0;
        }
    } else {
        v25 = 0;
    }
    if (v25 != (uint64_t)v21) {
        v28 = *(uint8_t *)(((char *)(v21)) + 48);
        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
        v30 = (uint32_t)(((uint64_t)v21 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
    }
    return sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v21)));
}

int8_t class_1462145b0__vf115(uint64_t a1, struct s_1426eaec0_1 *a2, void *a3, void *a4)
{
    struct s_1426eaec0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1426eaec0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x15_8 & 0x20) != 0) {
        v2 = 0;
    } else {
        *(uint32_u *)a3 = *(uint32_u *)&g_1477b19c8;
        *(uint32_u *)a4 = *(uint32_u *)&g_1477b19cc;
        v2 = 1;
    }
    return v2;
}

uint64_t class_1462145b0::vf131()
{
    return sub_1426ea7d0(this);
}
