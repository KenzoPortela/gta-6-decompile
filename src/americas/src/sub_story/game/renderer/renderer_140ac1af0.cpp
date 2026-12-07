#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac1af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

void class_1461fb4c0::vf5(struct s_140051d40_34 *a2)
{
    sub_140ac1bf0(this);
    sub_140ac1b20(this, a2); return;
}

void sub_140ac1b20(struct class_1461fb4c0 *a1, struct s_140ac1b20_1 *a2)
{
    struct s_140ac1b20_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    uint32_t v3, v8, v9, v10;
    struct s_1453bc3d0_0 *v11;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x78_64 == 0 || a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_140ac1b20_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144f3a020(a2->f0x9c_32, 1);
    v3 = a1->f0x8c_32;
    if (v3 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = 24;
        v5 = 0;
    } else {
        v6 = 24;
        v7 = 0;
        v8 = v3;
        for (;;) {
            v9 = *(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + 8) + v6);
            if (v9 != 0) {
                sub_1400b09f0(((struct class_1462e6510 *)(v1->f0x340_64)), v9);
                v8 = a1->f0x8c_32;
            }
            v7 = v7 + 1;
            if (v7 >= v8) {
                return;
            }
            v6 = v6 + 28;
        }
    }
    for (;;) {
        v10 = *(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + 8) + v4);
        if (v10 != 0) {
            v11 = (struct s_1453bc3d0_0 *)v1->f0x340_64;
            if (__builtin_expect(!!(*(uint8_t *)(a1->f0x90_64 + v5) == 1), 0)) {
                sub_1400b09a0(v11, v10, 0.0f);
            } else {
                sub_1400b09f0(v11, v10);
            }
        }
        v5 = v5 + 1;
        v4 = v4 + 28;
        if (v5 >= a1->f0x8c_32) break;
    }
    return;
}

void sub_140ac1bf0(struct class_1461fb4c0 *a1)
{
    struct s_140ac1bf0_32 *v1;
    void *v2, *v3, *v14;
    struct s_140ac1bf0_33 *v4;
    uint32_t v5, v10, v12, v13;
    struct s_140ac1bf0_34 *v6;
    struct s_140ac1bf0_35 *v7;
    struct s_140ac1bf0_36 *v8;
    uint64_t v9;
    struct s_140ac1bf0_37 *v11;
    struct s_140ac1bf0_38 *v15;
    float v16;

    if (__builtin_expect(!!(a1->f0x70_32 != 1), 1)) {
        return;
    }
    v1 = (struct s_140ac1bf0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (a1->f0x50_8 != 1) {
            return;
        }
        sub_140ac1d60(a1); return;
    }
    v2 = (void *)v1->f0x348_64;
    if (v2 != NULL) {
        VCALL(v2, 11)(v2);
    }
    if ((int8_t)v1->f0x11c9_8 < 0) {
        if (a1->f0x50_8 != 1) {
            return;
        }
        sub_140ac1d60(a1); return;
    }
    if ((uint8_t)sub_1450e1330(((void *)(v1->f0x28_64)), 134) == 0) {
        if (a1->f0x50_8 != 1) {
            return;
        }
        sub_140ac1d60(a1); return;
    }
    v3 = (void *)v1->f0x348_64;
    if (v3 == NULL) {
        if (a1->f0x50_8 != 1) {
            return;
        }
        sub_140ac1d60(a1); return;
    }
    v4 = (struct s_140ac1bf0_33 *)VCALL(v3, 11)(v3, 134);
    if (v4 == NULL) {
        if (a1->f0x50_8 != 1) {
            return;
        }
        sub_140ac1d60(a1); return;
    }
    if ((uint8_t)sub_144f3a020(v4->f0x9c_32, 0) != 0) {
        if (a1->f0x50_8 != 1) {
            return;
        }
        sub_140ac1d60(a1); return;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_140ac1bf0_34 *)sub_1450e1520(v5);
    v7 = (struct s_140ac1bf0_35 *)sub_144d9f7c0(v5);
    if (__builtin_expect(!!(v6 == NULL || v7 == NULL), 0)) {
        if (a1->f0x50_8 != 1) {
            return;
        }
        sub_140ac1d60(a1); return;
    }
    v8 = (struct s_140ac1bf0_36 *)v6->f0x88_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = v8->f0x18_32;
        if (v10 == 0x1ffff) {
            v9 = 0;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) {
                v9 = 0;
            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v9 = 0;
            } else {
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) {
                    v9 = 0;
                } else {
                    v9 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156))));
                }
            }
        }
    }
    if (v9 == (uint64_t)v1) {
        v15 = (struct s_140ac1bf0_38 *)v7->f0x1eb0_64;
        if (v15 != NULL) {
            v16 = a1->f0x44_f32 * v15->f0x404_f32;
            a1->f0x38_f32 = v16;
            a1->f0x50_8 = a1->f0x50_8 | (f32_lessgreater(v16, 0.0f) | f32_unordered(v16, 0.0f));
        }
    }
    if (a1->f0x50_8 == 1) {
        sub_140ac1d60(a1); return;
    }
    return;
}

void sub_140ac1d60(struct class_1461fb4c0 *a1)
{
    struct s_140ac1d60_32 *v1;
    float v2;

    if (a1->f0x70_32 == 1) {
        v1 = (struct s_140ac1d60_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = as_f32((uint32_t)sub_140ac1db0(a1)) * 0.15915494f;
            sub_1400b09a0(((struct class_1462e6510 *)(v1->f0x340_64)), a1->f0x74_32, v2);
        }
    }
    a1->f0x50_8 = 0;
    return;
}

float sub_140ac1db0(struct class_1461fb4c0 *a1)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = (a1->f0x34_f32 - a1->f0x40_f32 + a1->f0x38_f32) * a1->f0x48_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32)));
}
