#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_142424010.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/system/system_144dd9c10.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

void sub_144f3cc90(struct s_144f3cc90_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_144f3cc90_32 *v4;

    if (__builtin_expect(!!(a1->f0x48_64 == 0), 0)) {
        v1 = 5;
    } else {
        sub_144f3cd70(a1);
        v2 = *(uint64_u *)(a1->f0x0_64 + 128);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1465a95e0__vf16), 0)) {
            if (v2 != (uint64_t)class_1465fc210__vf16) {
                v3 = ((fn_t)v2)(a1);
            } else {
                v3 = class_1465fc210__vf16((struct class_1465fc210 *)a1);
            }
        } else {
            v3 = class_1465a95e0__vf16((struct class_1465a95e0 *)a1);
        }
        v4 = (struct s_144f3cc90_32 *)a1->f0x48_64;
        v5 = *(uint64_u *)(v4->f0x0_64 + 160);
        if (__builtin_expect(!!(v5 != (uint64_t)class_1465fb190__vf20), 0)) {
            if (v5 != (uint64_t)class_1465fb960__vf20) {
                v6 = ((fn_t)v5)(v4, 0);
            } else {
                v6 = class_1465fb960__vf20((struct class_1465fb960 *)v4, 0);
            }
        } else {
            v6 = class_1465fb190__vf20((struct class_1465fb190 *)v4, 0);
        }
        if (v6 == 0) {
            v1 = v3;
        } else {
            v1 = (int32_t)v3 > 3 ? 4 : (uint32_t)v3;
        }
    }
    sub_144f3cd50(a1, v1); return;
}

void sub_144f3cd50(struct s_144f3cd50_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x100_32;
    if (v1 != (uint32_t)a2) {
        a1->f0x104_32 = v1;
        a1->f0x100_32 = a2;
        VCALL(a1, 14)(a1, a2); return;
    }
    return;
}

void sub_144f3cd70(struct s_144f3cd70_0 *a1)
{
    struct s_144f3cd70_32 *v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144f3cd70_32 *)a1->f0x48_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 200);
    if (__builtin_expect(!!(v2 == (uint64_t)class_1465fb670__vf25), 0)) {
        class_1465fb670__vf25((struct class_1465fb670 *)v1, &local_48);
    } else if (v2 != (uint64_t)class_1465fb190__vf25) {
        if (v2 != (uint64_t)class_1465fb960__vf25) {
            ((fn_t)v2)(v1, &local_48);
        } else {
            local_48 = *(uint128_t *)((void *)v1 + 304);
        }
    } else {
        class_1465fb190__vf25((struct class_1465fb190 *)v1, &local_48);
    }
    local_38 = local_48;
    sub_144f3ce30(&local_28, &local_38);
    v3 = (void *)a1 + 80;
    *(uint128_t *)v3 = local_28;
    v4 = v_fsub32x4(*(uint128_t *)v3, local_48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    a1->f0x60_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return;
}

void *sub_144f3ce30(void *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (void *)sub_144f3ce70(&local_18);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)(v1 + 64);
    }
    return v1;
}

void *sub_144f3ce70(void *a1)
{
    uint64_t v1, v6, v13;
    float v2, v8, v15;
    void *v3;
    uint8_t v4, v5, v9, v11, v12, v16;
    uint128_t v7, v14;
    struct s_144f3ce70_32 *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_144ea6020(0);
    if (v1 == 0) {
        v2 = 3.4028235e38f;
        v3 = NULL;
    } else if (!(*(float_u *)(v1 + 4224) > 1e-5f)) {
        v2 = 3.4028235e38f;
        v3 = NULL;
    } else {
        v4 = *(uint8_t *)(v1 + 640);
        if (v4 == 0) {
            v2 = 3.4028235e38f;
            v3 = NULL;
        } else {
            v5 = 0;
            v2 = 3.4028235e38f;
            v3 = NULL;
            for (;;) {
                v6 = sub_144f3cfc0(v1, v5);
                if (v6 != 0) {
                    v7 = *(uint128_t *)(v6 + 64);
                    local_68 = v7;
                    local_78 = *(uint128_t *)a1;
                    v8 = as_f32((uint32_t)sub_144daf250(&local_68, &local_78));
                    v3 = (void *)(v2 > v8 ? v6 : (uint64_t)v3);
                    v2 = f32_min_x86(v8, v2);
                }
                v9 = v5 + 1;
                v5 = v9;
                if (v4 == v9) break;
            }
        }
    }
    v10 = (struct s_144f3ce70_32 *)sub_144ea6020(1);
    if (v10 == NULL) {
        return v3;
    }
    if (!(v10->f0x1080_f32 > 1e-5f)) {
        return v3;
    }
    v11 = v10->f0x280_8;
    if (v11 == 0) {
        return v3;
    }
    v12 = 0;
    do {
        v13 = sub_144f3cfc0(v10, v12);
        if (v13 != 0) {
            v14 = *(uint128_t *)(v13 + 64);
            local_88 = v14;
            local_98 = *(uint128_t *)a1;
            v15 = as_f32((uint32_t)sub_144daf250(&local_88, &local_98));
            v3 = (void *)(v2 > v15 ? v13 : (uint64_t)v3);
            v2 = f32_min_x86(v15, v2);
        }
        v16 = v12 + 1;
        v12 = v16;
    } while (v11 != v12);
    return v3;
}

void *sub_144f3cfc0(struct s_144f3cfc0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x280_32 <= a2), 1)) {
        return NULL;
    }
    return (void *)a1 + ((uint32_t)((uint64_t)a2 * 9) << 4) + 352;
}

void *class_1465fb960__vf20(struct class_1465fb960 *self, uint32_t a2)
{
    struct s_144f3cfe0_32 *v1;
    void *v2;
    uint64_t v3, v6;
    struct s_144f3cfe0_33 *v4;
    struct s_144f3cfe0_34 *v5;

    if (self->f0x3f7_8 != 1) {
        return class_1465fb190__vf20((struct class_1465fb190 *)self, a2);
    }
    v1 = (struct s_144f3cfe0_32 *)sub_144f3d0c0(self);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)sub_144dd3120(v1->f0x9c_32);
        if (v2 == NULL) {
            return class_1465fb190__vf20((struct class_1465fb190 *)self, a2);
        }
        v3 = VCALL(v2, 20)(v2, a2);
    } else {
        v4 = (struct s_144f3cfe0_33 *)sub_144f3d090(self->f0x290_64);
        if (v4 == NULL) {
            return class_1465fb190__vf20((struct class_1465fb190 *)self, a2);
        }
        v5 = (struct s_144f3cfe0_34 *)sub_144dd30b0(v4->f0x9c_32);
        if (v5 == NULL) {
            return class_1465fb190__vf20((struct class_1465fb190 *)self, a2);
        }
        v6 = *(uint64_u *)(v5->f0x0_64 + 160);
        if (__builtin_expect(!!(v6 != (uint64_t)class_1465fb190__vf20), 0)) {
            v3 = ((fn_t)v6)(v5, a2);
        } else {
            v3 = class_1465fb190__vf20((struct class_1465fb190 *)v5, a2);
        }
    }
    if (__builtin_expect(!!(v3 != 0), 1)) {
        return (void *)v3;
    }
    return class_1465fb190__vf20((struct class_1465fb190 *)self, a2);
}

void *sub_144f3d090(struct s_144f3d090_0 *a1)
{
    void *v1;
    struct s_144f3d090_32 *v2;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x348_64;
        if (v1 != NULL) {
            v2 = (struct s_144f3d090_32 *)VCALL(v1, 11)(v1);
            if (v2 != NULL && v2->f0x30_8 == 3) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void *sub_144f3d0c0(struct class_1465fb960 *a1)
{
    struct s_144f3d0c0_32 *v1;
    void *v2;
    struct s_144f3d0c0_33 *v3;
    struct s_144f3d0c0_34 *v4;

    v1 = (struct s_144f3d0c0_32 *)a1->f0x290_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 != NULL) {
        v3 = (struct s_144f3d0c0_33 *)VCALL(v2, 11)(v2);
        if (v3 != NULL && v3->f0x30_8 == 2) {
            return (void *)v3;
        }
    }
    v4 = (struct s_144f3d0c0_34 *)a1->f0x3c8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return (void *)v4->f0x10_64;
    }
    return NULL;
}

void *class_1465fb670__vf25(struct class_1465fb670 *self, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_144dd9c90_0 *v4;
    struct s_142424010_0 *v5;
    uint128_t local_28;

    v1 = (uint64_t)self->vt->vf39;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1451105f0), 0)) {
        v2 = ((fn_t)v1)(self);
    } else {
        v2 = self->f0xb0_64;
    }
    *(uint128_t *)a2 = 0;
    if (v2 == 0) {
        return a2;
    }
    local_28 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_28, a2);
    v3 = (uint64_t)self->vt->vf44__purecall;
    if (__builtin_expect(!!(v3 != (uint64_t)sub_14504c120), 0)) {
        v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(self);
    } else {
        v4 = (void *)self + 304;
    }
    v5 = (struct s_142424010_0 *)sub_144dd9c70(v4, 0x9828b01f);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_142424010(v5, a2);
    }
    return a2;
}

int32_t class_1465a95e0__vf16(struct class_1465a95e0 *self)
{
    struct class_1465a9450 *v1, *v7;
    struct s_144f3d1c0_32 *v2;
    uint64_t v3, v13, v15;
    struct s_144dd9c90_0 *v4;
    struct s_144f3d1c0_33 *v5;
    uint32_t v6, v8, v9, v11;
    uint8_t v10;
    struct s_144f3d1c0_35 *v12;
    uint128_t v14;

    v1 = (struct class_1465a9450 *)self->f0x118_64;
    v2 = (struct s_144f3d1c0_32 *)v1->f0xb0_64;
    if (v2 == NULL) {
        return 5;
    }
    v3 = (uint64_t)v1->vt->vf44__purecall;
    if (__builtin_expect(!!(v3 != (uint64_t)sub_14504c120), 0)) {
        v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(v1, sub_14504c120);
    } else {
        v4 = (void *)v1 + 304;
    }
    v5 = (struct s_144f3d1c0_33 *)sub_144dd9c70(v4, 0x6a7c1695);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x39c_32;
        if (v6 != 5) {
            return v6;
        }
    }
    v7 = (struct class_1465a9450 *)self->f0x118_64;
    if ((v7->f0x120_8 & 1) != 0) {
        v8 = 0;
    } else {
        v9 = v2->f0x9c_32;
        v10 = *(uint8_t *)(sub_144e59150(v9) + 43);
        if ((((v10 & 2) >> 1) & (v10 ^ 1)) != 0) {
            return 1;
        }
        if ((uint8_t)sub_144ed25d0(v9) != 0) {
            v11 = *(uint32_u *)(sub_144f03110(v9) + 80);
            if ((uint8_t)sub_14296b080(v11) != 0) {
                return 1;
            }
        }
        if ((v10 & 0x10) != 0) {
            return 5;
        }
        v12 = (struct s_144f3d1c0_35 *)v7->f0x2a8_64;
        if (v12 == NULL) {
            v13 = 5;
        } else {
            v13 = v12->f0x10_8;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(v7,   &v14);
        v15 = v13 * 20;
        if (!(*(float_u *)(g_1465a9698 + v15) > as_f32((uint32_t)v14))) {
            if (*(float_u *)(g_1465a969c + v15) > as_f32((uint32_t)v14)) {
                v8 = 3;
            } else {
                v8 = (uint32_t)(0.0f > as_f32((uint32_t)v14)) ^ 5;
            }
        } else {
            v8 = 2;
        }
    }
    return v8;
}

uint64_t sub_144f3d320(void *a1)
{
    struct s_144f3d320_32 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 352);
    if ((void *)v1 != sub_14504c120 && (void *)v1 != sub_14504c120) {
        if ((void *)v1 != sub_144e6da50) {
            v1 = (struct s_144f3d320_32 *)((fn_t)v1)(a1, sub_144e6da50);
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                return (uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

int32_t class_1465fc210__vf16(struct class_1465fc210 *self)
{
    struct s_144f3d380_32 *v1;
    struct s_144f3d380_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_144f3d380_34 *v6;
    uint128_t v7;

    v1 = (struct s_144f3d380_32 *)self->f0x120_64;
    if (v1 == NULL) {
        return 5;
    }
    if ((v1->f0x120_8 & 1) != 0) {
        return 0;
    }
    v2 = (struct s_144f3d380_33 *)v1->f0x290_64;
    if (v2 == NULL) {
        v3 = v1->f0x370_32;
        if (v3 > 5) {
            return 5;
        }
        return *(uint32_u *)(g_1461e0228 + ((uint64_t)v3 << 2));
    }
    v4 = (void *)v2->f0x28_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = sub_1450e1330(v4, 213);
    }
    v6 = (struct s_144f3d380_34 *)v2->f0x340_64;
    if (__builtin_expect(!!(v6 != NULL && (v6->f0x34_8 & 1) == 0), 0)) {
        return 5;
    }
    if ((uint8_t)v5 == 0) {
        v3 = v1->f0x370_32;
        if (v3 > 5) {
            return 5;
        }
        return *(uint32_u *)(g_1461e0228 + ((uint64_t)v3 << 2));
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(v1,   &v7);
    if (as_f32((uint32_t)sub_144d9ff70(&g_1475a45c8, 1.0f)) > as_f32((uint32_t)v7)) {
        return 1;
    }
    if (as_f32((uint32_t)sub_144d9ff70(&g_1475a45c8, 2.0f)) > as_f32((uint32_t)v7)) {
        return 2;
    }
    if (as_f32((uint32_t)sub_144d9ff70(&g_1475a45c8, 3.0f)) > as_f32((uint32_t)v7)) {
        return 3;
    }
    if (as_f32((uint32_t)sub_144d9ff70(&g_1475a45c8, 4.0f)) > as_f32((uint32_t)v7)) {
        return 4;
    }
    return 5;
}
