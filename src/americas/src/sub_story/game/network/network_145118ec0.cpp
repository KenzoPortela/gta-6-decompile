#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/network/network_14025d770.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e416a0.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6a20.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f85570.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/audio/audio_144f85650.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_1454b7740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145118ec0(struct s_145118ec0_0 *a1)
{
    uint64_t v1, v5;
    void *v2;
    uint32_t v3, v4, v6, v7, v10, v11;
    bool v8;
    uint32_t v9;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_145119050(v1) == 0), 1)) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_145119080(((struct s_145119080_0 *)(v2))) != 0), 0)) {
        VCALL(&a1->f0x9e0_64, 5)(((char *)((void *)a1)) + 2528);
        v3 = a1->f0x10_32;
        if ((v3 >> 11) & 1) {
            a1->f0x10_32 = v3 & 0xfffff7ff;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 11);
            }
        }
    } else {
        v4 = (a1->f0x10_32 >> 11) & 1 ? (uint32_t)a1->f0x3022_8 : 1;
        v5 = sub_145119100(a1);
        v7 = (uint8_t)v5 | v4;
        v6 = a1->f0x10_32;
        if (!((v6 >> 11) & 1)) {
            a1->f0x10_32 = v6 | 0x800;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 11);
            }
        }
        v8 = v7 != 0;
        if (v8) {
            v9 = *(uint32_u *)&g_14abbef40;
        } else {
            if (a1->f0xca8_8 != 1) goto L_b9;
            if (__builtin_expect(!!(a1->f0xca9_8 != 0), 0)) {
                v10 = *(uint32_u *)&g_14abbef40;
                a1->f0xca0_32 = v10;
                a1->f0xca9_8 = 0;
                v11 = v10;
                v9 = v10;
            } else {
                v9 = *(uint32_u *)&g_14abbef40;
                v11 = a1->f0xca0_32;
            }
            if ((int32_t)(v11 + a1->f0xca4_32) > v9) goto L_b9;
        }
        a1->f0xca0_32 = v9;
        a1->f0xca4_32 = 300;
        a1->f0xca8_8 = 1;
        VCALL(&a1->f0x9e0_64, 4)(((char *)((void *)a1)) + 2528, v2, v8);
    L_b9:
        if (a1->f0xa70_32 == *(uint32_u *)&g_14abbef44) {
            if ((uint8_t)sub_145119370(((struct s_1400016d0_33 *)(v2))) != 0) {
                sub_14025daf0(((struct s_14025daf0_0 *)(((char *)((void *)a1)) + 304)));
            }
        }
    }
    a1->f0x3022_8 = 0;
    return;
}

int32_t sub_145119050(uint64_t a1)
{
    struct s_145119050_32 *v1;
    uint32_t v2;

    v1 = (struct s_145119050_32 *)sub_144da0df0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_8;
    }
    return v2;
}

int8_t sub_145119080(struct s_145119080_0 *a1)
{
    struct s_145119080_33 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 13) < 2), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451190e0(*(uint32_u *)(a1->f0x20_64 + 92)) == 0), 1)) {
        v1 = (struct s_145119080_33 *)sub_144fe39f0(a1->f0x9c_32);
        if (v1 == NULL) {
            return 1;
        }
        v2 = ((uint64_t)(sub_1451a56d0(((struct class_146628a10 *)(v1->f0x78_64)))));
        return v2 == 0;
    }
    return 0;
}

int8_t sub_1451190e0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_144e929d0(a1))) + 1044) >> 7;
    return v1;
}

int8_t sub_145119100(struct s_145119100_0 *a1)
{
    uint128_t v1, v2;
    float v3, v4;
    bool v5;
    uint128_t local_18;

    if (__builtin_expect(!!((a1->f0x11_8 & 1) != 0), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))), &local_18);
        v1 = local_18;
        v2 = v_fmul32x4(v1, v1);
        v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
        v4 = as_f32(rsqrtss(as_u32(v3)));
        v5 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) >= 20.0f);
    } else {
        v5 = a1->f0x300c_32 < a1->f0xca0_32;
    }
    return !v5;
}

uint64_t class_146354540::vf4(struct s_1400016d0_33 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint128_t local_4038;
    uint8_t local_4028[16388];

    __chkstk();
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = (uint64_t)this->vt->vf8;
        if (v1 == (uint64_t)sub_14025d770) {
            v2 = sub_14025d770(this, a2);
        } else if (v1 != (uint64_t)sub_14025d770) {
            if (v1 == (uint64_t)sub_140004810) goto L_b8;
            v2 = ((fn_t)v1)(this);
        } else {
            v2 = sub_14025d770(this, a2);
        }
        if ((uint8_t)v2 != 0) goto L_b9;
    L_b8:
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf7)(this, a2)   == 0), 0)) {
            v3 = this->vt->vf3(this);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                this->f0x68_32 = 0;
                return v3;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_149e44498)));
            this->f0x68_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)))));
        }
    }
L_b9:
    local_4038 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_4038, local_4028);
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)local_4028;
    *(uint32_u *)&local_4028[16384] = 0;
    v4 = (uint64_t)this->vt->vf6__purecall;
    if (v4 == (uint64_t)sub_14511ac10) {
        sub_14511ac10(((struct s_1400f9670_36 *)(this)), a2, ((struct s_140955e40_1 *)(local_4028)));
    } else if (v4 != (uint64_t)sub_145119870) {
        if (__builtin_expect(!!(v4 == (uint64_t)class_14634d300__vf6), 1)) {
            class_14634d300__vf6((struct class_14634d300 *)(uint64_t)224, a2, ((struct s_140955e40_1 *)(local_4028)));
        } else {
            ((fn_t)v4)(this, a2, local_4028);
        }
    } else {
        sub_145119870(this, a2, ((struct s_140955e40_1 *)(local_4028)));
    }
    v5 = (uint64_t)this->vt->vf9;
    if (v5 == (uint64_t)sub_145119670) {
        v3 = sub_145119670(this, a2, ((struct s_14025db70_2 *)(local_4028)));
        return v3;
    }
    if (__builtin_expect(!!(v5 == (uint64_t)sub_14025db70), 0)) {
        v3 = sub_14025db70(this, a2, ((struct s_14025db70_2 *)(local_4028)));
        return v3;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)class_146354540__vf9), 0)) {
        v3 = ((fn_t)v5)(this, a2, local_4028);
        return v3;
    }
    v3 = class_146354540__vf9(this, __noarg, ((struct s_1404d05a0_1 *)(local_4028)));
    return v3;
}

int8_t sub_145119370(struct s_145119370_0 *a1)
{
    uint8_t v1, v5;
    uint64_t v2, v9, v17;
    void *v3, *v13, *v14;
    int32_t v4, v7;
    int64_t v6;
    uint32_t v8, v11, v12;
    struct s_145119370_32 *v10;
    uint128_t v15, v16;
    uint32_t local_a0;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 > 14), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1), 0)) {
        if (v1 > 11) {
            return 0;
        }
    } else if (v1 != 1) {
        return 0;
    }
    sub_144fe3370(a1, local_9c, &local_a0, 0);
    if (__builtin_expect(!!(as_f32(local_a0) >= 6.5f), 0)) {
        return 1;
    }
    v2 = sub_144e24670(a1->f0x9c_32);
    v3 = (void *)(v2 + 2632);
    v4 = *(uint32_u *)v3;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = v4;
        for (;;) {
            v8 = *(uint32_u *)(v2 + (v6 << 2) + 2536);
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_b14;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) goto continue_b14;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b14;
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) goto continue_b14;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_b14;
            v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_88, &local_68);
            local_98 = *(uint128_t *)(((char *)(v14)) + 112);
            sub_144dc3790(&local_98, &local_78);
            v15 = v_fsub32x4(local_68, local_78);
            v16 = v_fmul32x4(v15, v15);
            if (!(40000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) goto continue_b14;
            v17 = sub_145119520(a1, ((struct s_1400016d0_33 *)(v14)));
            if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                v5 = 1;
                break;
            }
            v7 = *(uint32_u *)v3;
        continue_b14:
            v6 = v6 + 1;
            if (v6 >= v7) {
                return 0;
            }
        }
    }
    return v5;
}

int32_t sub_145119520(void *a1, struct s_145119520_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11;
    struct s_145119520_32 *v2;
    struct s_145119520_33 *v5;
    struct s_145119520_35 *v9;
    struct s_145119520_34 *v12;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = a2->f0x9c_32;
    v2 = (struct s_145119520_32 *)sub_144e24640(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x7c0_8 & 2) == 0 || v2->f0x780_64 == 0) {
        return 0;
    }
    v3 = v2->f0x644_32;
    if (!((v3 >> 14) & 1)) {
        return 0;
    }
    if ((v3 >> 17) & 1) {
        v4 = v2->f0x194_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    if (v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a1) {
                        return 0;
                    }
                }
            }
        }
    }
    if (((uint8_t)v3 & 1) != 0) {
        v8 = v2->f0x1b0_32;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000) && v10 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a1) {
                    return 0;
                }
            }
        }
    }
    v12 = (struct s_145119520_34 *)sub_144eb34d0(v1);
    if (v12 == NULL || (v12->f0x10_8 & 2) == 0) {
        sub_144fe3370(a2, local_1c, &local_20, 0);
        return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)!(6.5f > as_f32(local_20));
    }
    return 0;
}

uint64_t sub_145119670(struct s_145119670_0 *a1, void *a2, struct s_145119670_2 *a3)
{
    int32_t v1, v9, v10;
    uint128_t v2, v6, v7, v8;
    uint64_t v3, v4, v13, v14;
    void *v5;
    struct s_145119670_32 *v11;
    bool v12;
    uint32_t v15, v18;
    uint8_t v16;
    struct s_145119670_33 *v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x4000_32;
    if (v1 < 1) {
        return VCALL(a1, 5)(a1, a2, a3);
    }
    local_88 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v2 = local_78;
    v3 = (int64_t)v1 << 4;
    v4 = 0;
    do {
        v5 = ((char *)((void *)a3)) + v4;
        local_a8 = *(uint128_t *)(*(uint64_u *)v5 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v6 = v_fsub32x4(local_98, v2);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        *(uint32_u *)(((char *)(v5)) + 8) = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v4 = v4 + 16;
    } while (v3 != v4);
    sub_14511a8b0(a3, ((char *)((void *)a3)) + v3, (int64_t)v1);
    a1->f0x80_32 = a3->f0x8_32;
    v9 = a3->f0x4000_32;
    v10 = v9 < 24 ? v9 : 24;
    v11 = (struct s_145119670_32 *)VCALL(a1, 3)(a1);
    v12 = (uint8_t)(uint64_t)v11 != 0;
    if (__builtin_expect(!!(v12), 0)) {
        v11 = (struct s_145119670_32 *)sub_140004b40(((struct s_140004b40_0 *)(&g_149e44498)));
    }
    a1->f0x68_32 = v10;
    if (v9 < 1) {
        if (v12) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)))));
        }
        return (uint64_t)v11;
    }
    v13 = (uint64_t)(uint32_t)v10 << 2;
    v14 = 0;
    do {
        v11 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)a3)) + (v14 << 2))));
        if (v11 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v11->f0x30_8;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)v11 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            v11 = (struct s_145119670_32 *)(uint64_t)v18;
        }
        *(uint32_u *)(((char *)((void *)a1)) + v14 + 8) = v15;
        v14 = v14 + 4;
    } while (v13 != v14);
    if (__builtin_expect(!!(v12), 0)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)))));
    }
    return (uint64_t)v11;
}

void sub_145119870(void *a1, struct s_145119870_1 *a2, struct s_145119870_2 *a3)
{
    struct s_145119870_32 *v1;
    uint128_t v2, v4, v5, v6, v8;
    struct s_1400f70b0_0 *v3;
    float v7, v9, v22;
    uint64_t v10, v12, v13, v14, v16, v19, v20, v23, v24, v26, v27, v28, v30, v31, v33;
    int32_t v11, v17, v29;
    void *v15, *v32;
    struct s_145119870_33 *v18;
    uint8_t v21;
    int32_t v25;
    uint8_t local_14c8[48];
    uint128_t local_1498;
    uint128_t local_1488;
    uint128_t local_1478;
    uint128_t local_1468;
    uint8_t local_1458[3072];
    uint8_t local_858[2048];

    __chkstk();
    sub_14025dd50(&local_1498, a2);
    *(uint128_t *)(((char *)(a1)) + 112) = local_1498;
    a3->f0x4000_32 = 0;
    v1 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14ab72e08));
    if (v1->f0x50_32 == (uint32_t)v1->f0x54_8 << 2) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_1468);
    v2 = local_1468;
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
    v9 = f32_fma(as_f32((uint32_t)v8), 0.05f, -0.5f);
    local_1478 = local_1498;
    v10 = sub_144f8d270(v3, &local_1478, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x420c0000420c0000, 0x420c0000420c0000), insert128(0x420c0000, as_u32(f32_fma(f32_min_x86(1.0f, v9), 35.0f, 35.0f)), 0, 32)), local_858, 128, 0);
    local_1488 = local_1498;
    sub_145119b40(a2, local_858, (uint32_t)v10, &local_1488);
    if ((int32_t)v10 < 1) {
        v11 = 0;
    } else {
        v12 = (uint64_t)(uint32_t)v10 << 4;
        v13 = 0;
        v11 = 0;
        do {
            v14 = (uint64_t)local_14c8 + v13;
            v15 = *(ptr_u *)(v14 + 3184);
            if (v15 == NULL) goto continue_b4;
            v16 = *(uint64_u *)(((char *)(v15)) - 32) & 0xfffffffffffffff0;
            v17 = *(uint32_u *)(v16 + 156);
            v18 = (struct s_145119870_33 *)sub_144dd7540(v17);
            v19 = sub_144e72530(v17);
            v20 = sub_144ed25d0(v17);
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v21 = (v18->f0x8e8_64 != 0) & (v18->f0x11_8 >> 3);
            } else {
                v21 = 0;
            }
            v22 = *(float_u *)(v14 + 3192);
            v23 = (uint64_t)local_14c8 + (int64_t)(int32_t)v11 * 24;
            *(uint64_u *)(v23 + 112) = v16;
            *(float_u *)(v23 + 120) = v22;
            *(uint8_t *)(v23 + 128) = v19;
            *(uint8_t *)(v23 + 129) = ((uint8_t)v20 ^ 1) & (uint8_t)v19;
            *(uint8_t *)(v23 + 130) = v21;
            *(uint8_t *)(v23 + 131) = 25.0f > v22;
            *(float_u *)(v23 + 124) = v22;
            v11 = v11 + 1;
        continue_b4:
            v13 = v13 + 16;
        } while (v12 != v13);
    }
    v24 = (int32_t)v11;
    sub_14511d410(((struct s_140001830_35 *)(local_1458)), ((struct s_140001830_35 *)(local_14c8 + v24 * 24 + 112)), v24);
    if ((int32_t)v11 >= 1) {
        v25 = a3->f0x4000_32;
        v26 = (uint64_t)v11 - 1;
        v27 = (uint32_t)((v25 > 23 ? v25 : 23) - v25);
        v28 = v26 >= v27 ? v27 : v26;
        v29 = v28 + v25 + 1;
        v30 = v28 * 24 + 24;
        v31 = 0;
        v32 = ((char *)((void *)a3)) + ((int64_t)v25 << 4) + 8;
        do {
            v33 = (uint64_t)local_14c8 + v31;
            *(uint64_u *)(((char *)(v32)) - 8) = *(uint64_u *)(v33 + 112);
            v31 = v31 + 24;
            *(uint32_u *)v32 = *(uint32_u *)(v33 + 120);
            v32 = ((char *)(v32)) + 16;
        } while (v30 != v31);
        a3->f0x4000_32 = v29;
    }
    return;
}

void sub_145119b40(struct s_145119b40_0 *a1, void *a2, int32_t a3, void *a4)
{
    uint64_t v1, v12, v13, v20, v23, v24;
    uint32_t v2, v21, v22;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    void *v10, *v25, *v26;
    uint8_t v11, v16, v19;
    struct s_145119b40_33 *v14;
    struct s_140830a10_0 *v15;
    struct s_144eb6c10_0 *v17;
    struct s_145119b40_32 *v18;
    uint8_t local_358[16];
    uint32_t local_33c;
    uint128_t local_338;
    uint8_t local_328[112];
    uint8_t local_2b8[564];
    uint8_t local_78[32];

    *(uint32_u *)&local_2b8[560] = 0;
    *(v256_u *)local_328 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_328[29] = 0;
    *(uint32_u *)&local_328[56] = 0;
    *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
    *(uint128_u *)&local_328[40] = 0;
    *(uint64_u *)&local_78[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_78[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_78[24] = 0xff7fffffff7fffff;
    *(ptr_u *)&local_328[8] = a1;
    *(uint128_t *)&local_328[64] = *(uint128_t *)a4;
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0xa0_32;
        v1 = sub_144d9d7a0((uint16_t)v2, v2 >> 16);
    }
    *(uint8_t *)&local_328[34] = v1;
    sub_144f412b0(a1, local_78);
    if (__builtin_expect(!!(a1->f0x30_8 != 2), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_338 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_338, local_358);
        v8 = *(uint128_t *)local_358;
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    } else {
        *(ptr_u *)local_328 = a1;
        v10 = (void *)(((char *)(sub_144eb3550(a1->f0x9c_32))) + 128);
        if (__builtin_expect(!!((uint8_t)sub_144dd09e0(v10, 6) != 0), 0)) {
            v11 = 0;
        } else {
            v12 = sub_144dd09e0(v10, 7);
            v11 = (uint8_t)v12 ^ 1;
        }
        *(uint8_t *)&local_328[32] = v11;
        *(uint8_t *)&local_328[30] = (a1->f0xfa_8 & 0xfe) == 12;
        v13 = sub_14511c520(a1);
        VCALL(a1, 142)(a1, local_358, (uint32_t)v13);
        v9 = *(uint128_t *)local_358;
        VCALL(a1, 138)(a1, local_358, (uint8_t)v13 ^ 1);
        v8 = *(uint128_t *)local_358;
        if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 12) < 3), 0)) {
            v14 = (struct s_145119b40_33 *)sub_140c45dd0(a1);
            if (v14 != NULL && (v14->f0xc_8 & 1) != 0) {
                v15 = (struct s_140830a10_0 *)v14->f0x0_64;
                v16 = v14->f0x2b4_8;
                sub_1417446b0(v15, v16, local_358);
                v9 = *(uint128_t *)local_358;
                sub_140c42c30(v15, v16, ((struct s_140005a50_0 *)(local_358)));
                v8 = *(uint128_t *)local_358;
            }
        }
        *(uint8_t *)&local_328[33] = (uint8_t)sub_14025dd60(a1->f0x30_8, a1->f0x9c_32);
        v17 = (struct s_144eb6c10_0 *)sub_144f85630(a1->f0x9c_32);
        *(ptr_u *)&local_328[16] = v17;
        *(uint8_t *)&local_328[35] = 1;
        if (v17 != NULL) {
            sub_14511b7e0(v17, ((struct s_1405e6910_32 *)(local_2b8)));
        }
        v18 = (struct s_145119b40_32 *)sub_14511b740();
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            v19 = 0;
        } else {
            v19 = v18->f0xb_8;
        }
        *(uint8_t *)&local_328[36] = v19;
    }
    ((void (*)(FD_ANYARGS))sub_14511b8d0)(local_328, local_358, &local_33c, 3.4028235e38f,   &v20);
    v21 = *(uint32_u *)local_358;
    v22 = local_33c;
    *(uint8_t *)&local_328[25] = v20;
    *(uint32_u *)&local_328[44] = v21;
    *(uint32_u *)&local_328[48] = v22;
    *(uint128_t *)&local_328[80] = v9;
    *(uint128_t *)&local_328[96] = v8;
    if (a3 < 1) {
        return;
    }
    v23 = (uint64_t)(uint32_t)a3 << 4;
    v24 = 0;
    do {
        v25 = ((char *)(a2)) + v24;
        v26 = (void *)(*(uint64_u *)(*(uint64_u *)v25 - 32) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v26 != NULL && v26 != a1), 1)) {
            if ((uint8_t)sub_145119e90(((struct s_145119e90_0 *)(local_328)), ((struct s_1400016d0_33 *)(v26))) == 0) goto continue_b17;
        }
        *(uint64_u *)v25 = 0;
    continue_b17:
        v24 = v24 + 16;
    } while (v23 != v24);
    return;
}

int32_t sub_145119e90(struct s_145119e90_0 *a1, struct s_145119e90_1 *a2)
{
    uint64_t rbp;
    uint128_t v1, v3, v4, v9, v10;
    uint8_t v2, v23, v33, v35, v37, v39, v43;
    float v5, v6, v7, v8, v11, v12, v13, v14, v15;
    uint32_t v16, v18, v19, v21, v24, v27, v34;
    uint64_t v17, v42;
    struct s_145119e90_34 *v20;
    struct s_145119e90_38 *v22;
    struct s_145119e90_35 *v25;
    struct s_145119e90_37 *v26;
    struct s_1406b8d70_0 *v28;
    struct s_145119e90_41 *v29;
    struct s_145119e90_42 *v30;
    struct s_145119e90_39 *v31;
    struct s_145119e90_43 *v32;
    struct s_145119e90_48 *v36;
    struct s_145119e90_44 *v38;
    struct s_145119e90_45 *v40;
    struct s_145119e90_47 *v41;
    uint8_t local_e4[4];
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[28];
    uint8_t local_88[16];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_b8 = v1;
    sub_144dc3790(&local_b8, local_d8);
    v2 = a1->f0x23_8;
    if (v2 == 1) {
        v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)a1)) + 96)), *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), u128(0xc0000000c0000000, 0xc0000000c0000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    v5 = a1->f0x2c_f32;
    v6 = v5 + -0.15f;
    local_dc = as_u32(v6);
    v7 = a1->f0x30_f32;
    v8 = v7 + 0.15f;
    local_e0 = as_u32(v8);
    if (__builtin_expect(!!(a1->f0x19_8 == 1), 0)) {
        v9 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)a1)) + 64));
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)), 0.04f, -0.19999999f);
        v14 = as_f32((uint32_t)v_select32x4(insert128(0x3d23d70a, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), insert128(0x40366666, as_u32(f32_fma(f32_min_x86(1.0f, v13), 2.85f, 0.15f)), 0, 32)));
        v6 = v5 - v14;
        v8 = v14 + v7;
    } else if (a1->f0x10_64 != 0 && v2 != 0) {
        local_c8 = v1;
        sub_144dc3790(&local_c8, local_88);
        sub_14511c5f0(((struct s_14511c5f0_0 *)(a1)), local_88, &local_dc, &local_e0);
        v6 = as_f32(local_dc);
        v8 = as_f32(local_e0) + 1.0f;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_a8);
    v15 = *(float_u *)&local_d8[8];
    if (v6 > v15 + *(float_u *)&local_a8[24]) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (v15 + *(float_u *)&local_a8[8] > v8) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v16 = a2->f0x34_32;
    if ((v16 >> 24) & 1) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) == 0), 0)) {
        v17 = 0;
    } else {
        v18 = a2->f0xa0_32;
        v17 = sub_144d9d7a0((uint16_t)v18, v18 >> 16);
    }
    if (__builtin_expect(!!(a1->f0x22_8 != (uint8_t)v17), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v19 = a2->f0x9c_32;
    if ((*(uint8_t *)(sub_144e63d10(v19) + 566) & 0x10) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((*(uint8_t *)(sub_144e63d10(v19) + 570) & 1) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v20 = (struct s_145119e90_34 *)sub_144dd7540(v19);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v21 = v20->f0x10_32;
        v22 = (struct s_145119e90_38 *)v20->f0x898_64;
        if (((v22 != NULL) & ((uint8_t)v21 >> 5)) != 1) {
            v23 = 0;
        } else {
            if ((uint64_t)v22 == a1->f0x0_64) {
                rbp = v21;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v24 = *(uint32_u *)(((char *)(sub_144f855e0(v22->f0x9c_32))) + 16) & 0x800;
            if (v24 == 0) {
                rbp = v21;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            v23 = v24 >> 11;
        }
        if (sub_144fe4680(a2) != 0) {
            if (!((v21 >> 11) & 1)) {
                rbp = v21;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
            if (v20->f0x8e8_64 == 0) {
                rbp = v21;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
        if (v23 != 0) {
            rbp = v21;
            goto L_b16;
        }
        rbp = v21;
    }
    v25 = (struct s_145119e90_35 *)sub_144de6230(v19);
    if (v25 != NULL && v25->f0x30_8 == 2) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
L_b16:
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v19) + 3683) & 0x20) != 0 || (a2->f0xb0_8 & 0x20) != 0), 1)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v26 = (struct s_145119e90_37 *)a2->f0x20_64;
    if (__builtin_expect(!!(v26 == NULL), 0)) {
        v27 = *(uint64_u *)80;
    } else {
        v27 = v26->f0x50_64;
        if ((v27 >> 28) & 1) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    if ((int16_t)v27 < 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v28 = (struct s_1406b8d70_0 *)sub_144fab120(v19);
    if (v28 != NULL) {
        if (a1->f0x1c_8 != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (*(uint8_t *)(((char *)(sub_1406b8d70(v28))) + 7) != 1) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (a1->f0x1e_8 == 1 && (int32_t)v26->f0x1c8_32 <= 2) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    if (a1->f0x20_8 == 1) {
        v29 = (struct s_145119e90_41 *)sub_144dd79f0(v19);
        v30 = (struct s_145119e90_42 *)sub_145238d70(v19);
        if (v30 == NULL || v30->f0x58_32 == -1 || v30->f0x5c_32 == 0xffff || (v30->f0x74_8 & 0x20) == 0) {
            v31 = (struct s_145119e90_39 *)a1->f0x0_64;
            v32 = (struct s_145119e90_43 *)sub_145234970(v31, 0, 0);
            if (v32 == NULL) {
                v33 = 0;
            } else {
                v32 = (struct s_145119e90_43 *)sub_1452cbad0(v32->f0x9c_32);
                v33 = (uint8_t)(uint64_t)v32;
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            v34 = ((uint64_t)v32 & 0xffffffffffffff00) | 1;
            *(uint32_u *)local_e4 = v34;
            if (__builtin_expect(!!(v31 != NULL), 0)) {
                v35 = (v33 ^ 1) | ((uint8_t)(v31->f0xfa_8 - 9) > 2);
                *(uint32_u *)local_e4 = v34;
                if (v35 == 0) {
                    v36 = (struct s_145119e90_48 *)sub_144dd1230(v19);
                    *(uint32_u *)local_e4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    if (v36 != NULL) {
                        v37 = v36->f0x10_8;
                        *(uint32_u *)local_e4 = ((uint64_t)(uint32_t)(((uint64_t)v36 & 0xffffffffffffff00) | v37) & 0xffffffffffffff00) | (~v37 & 1);
                        if ((v37 & 1) != 0) {
                            rbp = 0;
                            goto L_b52;
                        }
                    }
                }
            }
            v38 = (struct s_145119e90_44 *)sub_144e23bb0(v19);
            if (v38 != NULL && (v38->f0x10_8 & 1) != 0) {
                if (v29 == NULL) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                if (v29->f0x14b4_8 != 1) {
                    return rbp;
                }
            }
        } else {
            *(uint32_u *)local_e4 = 0;
            rbp = 0;
        }
    L_b52:
        if ((~(uint8_t)sub_144e52860(v19) & (uint8_t)rbp & (v29 != NULL)) == 1 && (v29->f0x10_8 & 2) != 0) {
            v39 = v29->f0x440_8;
            if (a1->f0x21_8 == 1) {
                if (v29->f0x442_8 != 0) goto L_b23;
                if (v29->f0x443_8 != 0) goto L_b23;
            }
            if (v39 == 0 && *(uint8_t *)local_e4 != 0) {
                v40 = (struct s_145119e90_45 *)v29->f0x11e8_64;
                if (v40 == NULL || v40->f0x2770_8 != 1) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
        }
    }
L_b23:
    if (a1->f0x1f_8 == 1) {
        v41 = (struct s_145119e90_47 *)a1->f0x8_64;
        v42 = sub_144ebbeb0(v41);
        v43 = v41->f0x31_8;
        if ((uint8_t)v42 != (uint8_t)sub_144ebbeb0(a2)) {
            if (((v43 ^ a2->f0x31_8) & 2) >> 1 != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    } else if (((uint8_t)v16 & 1) == 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a2->f0x31_8 & 2) == 0), 0)) {
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}

uint64_t class_146354540__vf9(struct class_146354540 *self, uint64_t a2, struct s_14511a450_2 *a3)
{
    uint32_t v1, v2, v23, v25, v52, v55;
    uint64_t v3, v5, v6, v8, v10, v12, v13, v16, v17, v24, v27, v28, v30, v31, v35, v36, v42, v44, v49,
        v50;
    int64_t v4, v9, v14, v15, v19, v26, v29, v37, v38, v39, v40, v41, v43, v45;
    struct s_14511a450_32 *v7, *v22, *v34;
    void *v11, *v20, *v21, *v32, *v33, *v46, *v47;
    bool v18;
    uint8_t v48, v53;
    struct s_14511a450_33 *v51;
    struct s_14511a450_34 *v54;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3->f0x4000_32;
    if ((int32_t)v1 < 1) {
        return self->vt->vf5(self);
    }
    v2 = v1 < 24 ? v1 : 24;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        v3 = (uint64_t)v2 - 1;
        local_58 = (uint64_t)self;
        local_48 = v3;
        v5 = (v3 << 4) + (uint64_t)a3;
        v4 = v3 >> 1;
        v6 = ((int64_t)(int32_t)v1 << 4) + (uint64_t)a3;
        v7 = ((struct s_1400f8e20_33 *)(((char *)((void *)a3)) + (v2 << 4)));
        local_50 = v5;
        v8 = (v4 << 4) + (uint64_t)a3;
        v9 = v2 >> 1;
        for (;;) {
            v10 = v9 - 1;
            v11 = ((char *)((void *)a3)) + (v10 << 4);
            v12 = *(uint64_u *)(((char *)(v11)) + 8);
            v13 = *(uint64_u *)v11;
            if (__builtin_expect(!!(v9 > v4), 1)) {
                v14 = v10;
            } else {
                v15 = v10;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 1;
                    v17 = v16 + 2;
                    if (*(uint32_u *)(((char *)((void *)a3)) + (v17 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a3)) + (v14 << 4) + 8)) {
                        v14 = v17;
                    }
                    *(uint128_u *)(((char *)((void *)a3)) + (v15 << 4)) = *(uint128_u *)(((char *)((void *)a3)) + (v14 << 4));
                    v15 = v14;
                } while (v15 < v4);
            }
            v18 = ((uint8_t)v2 & 1) != 0;
            if (!v18 && v14 == v4) {
                *(uint128_u *)v8 = *(uint128_u *)v5;
                v14 = v3;
            }
            if (__builtin_expect(!!(v14 >= v9), 1)) {
                for (;;) {
                    v19 = (v14 - 1) >> 1;
                    v20 = ((char *)((void *)a3)) + (v19 << 4);
                    if (*(uint32_u *)(((char *)(v20)) + 8) >= (uint32_t)v12) break;
                    *(uint128_u *)(((char *)((void *)a3)) + (v14 << 4)) = *(uint128_u *)v20;
                    if (v19 < v9) goto continue_b16;
                    v14 = v19;
                }
            }
            v19 = v14;
        continue_b16:
            v21 = ((char *)((void *)a3)) + (v19 << 4);
            *(uint64_u *)v21 = v13;
            *(uint64_u *)(((char *)(v21)) + 8) = v12;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if (v1 >= 25) {
            v22 = v7;
            do {
                v23 = v22->f0x8_32;
                if (v23 >= a3->f0x8_32) goto continue_14511a5c5;
                v24 = v22->f0x0_64;
                v25 = v22->f0xc_32;
                *(uint128_u *)v22 = *(uint128_u *)a3;
                v26 = 0;
                do {
                    v27 = v26 << 1;
                    v28 = v27 + 2;
                    v29 = v27 + 1;
                    if (*(uint32_u *)(((char *)((void *)a3)) + (v28 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a3)) + (v29 << 4) + 8)) {
                        v29 = v28;
                    }
                    *(uint128_u *)(((char *)((void *)a3)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a3)) + (v29 << 4));
                    v26 = v29;
                } while (v26 < v4);
                if (__builtin_expect(!!(!v18 && v29 == v4), 0)) {
                    *(uint128_u *)v8 = *(uint128_u *)v5;
                    v29 = v3;
                }
                if (__builtin_expect(!!(v29 >= 1), 0)) {
                    for (;;) {
                        v30 = v29 - 1;
                        v31 = v30 >> 1;
                        v32 = ((char *)((void *)a3)) + (v31 << 4);
                        if (*(uint32_u *)(((char *)(v32)) + 8) >= v23) break;
                        *(uint128_u *)(((char *)((void *)a3)) + (v29 << 4)) = *(uint128_u *)v32;
                        if (v30 <= 1) {
                            v29 = 0;
                            break;
                        }
                        v29 = v31;
                    }
                }
                v33 = ((char *)((void *)a3)) + (v29 << 4);
                *(uint64_u *)v33 = v24;
                *(uint32_u *)(((char *)(v33)) + 8) = v23;
                *(uint32_u *)(((char *)(v33)) + 12) = v25;
            continue_14511a5c5:
                v22 = ((struct s_1400f8e20_33 *)(((char *)((void *)v22)) + 16));
            } while ((uint64_t)v22 < v6);
        }
        do {
            v34 = ((struct s_1400f8e20_33 *)(((char *)((void *)v7)) - 16));
            v35 = v34->f0x0_64;
            v36 = *(uint64_u *)(((char *)((void *)v7)) - 8);
            *(uint128_u *)v34 = *(uint128_u *)a3;
            v37 = (uint64_t)v34 - (uint64_t)a3;
            v38 = (v37 >> 4) - 1;
            v39 = v38 >> 1;
            if (__builtin_expect(!!(v39 < 1), 0)) {
                v40 = 0;
            } else {
                v41 = 0;
                do {
                    v42 = v41 << 1;
                    v43 = v42 + 2;
                    v40 = v42 + 1;
                    if (*(uint32_u *)(((char *)((void *)a3)) + (v43 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a3)) + (v40 << 4) + 8)) {
                        v40 = v43;
                    }
                    *(uint128_u *)(((char *)((void *)a3)) + (v41 << 4)) = *(uint128_u *)(((char *)((void *)a3)) + (v40 << 4));
                    v41 = v40;
                } while (v41 < v39);
            }
            if (__builtin_expect(!!(((uint8_t)v37 & 0x10) == 0 && v40 == v39), 0)) {
                *(uint128_u *)(((char *)((void *)a3)) + (v39 << 4)) = *(uint128_u *)(((char *)((void *)a3)) + (v38 << 4));
                v40 = v38;
            }
            if (v40 < 1) goto continue_b47;
            for (;;) {
                v44 = v40 - 1;
                v45 = v44 >> 1;
                v46 = ((char *)((void *)a3)) + (v45 << 4);
                if (*(uint32_u *)(((char *)(v46)) + 8) >= (uint32_t)v36) break;
                *(uint128_u *)(((char *)((void *)a3)) + (v40 << 4)) = *(uint128_u *)v46;
                if (__builtin_expect(!!(v44 <= 1), 1)) {
                    v40 = 0;
                    break;
                }
                v40 = v45;
            }
        continue_b47:
            v47 = ((char *)((void *)a3)) + (v40 << 4);
            *(uint64_u *)v47 = v35;
            *(uint64_u *)(((char *)(v47)) + 8) = v36;
            v7 = v34;
        } while (v37 > 16);
    }
    v48 = ((uint8_t (*)(FD_ANYARGS))self->vt->vf3)(self);
    if (v48 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44498)));
    }
    self->f0x68_32 = v2;
    v49 = (uint64_t)(v2 + (v2 == 0)) << 2;
    v50 = 0;
    do {
        v51 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)a3)) + (v50 << 2))));
        if (v51 == NULL) {
            v52 = 0x1ffff;
        } else {
            v53 = v51->f0x30_8;
            v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3))));
            v55 = (uint32_t)(((uint64_t)v51 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
            v52 = (((uint32_t)v53 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
            v51 = (struct s_14511a450_33 *)(uint64_t)v55;
        }
        *(uint32_u *)(((char *)((void *)self)) + v50 + 8) = v52;
        v50 = v50 + 4;
    } while (v49 != v50);
    self->f0x80_32 = a3->f0x8_32;
    if (__builtin_expect(!!(v48 != 0), 0)) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44498)))));
    }
    return (uint64_t)v51;
}

void sub_14511a8b0(struct s_14511a8b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v10, v15, v16, v21, v29, v31, v39;
    void *v2, *v3, *v9, *v18, *v19, *v20, *v33, *v34;
    struct s_14511a8b0_0 *v4, *v35, *v36, *v40, *v41;
    int64_t v6, v7, v13, v14, v17, v24, v25, v26, v27, v28, v30, v32;
    uint32_t v11, v12, v22, v23, v37, v38;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142e416a0(((struct s_140095400_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = ((struct s_14025db70_2 *)(*(ptr_u *)&local_50[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14511a8b0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14511a8b0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        local_58 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        local_60 = (v6 << 4) + (uint64_t)a1;
        v7 = v1 >> 5;
        for (;;) {
            v8 = v7 - 1;
            v9 = ((char *)((void *)a1)) + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v11 = *(uint32_u *)(((char *)(v9)) + 8);
            v12 = *(uint32_u *)(((char *)(v9)) + 12);
            if (v7 > v6) {
                v13 = v8;
            } else {
                v14 = v8;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + (v16 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a1)) + (v13 << 4) + 8)) {
                        v13 = v16;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v14 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)local_60 = *(uint128_u *)local_58;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v7), 0)) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = ((char *)((void *)a1)) + (v17 << 4);
                    if (*(uint32_u *)(((char *)(v18)) + 8) >= v11) break;
                    *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v7) {
                        v13 = v17;
                        goto continue_b29;
                    }
                    v13 = v17;
                }
            }
        continue_b29:
            v19 = ((char *)((void *)a1)) + (v13 << 4);
            *(uint64_u *)v19 = v10;
            *(uint32_u *)(((char *)(v19)) + 8) = v11;
            *(uint32_u *)(((char *)(v19)) + 12) = v12;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v20 = ((char *)(a2)) - 16;
            v21 = *(uint64_u *)v20;
            v22 = *(uint32_u *)(((char *)(a2)) - 8);
            v23 = *(uint32_u *)(((char *)(a2)) - 4);
            *(uint128_u *)v20 = *(uint128_u *)a1;
            v24 = (uint64_t)v20 - (uint64_t)a1;
            v25 = (v24 >> 4) - 1;
            v26 = v25 >> 1;
            if (__builtin_expect(!!(v26 < 1), 0)) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v30 = v29 + 2;
                    v27 = v29 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + (v30 << 4) + 8) >= *(uint32_u *)(((char *)((void *)a1)) + (v27 << 4) + 8)) {
                        v27 = v30;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v28 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4));
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4));
                v27 = v25;
            }
            if (v27 < 1) goto continue_b46;
            for (;;) {
                v31 = v27 - 1;
                v32 = v31 >> 1;
                v33 = ((char *)((void *)a1)) + (v32 << 4);
                if (*(uint32_u *)(((char *)(v33)) + 8) >= v22) break;
                *(uint128_u *)(((char *)((void *)a1)) + (v27 << 4)) = *(uint128_u *)v33;
                if (v31 <= 1) {
                    v27 = 0;
                    break;
                }
                v27 = v32;
            }
        continue_b46:
            v34 = ((char *)((void *)a1)) + (v27 << 4);
            *(uint64_u *)v34 = v21;
            *(uint32_u *)(((char *)(v34)) + 8) = v22;
            *(uint32_u *)(((char *)(v34)) + 12) = v23;
            a2 = v20;
        } while (v24 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v35 = a1;
    v36 = ((struct s_14025db70_2 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        v37 = v36->f0x8_32;
        v39 = v35->f0x10_64;
        v38 = v36->f0xc_32;
        if (__builtin_expect(!!(v37 < a1->f0x8_32), 0)) {
            sub_140301860(a1, v36, ((char *)((void *)v35)) + 32);
            v40 = a1;
        } else {
            if (v37 >= *(uint32_u *)(((char *)((void *)v36)) - 8)) {
                v40 = v36;
                goto continue_b8;
            }
            v41 = v36;
            for (;;) {
                v40 = ((struct s_14025db70_2 *)(((char *)((void *)v41)) - 16));
                *(uint128_u *)v41 = *(uint128_u *)v40;
                if (v37 < *(uint32_u *)(((char *)((void *)v41)) - 24)) {
                    v41 = v40;
                } else {
                    break;
                }
            }
        }
    continue_b8:
        v40->f0x0_64 = v39;
        v40->f0x8_32 = v37;
        v40->f0xc_32 = v38;
        if ((void *)&v36->f0x10_64 != a2) {
            v35 = v36;
            v36 = ((struct s_14025db70_2 *)(((char *)((void *)v36)) + 16));
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_14511ac10(struct s_14511ac10_0 *a1, struct s_14511ac10_1 *a2, struct s_14511ac10_2 *a3)
{
    uint64_t r13;
    void *v1, *v25, *v48, *v63, *v70, *v97, *v106;
    struct s_14511ac10_32 *v2;
    uint32_t v3, v40, v41, v42, v45, v46, v57, v75, v95, v105;
    uint64_t v4, v6, v34, v38, v39, v47, v50, v51, v59, v60, v64, v66, v67, v74, v91, v93, v94, v96;
    struct s_14511ac10_33 *v5;
    uint8_t v7, v9, v43, v44, v49, v52, v54, v76;
    uint128_t v8, v12, v15, v18, v19, v20, v22, v26, v27, v30, v31, v32, v33, v36, v72, v73, v77, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v92, v98, v99, v100, v101, v102, v103, v104;
    bool v10;
    float v11, v13, v14, v16, v17, v21, v28, v29, v35, v37, v89, v90;
    struct s_14511ac10_36 *v23;
    struct s_14511ac10_37 *v24;
    struct s_14511ac10_35 *v53;
    struct s_1400f70b0_0 *v55;
    int32_t v56, v62, v65, v69;
    struct s_14511b990_1 *v58;
    struct s_14511b990_0 *v61;
    struct s_14511bad0_0 *v68;
    struct s_14511ac10_38 *v71;
    struct s_1400f70b0_0 *v78;
    uint8_t local_44d8[56];
    uint32_t local_44a0;
    uint32_t local_449c;
    uint128_t local_4498;
    uint128_t local_4488;
    uint128_t local_4478;
    uint128_t local_4468;
    uint128_t local_4458;
    uint8_t local_4448[28];
    uint128_t local_4428;
    uint8_t local_4418[128];
    uint8_t local_4398[60];
    uint8_t local_4328[564];
    uint8_t local_40e8[32];
    uint8_t local_40c8[16];

    __chkstk();
    sub_14025dd50(local_40c8, a2);
    v1 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v1 = *(uint128_t *)local_40c8;
    a1->f0x90_32 = *(uint32_u *)&g_14abbef44;
    a3->f0x4000_32 = 0;
    v2 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14a9ec940));
    if (__builtin_expect(!!(v2->f0x50_32 == (uint32_t)v2->f0x54_8 << 2), 1)) {
        return (uint64_t)v2;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_144e24670(v3);
    v5 = (struct s_14511ac10_33 *)sub_144f85630(v3);
    v6 = ((uint64_t)(sub_144eb3550(v3)));
    v7 = a2->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v7, v3, local_40c8) == 0), 0)) {
        v8 = 0;
    } else {
        v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_40c8 << 4));
    }
    v9 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((r13 & 0xffffffffffffff00) | v9) - 9) >= 3), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144dd09f0(v3) == 0), 1)) {
            v10 = v4 == 0;
            if (v10 || (*(uint8_t *)(v4 + 18) & 1) == 0) {
                v11 = *(float_u *)(g_1461685e8 + ((uint64_t)((uint32_t)sub_144eb3520(((void *)(v6 + 128)), 4) > 2000) << 2));
            } else {
                v12 = v_fmul32x4(v8, v8);
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                v14 = as_f32(rsqrtss(as_u32(v13)));
                v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
                v16 = as_f32((uint32_t)v15) * 5.0f;
                v11 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 < 80.0f), 0, 32), u128(0x42a0000042a00000, 0x42a0000042a00000), insert128(0x43160000, as_u32(f32_min_x86(150.0f, v16)), 0, 32)));
            }
            if (v5 == NULL) {
                v17 = v11;
            } else if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) == 0) {
                v17 = v11;
            } else {
                v18 = v_fmul32x4(v8, v8);
                v17 = as_f32((uint32_t)v_select32x4(insert128(0x43c80000, (uint32_t)-(int32_t)(400.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))), 0, 32), u128(0x42b4000042b40000, 0x42b4000042b40000), u128(0x4270000042700000, 0x4270000042700000)));
            }
            if (__builtin_expect(!!((uint8_t)(v9 - 13) < 2), 0)) {
                v19 = sub_140830b60(v3);
                v20 = v_fmul32x4(v8, v8);
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) * 1.5f / (as_f32((uint32_t)v19) + as_f32((uint32_t)v19));
                ((uint128_t (*)(FD_ANYARGS))sub_140ec32a0)(a2,   &v22);
                v17 = f32_max_x86(v17, v21 + as_f32((uint32_t)v22));
            }
            if (v10 || (*(uint8_t *)(v4 + 18) & 1) == 0) goto L_b14;
            v23 = (struct s_14511ac10_36 *)sub_144eb3640(a2->f0x9c_32);
            if (v23 == NULL) goto L_b14;
            v24 = (struct s_14511ac10_37 *)v23->f0x3e88_64;
            if (v24 == NULL || (int32_t)v24->f0x24_32 < 1) goto L_b14;
            v25 = ((char *)((void *)v24)) + 16;
            local_4478 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_4478, local_40c8);
            sub_14025e1e0(((struct s_14025e1e0_0 *)(v25)), local_4398, local_40c8);
            v26 = v_fsub32x4(*(uint128_t *)local_40c8, *(uint128_u *)local_4398);
            v27 = v_fmul32x4(v26, v26);
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v17 = f32_max_x86(v17, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)));
            goto L_b14;
        }
    }
    v30 = v_fmul32x4(v8, v8);
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = rsqrtps(v32);
    local_4428 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
    *(uint64_u *)local_4418 = 0x4020000040200000;
    *(uint64_u *)&local_4418[8] = 0x4020000040200000;
    sub_14025ded0(local_40c8, a2, ((void *)(&g_146384aa0)), &local_4428, ((uint64_t)(local_4418)), ((uint64_t)(&g_146384ab0)), 1);
    v11 = *(float_u *)local_40c8;
    v17 = v11;
L_b14:
    if (a2->f0xfa_8 <= 6 && (*(uint8_t *)&g_14763b890 != 0 || *(uint64_u *)&g_14ab760c8 == (uint64_t)a2)) {
        v34 = ((uint64_t)(sub_144e9dbe0(a2->f0x9c_32)));
        if (__builtin_expect(!!(v34 != 0 && (*(uint8_t *)(v34 + 98) & 0x20) != 0), 0)) {
            if ((uint8_t)sub_144ec3e20((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v34 + 96)) == 0) {
                v11 = f32_max_x86(v11, *(float_u *)&g_14763b87c);
            }
        }
    }
    *(uint32_u *)&local_4328[560] = 0;
    *(uint128_t *)&local_4398[16] = 0;
    *(uint64_u *)&local_4398[29] = 0;
    *(uint128_u *)&local_4398[40] = 0;
    *(uint32_u *)&local_4398[56] = 0;
    v35 = f32_max_x86(10.0f, v11);
    v36 = insert128(0x41200000, as_u32(v35), 0, 32);
    *(uint64_u *)local_40e8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_40e8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_40e8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_40e8[24] = 0xff7fffffff7fffff;
    *(ptr_u *)&local_4398[8] = a2;
    *(ptr_u *)local_4398 = a2;
    *(ptr_u *)&local_4398[16] = v5;
    if (v5 != NULL) {
        sub_14511b7e0(v5, ((struct s_1405e6910_32 *)(local_4328)));
    }
    v37 = f32_max_x86(10.0f, v17);
    sub_144f412b0(a2, local_40e8);
    ((void (*)(FD_ANYARGS))sub_14511b8d0)(local_4398, &local_449c, &local_44a0, v35,   &v38);
    v39 = (v38 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v38 == 0 && (uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        v39 = sub_144dd09f0(a2->f0x9c_32);
    }
    v40 = local_449c;
    v41 = local_44a0;
    *(uint8_t *)&local_4398[25] = v39;
    *(uint32_u *)&local_4398[44] = v40;
    *(uint32_u *)&local_4398[48] = v41;
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_4448);
    v42 = *(uint32_u *)&local_4448[8];
    *(uint32_u *)&local_4398[52] = *(uint32_u *)&local_4448[24];
    *(uint32_u *)&local_4398[56] = v42;
    *(float_u *)&local_4398[40] = v37;
    v43 = a2->f0xfa_8;
    if (v43 > 14) {
        v44 = 0;
    } else {
        v44 = *(uint8_t *)(g_1463f817d + v43);
    }
    *(uint8_t *)&local_4398[26] = v44;
    v45 = (uint64_t)v43 - 9;
    *(uint8_t *)&local_4398[27] = (uint8_t)(v43 - 13) < 2;
    v46 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v45 < 3), 0)) {
        v47 = ((uint64_t)v45 & 0xffffffffffffff00) | 1;
    } else {
        v47 = sub_144dd09f0(v46);
    }
    *(uint8_t *)&local_4398[28] = v47;
    *(uint8_t *)&local_4398[29] = (uint8_t)sub_144dd09f0(v46);
    *(uint8_t *)&local_4398[30] = (v43 & 0xfe) == 12;
    v48 = (void *)(v6 + 128);
    *(uint8_t *)&local_4398[31] = 0;
    if ((uint8_t)sub_144dd09e0(v48, 6) != 0) {
        v49 = 0;
    } else {
        v50 = sub_144dd09e0(v48, 7);
        v49 = (uint8_t)v50 ^ 1;
    }
    *(uint8_t *)&local_4398[32] = v49;
    v51 = sub_14025de50(a2->f0x30_8, v46);
    v52 = 1;
    if ((uint8_t)v51 == 0) {
        if ((uint8_t)sub_14511b840(a2->f0x30_8, a2->f0x9c_32, 14, 0) == 0) {
            v52 = (uint8_t)sub_14511b840(a2->f0x30_8, a2->f0x9c_32, 5, 0);
        }
    }
    *(uint8_t *)&local_4398[24] = v52;
    v53 = (struct s_14511ac10_35 *)sub_14511b740();
    if (v53 == NULL) {
        v54 = 0;
    } else {
        v54 = v53->f0xb_8;
    }
    *(uint8_t *)&local_4398[36] = v54;
    if (__builtin_expect(!!(v4 == 0 || (*(uint8_t *)(v4 + 23) & 8) == 0), 1)) {
        v55 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        local_4468 = *(uint128_t *)v1;
        v56 = (uint32_t)sub_144f8d270(v55, &local_4468, v36, local_40c8, 1024, 0);
        sub_14511ca10(((struct s_140014c20_0 *)(local_40c8)), ((struct s_140014c20_0 *)(local_44d8 + ((int64_t)v56 << 4) + 1040)), (int64_t)v56, ((uint64_t)(sub_14511d400)));
        *(uint32_u *)&local_4418[124] = 0;
        v2 = (struct s_14511ac10_32 *)sub_14025de20(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0 || v56 <= 0), 1)) {
            v57 = 0;
        } else {
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4398));
            v59 = (uint64_t)&local_40c8[8];
            v60 = 0;
            for (;;) {
                if (__builtin_expect(!!(*(float_u *)v59 > 10000.0f), 0)) {
                    v57 = 0;
                    break;
                }
                v61 = (struct s_14511b990_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v59 - 8) - 1780));
                v2 = (struct s_14511ac10_32 *)sub_14511b990(v61, v58);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    v62 = a3->f0x4000_32;
                    v2 = (struct s_14511ac10_32 *)(uint64_t)((int64_t)v62 << 4);
                    a3->f0x4000_32 = v62 + 1;
                    v63 = ((char *)((void *)a3)) + (uint64_t)v2;
                    *(ptr_u *)v63 = v61;
                    *(uint32_u *)(((char *)(v63)) + 8) = *(uint32_u *)(local_44d8 + (v60 << 4) + 1048);
                    *(uint32_u *)&local_4418[124] = 1;
                    *(uint32_u *)&local_4418[28] = v60;
                    v57 = 1;
                    break;
                }
                v60 = v60 + 1;
                if (__builtin_expect(!!((uint32_t)v56 == v60), 1)) {
                    v57 = 0;
                    break;
                }
                v59 = v59 + 16;
            }
        }
        if (v56 < 1) {
            return (uint64_t)v2;
        }
        v64 = 0;
        do {
            v65 = *(uint32_u *)&local_4418[124];
            if (__builtin_expect(!!(v65 != 0), 0)) {
                v2 = (struct s_14511ac10_32 *)(uint64_t)((int64_t)v65 << 2);
                v66 = 0;
                for (;;) {
                    if (v64 == *(uint32_u *)(local_44d8 + v66 + 220)) goto continue_b42;
                    v66 = v66 + 4;
                    if ((uint64_t)v2 == v66) break;
                }
            }
            v67 = (uint64_t)local_44d8 + (v64 << 4);
            v68 = (struct s_14511bad0_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v67 + 1040) - 1780));
            v2 = (struct s_14511ac10_32 *)sub_14511bad0(v68, ((struct s_14511bad0_1 *)(local_4398)));
            if ((uint8_t)(uint64_t)v2 != 0) goto continue_b42;
            v69 = a3->f0x4000_32;
            v2 = (struct s_14511ac10_32 *)(uint64_t)((int64_t)v69 << 4);
            a3->f0x4000_32 = v69 + 1;
            v70 = ((char *)((void *)a3)) + (uint64_t)v2;
            *(ptr_u *)v70 = v68;
            *(uint32_u *)(((char *)(v70)) + 8) = *(uint32_u *)(v67 + 1048);
            if (v57 == 23) break;
            v57 = v57 + 1;
        continue_b42:
            v64 = v64 + 1;
        } while (v64 != (uint32_t)v56);
    } else {
        v71 = (struct s_14511ac10_38 *)sub_144fe39f0(a2->f0x9c_32);
        if (v71 == NULL) {
            v72 = 0;
            v73 = 0;
        } else {
            v74 = ((uint64_t)(sub_1451a56d0(((struct class_146628a10 *)(v71->f0x78_64)))));
            if (v74 == 0) {
                v72 = 0;
                v73 = 0;
            } else {
                v72 = *(uint128_t *)(v74 + 640);
                v73 = *(uint128_t *)(v74 + 608);
            }
        }
        v75 = movemask32x4(v_fcmp_oeq32x4(v72, 0));
        v76 = ~(uint8_t)v75;
        if ((v76 & 7) == 0) {
            return ((uint64_t)v75 & 0xffffffffffffff00) | v76;
        }
        v77 = v_fsub32x4(v72, v73);
        v78 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        v79 = v_fmul32x4(v77, v77);
        v80 = v_shuffle32x4(v79, 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
        v84 = rsqrtps(v83);
        v85 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
        v88 = (uint32_t)v87;
        local_4458 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v77, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v85, v_fmul32x4(v86, v86)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86)), v73);
        v2 = (struct s_14511ac10_32 *)sub_144f8d270(v78, &local_4458, insert128(v87, as_u32(as_f32((uint32_t)v87) * 0.5f), 0, 32), local_40c8, 1024, 0);
        if ((int32_t)(uint64_t)v2 < 1) {
            return (uint64_t)v2;
        }
        v89 = *(float_u *)&local_4448[16];
        v90 = f32_fma(v89, v89, 1.0f);
        v91 = (uint64_t)(uint32_t)(uint64_t)v2 << 4;
        v92 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = 0;
        v94 = a3->f0x4000_32;
        v95 = 0;
        for (;;) {
            v96 = (uint64_t)local_44d8 + v93;
            v97 = (void *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v96 + 1040) - 1780));
            if (v97 == a2) goto continue_b79;
            local_4498 = *(uint128_t *)(((char *)(v97)) + 112);
            sub_144dc3790(&local_4498, &local_4488);
            v98 = local_4488;
            v99 = rcpps(v85);
            v100 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v98, v73), v77), 0, 0, 1, 2, 7);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = v_fsub32x4(v_fmuladd32x4(v77, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v85) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v92, v99, u128(0x3f8000003f800000, 0x3f8000003f800000)), v99, v99), v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73), v98);
            v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))) > v90)) {
                v105 = v94 + 1;
                v2 = (struct s_14511ac10_32 *)(uint64_t)((int64_t)(int32_t)v94 << 4);
                a3->f0x4000_32 = v105;
                v106 = ((char *)((void *)a3)) + (uint64_t)v2;
                *(ptr_u *)v106 = v97;
                *(uint32_u *)(((char *)(v106)) + 8) = *(uint32_u *)(v96 + 1048);
                if (v95 == 23) break;
                v94 = v105;
                v95 = v95 + 1;
                v97 = (void *)v2;
            }
        continue_b79:
            v93 = v93 + 16;
            if (v91 == v93) {
                v2 = (struct s_14511ac10_32 *)v97;
                break;
            }
        }
    }
    return (uint64_t)v2;
}

void *sub_14511b740(void)
{
    uint64_t v1;

    v1 = sub_14511b760();
    return (void *)(v1 != 0 ? v1 + 16 : v1);
}

uint64_t sub_14511b760(void)
{
    struct class_146354540 *v1;

    v1 = (struct class_146354540 *)sub_14511b790();
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(class_146354540__vf1(v1)));
}

uint64_t sub_14511b790(void)
{
    struct s_14511b790_32 *v1;

    v1 = (struct s_14511b790_32 *)sub_14511b7d0(*(uint32_u *)&g_14a1e8a1c);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 190)));
}

uint64_t sub_14511b7d0(uint32_t a1)
{
    if (a1 != 0) {
        return ((uint64_t)(sub_144f1f810(a1)));
    }
    return 0;
}

void sub_14511b7e0(struct s_144eb6c10_0 *a1, struct s_14511b7e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    int32_t v4;

    v1 = 0;
    for (;;) {
        if ((int32_t)v1 >= (int32_t)sub_144eb6c10(a1)) break;
        v2 = sub_144eb7050(a1, v1);
        if (v2 != 0) {
            v3 = *(uint128_u *)v2;
            v4 = a2->f0x230_32;
            a2->f0x230_32 = v4 + 1;
            *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v4 << 4)) = v3;
        }
        v1 = v1 + 1;
    }
    return;
}

int32_t sub_14511b840(uint8_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint64_t v4, v7;
    uint32_t v5, v6, v8;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    local_34 = 0;
    local_38 = 0;
    sub_144dc20d0(v1, &local_34, &local_38, a4);
    v2 = local_34;
    v3 = local_38;
    if (__builtin_expect(!!(v2 >= v3), 1)) {
        return 0;
    }
    v5 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    v4 = a3 >> 5;
    v6 = v2;
    do {
        v7 = sub_144eb7050(v1, v6);
        if (v7 == 0) break;
        if ((*(uint32_u *)(v7 + (v4 << 2) + 12) & v5) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v8 = v6 + 1;
        v6 = v8;
    } while ((uint32_t)v3 != v6);
    return 0;
}

void sub_14511b8d0(struct s_14511b8d0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14511c760_0 *v1;
    float v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    *(uint32_u *)a2 = a1->f0x2b8_32;
    *(uint32_u *)a3 = a1->f0x2c8_32;
    v1 = (struct s_14511c760_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x24_8 != 0) {
        return;
    }
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)a4), 3.4028235e38f)), 1)) {
        sub_14511c840(v1, a4, &local_14, &local_18);
    } else {
        sub_14511c760(v1, &local_14, &local_18);
    }
    v2 = as_f32(local_14);
    v3 = as_f32(local_18);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v2), 0x7f7fffff) | (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v3), 0xff7fffff)) & 1) == 0), 0)) {
        *(float_u *)a2 = f32_min_x86(v2, *(float_u *)a2);
        *(float_u *)a3 = f32_max_x86(v3, *(float_u *)a3);
    }
    return;
}

int8_t sub_14511b990(struct s_14511b990_0 *a1, struct s_14511b990_1 *a2)
{
    uint64_t v1, v2, v6, v8;
    uint128_t v3, v4;
    struct s_14511b990_32 *v5;
    void *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_14511c520(a2);
    v2 = *(uint64_u *)(a2->f0x0_64 + 1136);
    if (v2 != (uint64_t)class_1461f7650__vf142) {
        ((fn_t)v2)(a2, &local_88, (uint32_t)v1);
    } else {
        class_1461f7650__vf142((struct class_1461f7650 *)a2, &local_88, (uint8_t)v1);
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_78);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_38, local_78), local_88), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v5 = (struct s_14511b990_32 *)sub_144f85570(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    v6 = sub_144e24670(a2->f0x9c_32);
    if (v6 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) == 0) {
        return 0;
    }
    v7 = ((char *)((void *)v5)) + ((int64_t)(int16_t)v5->f0x118_16 << 3);
    if (*(uint16_u *)v7 == 0xffff || *(uint8_t *)(((char *)(v7)) + 6) == 0) {
        local_48 = local_78;
        v8 = sub_144eb6a20(((struct s_14000e2a0_36 *)(v6 + 1488)), &local_48, v5);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14511bad0(struct s_14511bad0_0 *a1, struct s_14511bad0_1 *a2)
{
    uint64_t rbp;
    struct s_14511bad0_32 *v1;
    uint64_t v2, v5, v26, v27, v33, v55, v57, v58, v59, v90;
    uint32_t v3, v21, v38, v62;
    struct s_14511bad0_38 *v4;
    uint8_t v6, v20, v23, v24, v25, v28, v29, v30, v60;
    struct s_14511bad0_41 *v7;
    float v8, v35, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v87, v89;
    struct s_14511bad0_42 *v9;
    void *v10, *v56;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v34, v36, v37, v50, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    struct s_14511bad0_39 *v18;
    struct s_14025df30_0 *v19;
    struct s_14511bad0_33 *v22;
    struct s_14511bad0_43 *v31;
    struct s_14511bad0_36 *v32, *v86;
    struct s_14511bad0_40 *v39;
    struct s_14511bad0_34 *v40;
    struct s_14511bad0_44 *v61;
    struct s_14511bad0_35 *v63;
    struct s_14511bad0_37 *v88;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[28];

    v1 = (struct s_14511bad0_32 *)a2->f0x0_64;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((void *)v1 == a1) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_14511c4e0(v3) == 0) {
        v4 = (struct s_14511bad0_38 *)sub_144f855e0(v3);
        if (__builtin_expect(!!(v4 == NULL || v4->f0x1e0_8 != 14), 0)) {
            return v2;
        }
        if ((uint8_t)sub_144f85650(v4->f0x40_32, v4->f0x1e2_8) == 0) {
            return v2;
        }
    }
    if (__builtin_expect(!!(a2->f0x1f_8 == 1), 0)) {
        v5 = sub_144ebbeb0(v1);
        v6 = v1->f0x31_8;
        if ((uint8_t)v5 != (uint8_t)sub_144ebbeb0(a1)) {
            if (((v6 ^ a1->f0x31_8) & 2) >> 1 != 0) {
                return v2;
            }
        }
    } else if ((a1->f0x34_8 & 1) == 0 && (a1->f0x31_8 & 2) == 0) {
        return v2;
    }
    if (a2->f0x1c_8 == 1) {
        if (__builtin_expect(!!(a2->f0x1d_8 == 0), 1)) {
            v7 = (struct s_14511bad0_41 *)sub_144dd1230(v3);
            if (v7 != NULL) {
                v8 = v7->f0x44_f32;
                if (v8 == 1.0f) {
                    return v2;
                }
            }
        }
        v9 = (struct s_14511bad0_42 *)a1->f0x20_64;
        if (v9 != NULL && (v9->f0x41c_8 & 8) != 0) {
            if ((uint8_t)sub_1415a8240(v3) == 0) {
                return v2;
            }
        }
    }
    local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_118, &local_e8);
    v10 = ((char *)((void *)a1)) + 112;
    local_128 = *(uint128_t *)v10;
    sub_144dc3790(&local_128, &local_148);
    v11 = local_e8;
    v12 = local_148;
    v13 = v_fsub32x4(v12, v11);
    v14 = v_fmul32x4(v13, v13);
    v15 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (25.0f > as_f32((uint32_t)v17)) {
        return 0;
    }
    if (a2->f0x18_8 == 1) {
        v18 = (struct s_14511bad0_39 *)sub_144eb34d0(v3);
        if (v18 != NULL && (v18->f0x10_8 & 0x10) != 0) {
            return v2;
        }
    }
    v19 = (struct s_14025df30_0 *)sub_144f80af0(v3);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = (uint8_t)sub_14025df30(v19, &local_148, -1.0f, 0);
        v21 = a1->f0x9c_32;
    } else {
        v21 = v3;
        v20 = 0;
    }
    v22 = (struct s_14511bad0_33 *)sub_144dd1230(v21);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = v22->f0x10_8;
        v23 = v24;
        if ((v24 & 1) != 0) {
            v25 = 0;
        } else {
            v26 = *(uint64_u *)(a1->f0x0_64 + 1152);
            if (v26 != (uint64_t)class_1461f7650__vf144) {
                v27 = ((fn_t)v26)(a1, 1);
            } else {
                v27 = class_1461f7650__vf144((struct class_1461f7650 *)a1, 1);
            }
            v25 = (uint8_t)v27 ^ 1;
        }
        v20 = v20 | v25;
    }
    v28 = a1->f0xfa_8;
    v29 = a2->f0x1a_8;
    v30 = ((uint8_t)((uint32_t)0x718d >> (v28 & 0x1f)) & (v28 < 15)) | v20;
    if (__builtin_expect(!!(v29 != v30), 0)) {
        if (v29 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1, 0x718d)   != 0) {
                return v2;
            }
        }
        if (v30 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
                return v2;
            }
        }
    }
    if (__builtin_expect(!!(a2->f0x1b_8 == 1), 0)) {
        if ((uint8_t)(a1->f0xfa_8 - 12) <= 2) {
            if ((uint8_t)sub_14138ba40(a1, v1) != 0) {
                return v2;
            }
            v31 = (struct s_14511bad0_43 *)sub_140830a60(a1->f0x9c_32);
            if (v31 != NULL) {
                if (((uint64_t)(sub_140830ac0(v31->f0xb0_32))) != (uint64_t)a1) {
                    if (((uint64_t)(sub_140830a50(v31->f0x8_64))) != (uint64_t)a1) {
                        return v2;
                    }
                }
            }
        }
        v32 = (struct s_14511bad0_36 *)a2->f0x10_64;
        if (v32 != NULL) {
            local_f8 = local_148;
            v33 = sub_1454b7740(v32, &local_f8, 0, 34, 0x7f7fffff);
            if ((int32_t)v33 >= 0) {
                v34 = *(uint128_u *)sub_144eb7050(((void *)(a2->f0x10_64)), (uint32_t)v33);
                v35 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 66))(a1)) + 25.0f;
                v36 = v_fsub32x4(v34, v12);
                v37 = v_fmul32x4(v36, v36);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > v35 * v35) {
                    return v2;
                }
            }
        }
    }
    if (((v23 | ~(v30 & a2->f0x1c_8)) & 1) == 0) {
        return v2;
    }
    if (v20 == 0 && a2->f0x1a_8 == 1) {
        if ((uint8_t)(a1->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(a1->f0x9c_32) == 0) goto L_b19;
        }
        v38 = v1->f0x9c_32;
        v39 = (struct s_14511bad0_40 *)sub_144e24670(v38);
        if (v39 != NULL && (v39->f0x10_8 & 0x40) == 0) {
            if ((uint8_t)sub_14511b840(v1->f0x30_8, v38, 13, 1) == 0) {
                return v2;
            }
        }
    }
L_b19:
    if (__builtin_expect(!!(a2->f0x20_8 == 1), 1)) {
        v40 = (struct s_14511bad0_34 *)sub_144f855e0(a1->f0x9c_32);
        if (v40 != NULL && (v40->f0x11_8 & 8) != 0) {
            return v2;
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_d8);
    v41 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
    v42 = v41 + *(float_u *)&local_d8[24];
    v43 = v41 + *(float_u *)&local_d8[8];
    v44 = a2->f0x2c_f32;
    v45 = v44 + -2.0f;
    local_17c = as_u32(v45);
    v46 = a2->f0x30_f32;
    v47 = v46 + 2.0f;
    local_180 = as_u32(v47);
    if (__builtin_expect(!!(a2->f0x19_8 == 1), 0)) {
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v49 = as_f32(rsqrtss(as_u32(v48)));
        v50 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32);
        v51 = a2->f0x28_f32;
        v52 = v51 + -5.0f;
        if (__builtin_expect(!!(!(v52 >= 1e-6f)), 0)) {
            v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v51 <= as_f32((uint32_t)v50)), u128(0x4040000040400000, 0x4040000040400000), u128(0x4000000040000000, 0x4000000040000000)));
        } else {
            v54 = (as_f32((uint32_t)v50) + -5.0f) / v52;
            v53 = as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), u128(0x4000000040000000, 0x4000000040000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54) + 2.0f), 0, 32)));
        }
        v45 = v44 - v53;
        v47 = v53 + v46;
    } else if (a2->f0x10_64 != 0) {
        local_138 = *(uint128_t *)v10;
        sub_144dc3790(&local_138, local_108);
        sub_14511c5f0(((struct s_14511c5f0_0 *)(a2)), local_108, &local_17c, &local_180);
        v45 = as_f32(local_17c);
        v47 = as_f32(local_180);
    }
    if (v45 > v42 || v43 > v47) {
        return v2;
    }
    v55 = sub_14511c520(v1);
    v56 = (void *)v1->f0x0_64;
    v57 = (uint32_t)v55;
    v58 = *(uint64_u *)(((char *)(v56)) + 1136);
    if (v58 != (uint64_t)class_1461f7650__vf142) {
        ((fn_t)v58)(v1, &local_178, v57);
        v56 = (void *)v1->f0x0_64;
    } else {
        class_1461f7650__vf142((struct class_1461f7650 *)v1, &local_178, (uint8_t)v55);
    }
    v59 = *(uint64_u *)(((char *)(v56)) + 1104);
    v60 = (uint8_t)v55 ^ 1;
    v2 = (v57 & 0xffffffffffffff00) | v60;
    if (v59 != (uint64_t)class_1461f7650__vf138) {
        ((fn_t)v59)(v1, &local_168, v60);
    } else {
        class_1461f7650__vf138((struct class_1461f7650 *)v1, &local_168, v60);
    }
    if (__builtin_expect(!!((uint8_t)(v1->f0xfa_8 - 12) < 3), 0)) {
        v61 = (struct s_14511bad0_44 *)sub_140c45dd0(v1);
        if (v61 != NULL && (v61->f0xc_8 & 1) != 0) {
            sub_1417446b0(((struct s_1400016d0_33 *)(v61->f0x0_64)), v61->f0x2b4_8, &local_158);
            local_178 = local_158;
            sub_140c42c30(((struct s_1400016d0_33 *)(v61->f0x0_64)), v61->f0x2b4_8, ((struct s_140005a50_0 *)(&local_158)));
            local_168 = local_158;
        }
    }
    v62 = a1->f0x9c_32;
    v63 = (struct s_14511bad0_35 *)sub_144eb34d0(v62);
    if (v63 != NULL && (v63->f0x10_8 & 2) != 0) {
        v64 = rsqrtps(v17);
        v65 = local_178;
        v66 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, v65), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64)), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))), 0)) {
            v2 = (v57 & 0xffffffffffffff00) | 1;
            v68 = v_fadd32x4(v12, v_fmuladd32x4(v65, u128(0x4170000041700000, 0x4170000041700000), v_fneg32x4(v11)));
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = rsqrtps(v71);
            v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
            v74 = v_fmul32x4(v73, v65);
            v75 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7)), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_shuffle32x4(v65, v65, 1, 2, 4, 7))));
            v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v77 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v78 = v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v79 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78);
            v80 = rsqrtps(v79);
            v81 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79);
            v82 = v_fmul32x4(v77, v77);
            v83 = v_fmuladd32x4(v_fmul32x4(v82, v82), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v84 = v_select32x4(v77, v_fmuladd32x4(v_fneg32x4(v83), v81, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v83, v81));
            v85 = v_select32x4(v_shuffle64x2(v75, v75, 1, 3), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (f32_max_x86(as_f32((uint32_t)(v85 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v85)) > 0.7853982f) {
                return v2;
            }
        }
    }
    v86 = (struct s_14511bad0_36 *)a2->f0x10_64;
    if (v86 == NULL) {
        v87 = a2->f0x28_f32;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v17) > v87 * v87);
    }
    if ((uint8_t)sub_144eb5740(v86->f0x0_16, v86->f0x8_16) == 0) {
        v87 = a2->f0x28_f32;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v17) > v87 * v87);
    }
    v88 = (struct s_14511bad0_37 *)sub_144f85570(v62);
    if (__builtin_expect(!!(v88 != NULL), 0)) {
        if ((uint8_t)sub_144eb5740(v88->f0x0_16, v88->f0x8_16) != 0) {
            v89 = a2->f0x28_f32;
            if (as_f32((uint32_t)v17) > v89 * v89) {
                v90 = sub_14511c6f0(v86, v88);
                return ((uint64_t)(uint32_t)v90 & 0xffffffffffffff00) | ((uint8_t)v90 ^ 1);
            }
            return 0;
        }
    }
    v87 = a2->f0x28_f32;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v17) > v87 * v87);
}

void *class_1461f7650__vf142(struct class_1461f7650 *self, void *a2, uint8_t a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 80);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

int8_t sub_14511c4e0(uint32_t a1)
{
    if ((a1 & 0x3e0000) != 0x40000 || *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 6) << 1)) == 0xffff) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbe000 + 96) != 0;
}

int8_t sub_14511c520(struct s_14511c520_0 *a1)
{
    uint8_t v1, v5;
    uint64_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_14;

    v1 = a1->f0x30_8;
    v2 = sub_144dd12a0(v1, a1->f0x9c_32, &local_14);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8);
        v3 = *(uint128_t *)(v2 + ((uint64_t)local_14 << 4));
    }
    v4 = v_fmul32x4(v3, v3);
    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, v3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v5 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v5;
}

void sub_14511c5f0(struct s_14511c5f0_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v11, v12, v13, v14, v15, v16;
    uint128_t v2, v7, v8, v9;
    void *v3, *v19;
    float v4, v10, v17, v18, v21, v22;
    uint32_t v5, v20;
    uint64_t v6;

    *(uint32_u *)a3 = a1->f0x2b8_32;
    *(uint32_u *)a4 = a1->f0x2c8_32;
    if (__builtin_expect(!!(a1->f0x24_8 != 0), 0)) {
        return;
    }
    v1 = a1->f0x2a0_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = ((char *)((void *)a1)) + 112;
    v4 = 400.0f;
    v5 = 0xffffffff;
    v6 = 0;
    do {
        v7 = v_fsub32x4(v2, *(uint128_u *)v3);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = v4 > v10 ? (uint32_t)v6 : v5;
        v6 = v6 + 1;
        v3 = ((char *)(v3)) + 16;
        v4 = f32_min_x86(v10, v4);
        v5 = v11;
    } while ((uint64_t)v1 != v6);
    if (__builtin_expect(!!(v11 == -1), 1)) {
        return;
    }
    v12 = v11 > 1 ? v11 : 1;
    v13 = v1 - 1;
    v14 = v11 + 1;
    v15 = v12 - 1;
    v16 = v14 >= v13 ? v13 : v14;
    if (__builtin_expect(!!(v15 > v16), 0)) {
        v17 = 3.4028235e38f;
        v18 = -3.4028235e38f;
    } else {
        v19 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)v15 << 4) + 120;
        v20 = v16 - v12 + 2;
        v17 = 3.4028235e38f;
        v21 = -3.4028235e38f;
        do {
            v22 = *(float_u *)v19;
            v17 = f32_min_x86(v22, v17);
            v21 = f32_max_x86(v22, v21);
            v19 = ((char *)(v19)) + 16;
            v20 = v20 - 1;
        } while (v20 != 0);
        v18 = v21;
    }
    *(float_u *)a3 = v17;
    *(float_u *)a4 = f32_max_x86(v18, *(float_u *)a4);
    return;
}

int32_t sub_14511c6f0(struct s_14511c6f0_0 *a1, struct s_14511c6f0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    if (v1 >= 1) {
        v2 = (uint64_t)(uint32_t)v1 - 1;
        for (;;) {
            v3 = sub_144eb6bb0(a2, a1, 0, 0);
            v4 = v2 - 1;
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v2 == 0) {
                return v3;
            }
            a1 = ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 8));
            v2 = v4;
        }
    }
    return 0;
}

void sub_14511c760(struct s_14511c760_0 *a1, void *a2, void *a3)
{
    float v1, v5, v7;
    bool v2;
    uint64_t v3;
    uint32_t v4, v8;
    struct s_14511c760_32 *v6;

    *(uint32_u *)a2 = 0x7f7fffff;
    *(uint32_u *)a3 = 0xff7fffff;
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return;
    }
    v1 = a1->f0x124_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (!f32_lessgreater(v1, 3.4028235e38f) && !v2) {
        a1->f0x128_32 = 0xff7fffff;
        v3 = sub_144eb6c10(a1);
        v1 = a1->f0x124_f32;
        if ((int32_t)v3 >= 1) {
            v4 = 0;
            v5 = a1->f0x128_f32;
            do {
                v6 = (struct s_14511c760_32 *)sub_144eb7050(a1, v4);
                if (v6 != NULL) {
                    v7 = v6->f0x8_f32;
                    v1 = f32_min_x86(v7, v1);
                    v5 = f32_max_x86(v7, v5);
                    a1->f0x124_f32 = v1;
                    a1->f0x128_f32 = v5;
                }
                v8 = v4 + 1;
                v4 = v8;
            } while ((uint32_t)v3 != v4);
        }
    }
    *(float_u *)a2 = v1;
    *(uint32_u *)a3 = a1->f0x128_32;
    return;
}

void sub_14511c840(struct s_14511c840_0 *a1, float a2, void *a3, void *a4)
{
    uint128_t xmm7;
    uint64_t v1, v6, v7;
    int32_t v2;
    struct s_14511c840_32 *v3;
    float v4, v8, v10, v15, v16;
    uint32_t v5;
    struct s_14511c840_33 *v9;
    uint128_t v11, v12, v13, v14;

    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return;
    }
    v1 = sub_144eb6c10(a1);
    v2 = (int16_t)a1->f0x118_16;
    if ((int32_t)v1 <= v2) {
        return;
    }
    v3 = (struct s_14511c840_32 *)sub_144eb7050(a1, (uint32_t)v2);
    if (v3 != NULL) {
        v4 = v3->f0x8_f32;
        *(float_u *)a3 = f32_min_x86(v4, *(float_u *)a3);
        *(float_u *)a4 = f32_max_x86(v4, *(float_u *)a4);
        xmm7 = *(uint128_u *)v3;
    }
    if (0.0f >= a2) {
        return;
    }
    v5 = v2 + 1;
    if (v5 == (uint32_t)v1) {
        return;
    }
    v6 = 2 - (uint32_t)v1;
    v7 = v5;
    v8 = 0.0f;
    for (;;) {
        v9 = (struct s_14511c840_33 *)sub_144eb7050(a1, (uint32_t)v7);
        if (v9 != NULL) {
            v10 = v9->f0x8_f32;
            *(float_u *)a3 = f32_min_x86(v10, *(float_u *)a3);
            *(float_u *)a4 = f32_max_x86(v10, *(float_u *)a4);
            v11 = *(uint128_u *)v9;
            if ((int32_t)v7 > v2) {
                v12 = v_fsub32x4(v11, xmm7);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                v8 = v8 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15));
            }
            xmm7 = v11;
        }
        if (v8 >= a2) break;
        if (__builtin_expect(!!((uint32_t)(v6 + v7) != 1), 0)) {
            v7 = (uint32_t)v7 + 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14511ca10(struct s_14511d400_0 *a1, struct s_14511d400_0 *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v8, v16, v20, v25, v26, v27, v32, v44, v46, v53, v56;
    void *v2, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v35, *v36, *v37, *v48;
    struct s_14511d400_0 *v3, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v24, *v49, *v50, *v52, *v54,
        *v55, *v57;
    int64_t v4, v28, v29, v30, v31, v33, v34, v39, v40, v41, v42, v43, v45, v47;
    uint128_t v38;
    bool v51;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            *(uint64_u *)&local_78[24] = a3;
            *(ptr_u *)&local_78[32] = a2;
            do {
                v2 = ((char *)((void *)a2)) - 16;
                *(ptr_u *)&local_78[16] = a2;
                v3 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5 << 4)));
                v4 = (int64_t)((uint64_t)v2 - (uint64_t)a1) >> 4;
                if (__builtin_expect(!!(v4 < 41), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, a1)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v2, v3)   == 0) {
                        a2 = v3;
                    } else {
                        *(uint128_t *)local_78 = *(uint128_u *)v2;
                        *(uint128_u *)v2 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_t *)local_78;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, a1)   == 0) {
                            a2 = v3;
                        } else {
                            *(uint128_t *)local_78 = *(uint128_u *)v3;
                            *(uint128_u *)v3 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                            a2 = v3;
                        }
                    }
                } else {
                    *(ptr_u *)&local_78[40] = v2;
                    v5 = (uint64_t)(v4 + 1) >> 3;
                    v6 = v5 << 4;
                    v7 = ((char *)((void *)a1)) + v6;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v7, a1)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v7;
                        *(uint128_u *)v7 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                    v8 = v5 << 5;
                    v9 = ((char *)((void *)a1)) + v8;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v9, v7)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v9;
                        *(uint128_u *)v9 = *(uint128_u *)v7;
                        *(uint128_u *)v7 = *(uint128_t *)local_78;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v7, a1)   != 0) {
                            *(uint128_t *)local_78 = *(uint128_u *)v7;
                            *(uint128_u *)v7 = *(uint128_u *)a1;
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                        }
                    }
                    v10 = ((char *)((void *)v3)) - v6;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, v10)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v10;
                        *(uint128_u *)v10 = *(uint128_t *)local_78;
                    }
                    v11 = ((char *)((void *)v3)) + v6;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v11, v3)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_t *)local_78;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, v10)   != 0) {
                            *(uint128_t *)local_78 = *(uint128_u *)v3;
                            *(uint128_u *)v3 = *(uint128_u *)v10;
                            *(uint128_u *)v10 = *(uint128_t *)local_78;
                        }
                    }
                    v12 = *(ptr_u *)&local_78[40];
                    v13 = ((char *)(v12)) + (-v5 << 4);
                    v14 = ((char *)(v12)) - v8;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v13, v14)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = *(uint128_u *)v14;
                        *(uint128_u *)v14 = *(uint128_t *)local_78;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v12, v13)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v12;
                        *(uint128_u *)v12 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = *(uint128_t *)local_78;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v13, v14)   != 0) {
                            *(uint128_t *)local_78 = *(uint128_u *)v13;
                            *(uint128_u *)v13 = *(uint128_u *)v14;
                            *(uint128_u *)v14 = *(uint128_t *)local_78;
                        }
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, v7)   != 0) {
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_u *)v7;
                        *(uint128_u *)v7 = *(uint128_t *)local_78;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v13, v3)   == 0) {
                        a2 = v3;
                    } else {
                        *(uint128_t *)local_78 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = *(uint128_u *)v3;
                        *(uint128_u *)v3 = *(uint128_t *)local_78;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, v7)   == 0) {
                            a2 = v3;
                        } else {
                            *(uint128_t *)local_78 = *(uint128_u *)v3;
                            *(uint128_u *)v3 = *(uint128_u *)v7;
                            *(uint128_u *)v7 = *(uint128_t *)local_78;
                            a2 = v3;
                        }
                    }
                }
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v15 = ((struct s_140014c20_0 *)(((char *)((void *)a2)) - 16));
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v15, a2)   != 0) break;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v15)   != 0) break;
                    a2 = v15;
                }
                v16 = *(uint64_u *)&local_78[16];
                v17 = ((struct s_140014c20_0 *)(((char *)((void *)v3)) + 16));
                while ((uint64_t)v17 < v16) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v17, a2)   != 0) break;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v17)   != 0) break;
                    v17 = ((struct s_140014c20_0 *)(((char *)((void *)v17)) + 16));
                }
                v18 = v17;
                v19 = a2;
                for (;;) {
                    if ((uint64_t)v17 < v16) {
                        if (__builtin_expect(!!(a4 != (uint64_t)sub_14511d400), 0)) {
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v17)   != 0) {
                                v16 = *(uint64_u *)&local_78[16];
                                v17 = ((struct s_140014c20_0 *)(((char *)((void *)v17)) + 16));
                                continue;
                            }
                            v20 = ((fn_t)a4)(v17, a2);
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_14511d400(a2, v17) != 0), 1)) {
                                v17 = ((struct s_140014c20_0 *)(((char *)((void *)v17)) + 16));
                                continue;
                            }
                            v20 = sub_14511d400(v17, a2);
                        }
                        if ((uint8_t)v20 == 0) {
                            if (v17 == v18) {
                                v18 = ((struct s_140014c20_0 *)(((char *)((void *)v18)) + 16));
                                v16 = *(uint64_u *)&local_78[16];
                            } else {
                                *(uint128_t *)local_78 = *(uint128_u *)v18;
                                *(uint128_u *)v18 = *(uint128_u *)v17;
                                *(uint128_u *)v17 = *(uint128_t *)local_78;
                                v18 = ((struct s_140014c20_0 *)(((char *)((void *)v18)) + 16));
                                v16 = *(uint64_u *)&local_78[16];
                            }
                            v17 = ((struct s_140014c20_0 *)(((char *)((void *)v17)) + 16));
                            continue;
                        }
                    }
                    if ((uint64_t)v19 <= (uint64_t)a1) {
                        v21 = v19;
                    } else {
                        v21 = ((struct s_140014c20_0 *)(((char *)((void *)v19)) - 16));
                        for (;;) {
                            v22 = ((struct s_140014c20_0 *)(((char *)((void *)v21)) + 16));
                            if (a4 != (uint64_t)sub_14511d400) {
                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v21, a2)   != 0) goto continue_b56;
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a2, v21)   != 0), 1)) {
                                    v21 = v22;
                                    goto L_b60;
                                }
                            } else {
                                if ((uint8_t)sub_14511d400(v21, a2) != 0) goto continue_b56;
                                if ((uint8_t)sub_14511d400(a2, v21) != 0) {
                                    v21 = v19;
                                    goto L_b60;
                                }
                            }
                            v23 = ((struct s_140014c20_0 *)(((char *)((void *)a2)) - 16));
                            if (v22 != a2) {
                                *(uint128_t *)local_78 = *(uint128_u *)v23;
                                *(uint128_u *)v23 = *(uint128_u *)v21;
                                *(uint128_u *)v21 = *(uint128_t *)local_78;
                            }
                            a2 = v23;
                        continue_b56:
                            if ((uint64_t)v21 > (uint64_t)a1) {
                                v21 = ((struct s_140014c20_0 *)(((char *)((void *)v21)) - 16));
                                v19 = ((struct s_140014c20_0 *)(((char *)((void *)v19)) - 16));
                            } else {
                                break;
                            }
                        }
                    }
                L_b60:
                    if ((uint64_t)v17 == *(uint64_u *)&local_78[16] && v21 == a1) break;
                    if (v21 == a1) {
                        if (v18 != v17) {
                            *(uint128_t *)local_78 = *(uint128_u *)a2;
                            *(uint128_u *)a2 = *(uint128_u *)v18;
                            *(uint128_u *)v18 = *(uint128_t *)local_78;
                        }
                        v16 = *(uint64_u *)&local_78[16];
                        *(uint128_t *)local_78 = *(uint128_u *)a2;
                        *(uint128_u *)a2 = *(uint128_u *)v17;
                        *(uint128_u *)v17 = *(uint128_t *)local_78;
                        v17 = ((struct s_140014c20_0 *)(((char *)((void *)v17)) + 16));
                        a2 = ((struct s_140014c20_0 *)(((char *)((void *)a2)) + 16));
                        v18 = ((struct s_140014c20_0 *)(((char *)((void *)v18)) + 16));
                        v19 = a1;
                    } else {
                        v19 = ((struct s_140014c20_0 *)(((char *)((void *)v21)) - 16));
                        if ((uint64_t)v17 == *(uint64_u *)&local_78[16]) {
                            v24 = ((struct s_140014c20_0 *)(((char *)((void *)a2)) - 16));
                            if (__builtin_expect(!!(v21 != a2), 1)) {
                                *(uint128_t *)local_78 = *(uint128_u *)v19;
                                *(uint128_u *)v19 = *(uint128_u *)v24;
                                *(uint128_u *)v24 = *(uint128_t *)local_78;
                            }
                            v16 = *(uint64_u *)&local_78[16];
                            *(uint128_t *)local_78 = *(uint128_u *)v24;
                            v18 = ((struct s_140014c20_0 *)(((char *)((void *)v18)) - 16));
                            *(uint128_u *)v24 = *(uint128_u *)v18;
                            *(uint128_u *)v18 = *(uint128_t *)local_78;
                            a2 = v24;
                        } else {
                            v16 = *(uint64_u *)&local_78[16];
                            *(uint128_t *)local_78 = *(uint128_u *)v17;
                            *(uint128_u *)v17 = *(uint128_u *)v19;
                            *(uint128_u *)v19 = *(uint128_t *)local_78;
                            v17 = ((struct s_140014c20_0 *)(((char *)((void *)v17)) + 16));
                        }
                    }
                }
                v25 = *(uint64_u *)&local_78[24];
                v26 = (v25 >> 2) + (v25 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_78[32] - (uint64_t)v18)) {
                    sub_14511ca10(a1, a2, v26, a4);
                    a2 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_78[16]));
                    a1 = v18;
                } else {
                    sub_14511ca10(v18, ((struct s_140014c20_0 *)(*(uint64_u *)&local_78[16])), v26, a4);
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
                *(ptr_u *)&local_78[32] = a2;
                *(uint64_u *)&local_78[24] = v26;
            } while (v26 != 0);
        }
        *(ptr_u *)&local_78[16] = a2;
        *(uint64_u *)&local_78[24] = v1 >> 5;
        v27 = (v1 >> 4) - 1;
        *(uint64_u *)&local_78[32] = v27;
        v28 = v27 >> 1;
        *(ptr_u *)&local_78[40] = ((char *)((void *)a1)) + (v27 << 4);
        *(ptr_u *)&local_78[48] = ((char *)((void *)a1)) + (v28 << 4);
        do {
            v29 = *(uint64_u *)&local_78[24];
            v30 = v29 - 1;
            *(uint64_u *)&local_78[24] = v30;
            *(uint128_t *)local_78 = *(uint128_u *)(((char *)((void *)a1)) + (v30 << 4));
            if (v29 <= v28) {
                v31 = *(uint64_u *)&local_78[24];
                do {
                    v32 = v31 << 1;
                    v33 = v32 + 2;
                    v30 = v32 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(((char *)((void *)a1)) + (v33 << 4), ((char *)((void *)a1)) + (v30 << 4))   == 0) {
                        v30 = v33;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v31 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v30 << 4));
                    v31 = v30;
                } while (v31 < v28);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v30 == v28) {
                v30 = *(uint64_u *)&local_78[32];
                *(uint128_u *)*(uint64_u *)&local_78[48] = *(uint128_u *)*(uint64_u *)&local_78[40];
            }
            if (__builtin_expect(!!(v30 >= v29), 0)) {
                for (;;) {
                    v34 = (v30 - 1) >> 1;
                    v35 = ((char *)((void *)a1)) + (v34 << 4);
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v35, local_78)   == 0) break;
                    *(uint128_u *)(((char *)((void *)a1)) + (v30 << 4)) = *(uint128_u *)v35;
                    if (v34 < v29) {
                        v30 = v34;
                        goto continue_b107;
                    }
                    v30 = v34;
                }
            }
        continue_b107:
            *(uint128_u *)(((char *)((void *)a1)) + (v30 << 4)) = *(uint128_t *)local_78;
        } while (v29 > 1);
        v36 = *(ptr_u *)&local_78[16];
        if (__builtin_expect(!!((int64_t)((uint64_t)v36 - (uint64_t)a1) < 17), 1)) {
            return;
        }
        do {
            v37 = ((char *)(v36)) - 16;
            v38 = *(uint128_u *)v37;
            *(ptr_u *)&local_78[16] = v37;
            v39 = (uint64_t)v37 - (uint64_t)a1;
            v40 = (v39 >> 4) - 1;
            v41 = v40 >> 1;
            *(uint128_t *)local_78 = v38;
            *(uint128_u *)v37 = *(uint128_u *)a1;
            if (__builtin_expect(!!(v41 < 1), 0)) {
                v42 = 0;
            } else {
                v43 = 0;
                do {
                    v44 = v43 << 1;
                    v45 = v44 + 2;
                    v42 = v44 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(((char *)((void *)a1)) + (v45 << 4), ((char *)((void *)a1)) + (v42 << 4))   == 0) {
                        v42 = v45;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v43 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v42 << 4));
                    v43 = v42;
                } while (v43 < v41);
            }
            if (((uint8_t)v39 & 0x10) == 0 && v42 == v41) {
                *(uint128_u *)(((char *)((void *)a1)) + (v41 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v40 << 4));
                v42 = v40;
            }
            if (v42 < 1) goto continue_b124;
            for (;;) {
                v46 = v42 - 1;
                v47 = v46 >> 1;
                v48 = ((char *)((void *)a1)) + (v47 << 4);
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v48, local_78)   == 0) break;
                *(uint128_u *)(((char *)((void *)a1)) + (v42 << 4)) = *(uint128_u *)v48;
                if (__builtin_expect(!!(v46 <= 1), 0)) {
                    v42 = 0;
                    break;
                }
                v42 = v47;
            }
        continue_b124:
            v36 = *(ptr_u *)&local_78[16];
            *(uint128_u *)(((char *)((void *)a1)) + (v42 << 4)) = *(uint128_t *)local_78;
        } while (v39 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v49 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 16));
    if (v49 == a2) {
        return;
    }
    v50 = a1;
    do {
        *(uint128_t *)local_78 = *(uint128_u *)v49;
        v51 = a4 != (uint64_t)sub_14511d400;
        if (v51) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_78, a1)   != 0), 1)) {
                sub_14503ae80(a1, v49, ((char *)((void *)v50)) + 32);
                v52 = a1;
                goto continue_b12;
            }
            v52 = ((struct s_140014c20_0 *)(((char *)((void *)v49)) - 16));
            v53 = ((fn_t)a4)(local_78, v52);
        } else {
            if ((uint8_t)sub_14511d400(((struct s_140014c20_0 *)(local_78)), a1) != 0) {
                sub_14503ae80(a1, v49, ((char *)((void *)v50)) + 32);
                v52 = a1;
                goto continue_b12;
            }
            v52 = ((struct s_140014c20_0 *)(((char *)((void *)v49)) - 16));
            v53 = sub_14511d400(((struct s_140014c20_0 *)(local_78)), v52);
        }
        if ((uint8_t)v53 == 0) {
            v52 = v49;
            goto continue_b12;
        }
        v54 = v49;
        for (;;) {
            v55 = ((struct s_140014c20_0 *)(((char *)((void *)v52)) - 16));
            *(uint128_u *)v54 = *(uint128_u *)v52;
            if (__builtin_expect(!!(v51), 0)) {
                v56 = ((fn_t)a4)(local_78, v55);
            } else {
                v56 = sub_14511d400(((struct s_140014c20_0 *)(local_78)), v55);
            }
            if ((uint8_t)v56 != 0) {
                v54 = v52;
                v52 = v55;
            } else {
                break;
            }
        }
    continue_b12:
        v57 = ((struct s_140014c20_0 *)(((char *)((void *)v49)) + 16));
        *(uint128_u *)v52 = *(uint128_t *)local_78;
        v50 = v49;
        v49 = v57;
    } while (v49 != a2);
    return;
}

int8_t sub_14511d400(struct s_14511d400_0 *a1, struct s_14511d400_1 *a2)
{
    return a1->f0x8_32 < a2->f0x8_32;
}

void sub_14511d410(struct s_14511d410_0 *a1, struct s_14511d410_0 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v7, v8, v14, v20, v29, v45, v46, v53, v65, v68, v73, v79;
    void *v2, *v6, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v17, *v18, *v19, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v30, *v31, *v38, *v40, *v41, *v42, *v43, *v44, *v50, *v55, *v56, *v60,
        *v61, *v62, *v63, *v64, *v66, *v75, *v76, *v77, *v78, *v81, *v82, *v83;
    struct s_14511d410_0 *v5, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v84, *v85, *v86, *v87, *v88;
    int64_t v47, v48, v49, v51, v52, v54, v59, v67, v69, v70, v71, v72, v74, v80;
    struct s_14511d410_32 *v57;
    struct s_14511d410_33 *v58;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 791), 0)) {
        if ((int64_t)a3 >= 1) {
            *(ptr_u *)&local_78[32] = a2;
            do {
                v2 = ((char *)((void *)a2)) - 24;
                *(ptr_u *)&local_78[24] = a2;
                v3 = (uint64_t)v2 - (uint64_t)a1;
                v4 = (((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v5 = ((struct s_140001830_35 *)(((char *)((void *)a1)) + v4 * 24));
                *(uint64_u *)&local_78[48] = v4 * 3;
                if (__builtin_expect(!!((int64_t)v3 < 961), 0)) {
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(a1))) != 0) {
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v5->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v5 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v2)), ((struct s_14511e080_0 *)(v5))) != 0) {
                        v6 = ((char *)((void *)a2)) - 8;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v6;
                        *(uint128_t *)local_78 = *(uint128_u *)v2;
                        *(uint64_u *)v6 = v5->f0x10_64;
                        *(uint128_u *)v2 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v5 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(a1))) != 0) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v5->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v5 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                        }
                    }
                } else {
                    v7 = ((v3 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v8 = v7 * 24;
                    v9 = ((char *)((void *)a1)) + v8;
                    if (__builtin_expect(!!((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v9)), ((struct s_14511e080_0 *)(a1))) != 0), 1)) {
                        v10 = ((char *)(v9)) + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v10;
                        *(uint128_t *)local_78 = *(uint128_u *)v9;
                        *(uint64_u *)v10 = a1->f0x10_64;
                        *(uint128_u *)v9 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                    v11 = ((char *)((void *)a1)) + v7 * 48;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v11)), ((struct s_14511e080_0 *)(v9))) != 0) {
                        v12 = ((char *)(v11)) + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v12;
                        *(uint128_t *)local_78 = *(uint128_u *)v11;
                        v13 = ((char *)(v9)) + 16;
                        *(uint64_u *)v12 = *(uint64_u *)v13;
                        *(uint128_u *)v11 = *(uint128_u *)v9;
                        *(uint64_u *)v13 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v9 = *(uint128_t *)local_78;
                        if (__builtin_expect(!!((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v9)), ((struct s_14511e080_0 *)(a1))) != 0), 0)) {
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v13;
                            *(uint128_t *)local_78 = *(uint128_u *)v9;
                            *(uint64_u *)v13 = a1->f0x10_64;
                            *(uint128_u *)v9 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                        }
                    }
                    v14 = (-v7 << 1) - v7;
                    v15 = ((char *)((void *)v5)) + (v14 << 3);
                    *(uint64_u *)&local_78[40] = v14;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v15))) != 0) {
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v16 = ((char *)(v15)) + 16;
                        v5->f0x10_64 = *(uint64_u *)v16;
                        *(uint128_u *)v5 = *(uint128_u *)v15;
                        *(uint64_u *)v16 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v15 = *(uint128_t *)local_78;
                    }
                    v17 = ((char *)((void *)v5)) + v8;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v17)), ((struct s_14511e080_0 *)(v5))) != 0) {
                        v18 = ((char *)(v17)) + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v18;
                        *(uint128_t *)local_78 = *(uint128_u *)v17;
                        *(uint64_u *)v18 = v5->f0x10_64;
                        *(uint128_u *)v17 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v5 = *(uint128_t *)local_78;
                        if (__builtin_expect(!!((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v15))) != 0), 0)) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v19 = ((char *)(v15)) + 16;
                            v5->f0x10_64 = *(uint64_u *)v19;
                            *(uint128_u *)v5 = *(uint128_u *)v15;
                            *(uint64_u *)v19 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v15 = *(uint128_t *)local_78;
                        }
                    }
                    v20 = v7 << 1;
                    v21 = ((char *)(v2)) + (*(uint64_u *)&local_78[40] << 3);
                    v22 = ((char *)(v2)) + (((-v20 << 1) - v20) << 3);
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v21)), ((struct s_14511e080_0 *)(v22))) != 0) {
                        v23 = ((char *)(v21)) + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v23;
                        *(uint128_t *)local_78 = *(uint128_u *)v21;
                        v24 = ((char *)(v22)) + 16;
                        *(uint64_u *)v23 = *(uint64_u *)v24;
                        *(uint128_u *)v21 = *(uint128_u *)v22;
                        *(uint64_u *)v24 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v22 = *(uint128_t *)local_78;
                    }
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v2)), ((struct s_14511e080_0 *)(v21))) != 0) {
                        v25 = ((char *)((void *)a2)) - 8;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v25;
                        *(uint128_t *)local_78 = *(uint128_u *)v2;
                        v26 = ((char *)(v21)) + 16;
                        *(uint64_u *)v25 = *(uint64_u *)v26;
                        *(uint128_u *)v2 = *(uint128_u *)v21;
                        *(uint64_u *)v26 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v21 = *(uint128_t *)local_78;
                        if (__builtin_expect(!!((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v21)), ((struct s_14511e080_0 *)(v22))) != 0), 0)) {
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v26;
                            *(uint128_t *)local_78 = *(uint128_u *)v21;
                            v27 = ((char *)(v22)) + 16;
                            *(uint64_u *)v26 = *(uint64_u *)v27;
                            *(uint128_u *)v21 = *(uint128_u *)v22;
                            *(uint64_u *)v27 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v22 = *(uint128_t *)local_78;
                        }
                    }
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v9))) != 0) {
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v28 = ((char *)(v9)) + 16;
                        v5->f0x10_64 = *(uint64_u *)v28;
                        *(uint128_u *)v5 = *(uint128_u *)v9;
                        *(uint64_u *)v28 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v9 = *(uint128_t *)local_78;
                    }
                    v29 = sub_14511e080(((struct s_14511e080_0 *)(v21)), ((struct s_14511e080_0 *)(v5)));
                    a2 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[24]));
                    if ((uint8_t)v29 != 0) {
                        v30 = ((char *)(v21)) + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v30;
                        *(uint128_t *)local_78 = *(uint128_u *)v21;
                        *(uint64_u *)v30 = v5->f0x10_64;
                        *(uint128_u *)v21 = *(uint128_u *)v5;
                        v5->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v5 = *(uint128_t *)local_78;
                        if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v9))) != 0) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v31 = ((char *)(v9)) + 16;
                            v5->f0x10_64 = *(uint64_u *)v31;
                            *(uint128_u *)v5 = *(uint128_u *)v9;
                            *(uint64_u *)v31 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v9 = *(uint128_t *)local_78;
                        }
                    }
                }
                while ((uint64_t)v5 > (uint64_t)a1) {
                    v32 = ((struct s_140001830_35 *)(((char *)((void *)v5)) - 24));
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v32)), ((struct s_14511e080_0 *)(v5))) != 0) break;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v32))) != 0) break;
                    v5 = v32;
                }
                v33 = ((struct s_140001830_35 *)(((char *)((void *)a1)) + (*(uint64_u *)&local_78[48] << 3) + 24));
                while ((uint64_t)v33 < (uint64_t)a2) {
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v33)), ((struct s_14511e080_0 *)(v5))) != 0) break;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v33))) != 0) break;
                    v33 = ((struct s_140001830_35 *)(((char *)((void *)v33)) + 24));
                }
                v34 = v33;
                v35 = v5;
                for (;;) {
                    if ((uint64_t)v33 < (uint64_t)a2) {
                        if (__builtin_expect(!!((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v33))) == 0), 0)) {
                            if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v33)), ((struct s_14511e080_0 *)(v5))) != 0) goto L_b48;
                            if (v33 != v34) {
                                *(uint64_u *)&local_78[16] = v34->f0x10_64;
                                *(uint128_t *)local_78 = *(uint128_u *)v34;
                                v34->f0x10_64 = v33->f0x10_64;
                                *(uint128_u *)v34 = *(uint128_u *)v33;
                                v33->f0x10_64 = *(uint64_u *)&local_78[16];
                                *(uint128_u *)v33 = *(uint128_t *)local_78;
                            }
                            a2 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[24]));
                            v34 = ((struct s_140001830_35 *)(((char *)((void *)v34)) + 24));
                        }
                        v33 = ((struct s_140001830_35 *)(((char *)((void *)v33)) + 24));
                        continue;
                    }
                L_b48:
                    if ((uint64_t)v35 > (uint64_t)a1) {
                        v35 = ((struct s_140001830_35 *)(((char *)((void *)v35)) - 24));
                        for (;;) {
                            if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v35)), ((struct s_14511e080_0 *)(v5))) != 0) goto continue_b51;
                            v36 = ((struct s_140001830_35 *)(((char *)((void *)v35)) + 24));
                            if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v5)), ((struct s_14511e080_0 *)(v35))) != 0) goto L_b55;
                            v37 = ((struct s_140001830_35 *)(((char *)((void *)v5)) - 24));
                            if (v36 != v5) {
                                v38 = ((char *)((void *)v5)) - 8;
                                *(uint64_u *)&local_78[16] = *(uint64_u *)v38;
                                *(uint128_t *)local_78 = *(uint128_u *)v37;
                                *(uint64_u *)v38 = v35->f0x10_64;
                                *(uint128_u *)v37 = *(uint128_u *)v35;
                                v35->f0x10_64 = *(uint64_u *)&local_78[16];
                                *(uint128_u *)v35 = *(uint128_t *)local_78;
                            }
                            v5 = v37;
                        continue_b51:
                            if ((uint64_t)v35 > (uint64_t)a1) {
                                v35 = ((struct s_140001830_35 *)(((char *)((void *)v35)) - 24));
                            } else {
                                break;
                            }
                        }
                    }
                    v36 = v35;
                L_b55:
                    if ((uint64_t)v33 == *(uint64_u *)&local_78[24] && v36 == a1) break;
                    if (v36 == a1) {
                        if (v34 != v33) {
                            *(uint64_u *)&local_78[16] = v5->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v5;
                            v5->f0x10_64 = v34->f0x10_64;
                            *(uint128_u *)v5 = *(uint128_u *)v34;
                            v34->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v34 = *(uint128_t *)local_78;
                        }
                        a2 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[24]));
                        *(uint64_u *)&local_78[16] = v5->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)v5;
                        v5->f0x10_64 = v33->f0x10_64;
                        *(uint128_u *)v5 = *(uint128_u *)v33;
                        v33->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v33 = *(uint128_t *)local_78;
                        v33 = ((struct s_140001830_35 *)(((char *)((void *)v33)) + 24));
                        v5 = ((struct s_140001830_35 *)(((char *)((void *)v5)) + 24));
                        v34 = ((struct s_140001830_35 *)(((char *)((void *)v34)) + 24));
                        v35 = a1;
                    } else {
                        v35 = ((struct s_140001830_35 *)(((char *)((void *)v36)) - 24));
                        if (__builtin_expect(!!((uint64_t)v33 == *(uint64_u *)&local_78[24]), 0)) {
                            v39 = ((struct s_140001830_35 *)(((char *)((void *)v5)) - 24));
                            if (v36 != v5) {
                                v40 = ((char *)((void *)v36)) - 8;
                                *(uint64_u *)&local_78[16] = *(uint64_u *)v40;
                                *(uint128_t *)local_78 = *(uint128_u *)v35;
                                v41 = ((char *)((void *)v5)) - 8;
                                *(uint64_u *)v40 = *(uint64_u *)v41;
                                *(uint64_u *)v41 = *(uint64_u *)&local_78[16];
                                *(uint128_u *)v35 = *(uint128_u *)v39;
                                *(uint128_u *)v39 = *(uint128_t *)local_78;
                            }
                            v42 = ((char *)((void *)v5)) - 8;
                            a2 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[24]));
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v42;
                            *(uint128_t *)local_78 = *(uint128_u *)v39;
                            v43 = ((char *)((void *)v34)) - 8;
                            *(uint64_u *)v42 = *(uint64_u *)v43;
                            v34 = ((struct s_140001830_35 *)(((char *)((void *)v34)) - 24));
                            *(uint128_u *)v39 = *(uint128_u *)v34;
                            *(uint64_u *)v43 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v34 = *(uint128_t *)local_78;
                            v5 = v39;
                        } else {
                            a2 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[24]));
                            *(uint64_u *)&local_78[16] = v33->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v33;
                            v44 = ((char *)((void *)v36)) - 8;
                            v33->f0x10_64 = *(uint64_u *)v44;
                            *(uint128_u *)v33 = *(uint128_u *)v35;
                            *(uint64_u *)v44 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v35 = *(uint128_t *)local_78;
                            v33 = ((struct s_140001830_35 *)(((char *)((void *)v33)) + 24));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v5 - (uint64_t)a1) < (int64_t)(*(uint64_u *)&local_78[32] - (uint64_t)v34)) {
                    sub_14511d410(a1, v5, a3);
                    v5 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[24]));
                    a1 = v34;
                    a2 = v5;
                } else {
                    sub_14511d410(v34, ((struct s_140001830_35 *)(*(uint64_u *)&local_78[24])), a3);
                    a2 = v5;
                }
                v1 = (uint64_t)v5 - (uint64_t)a1;
                if ((int64_t)v1 < 792) goto L_b1;
                *(ptr_u *)&local_78[32] = v5;
            } while (a3 != 0);
        }
        *(ptr_u *)&local_78[24] = a2;
        v45 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v46 = v45 - 1;
        *(uint64_u *)&local_78[32] = v46;
        v47 = v46 >> 1;
        *(ptr_u *)&local_78[48] = ((char *)((void *)a1)) + v46 * 24;
        *(ptr_u *)&local_78[40] = ((char *)((void *)a1)) + ((v47 + (v46 & 0xfffffffffffffffe)) << 3);
        v48 = v45 >> 1;
        for (;;) {
            v49 = v48 - 1;
            v50 = ((char *)((void *)a1)) + v49 * 24;
            *(uint64_u *)&local_78[16] = *(uint64_u *)(((char *)(v50)) + 16);
            *(uint128_t *)local_78 = *(uint128_u *)v50;
            if (v48 > v47) {
                v51 = v49;
            } else {
                v52 = v49;
                do {
                    v53 = v52 << 1;
                    v51 = v53 + 1;
                    v54 = v53 + 2;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(((char *)((void *)a1)) + v54 * 24)), ((struct s_14511e080_0 *)(((char *)((void *)a1)) + v51 * 24))) == 0) {
                        v51 = v54;
                    }
                    v55 = ((char *)((void *)a1)) + v51 * 24;
                    v56 = ((char *)((void *)a1)) + v52 * 24;
                    *(uint128_u *)v56 = *(uint128_u *)v55;
                    *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)(((char *)(v55)) + 16);
                    v52 = v51;
                } while (v52 < v47);
            }
            if (((uint8_t)v45 & 1) == 0 && v51 == v47) {
                v57 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[48]));
                v58 = ((struct s_140001830_35 *)(*(ptr_u *)&local_78[40]));
                v58->f0x10_64 = v57->f0x10_64;
                v51 = *(uint64_u *)&local_78[32];
                *(uint128_u *)v58 = *(uint128_u *)v57;
            }
            if (__builtin_expect(!!(v51 >= v48), 0)) {
                for (;;) {
                    v59 = (v51 - 1) >> 1;
                    v60 = ((char *)((void *)a1)) + v59 * 24;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v60)), ((struct s_14511e080_0 *)(local_78))) == 0) break;
                    v61 = ((char *)((void *)a1)) + v51 * 24;
                    *(uint64_u *)(((char *)(v61)) + 16) = *(uint64_u *)(((char *)(v60)) + 16);
                    *(uint128_u *)v61 = *(uint128_u *)v60;
                    if (__builtin_expect(!!(v59 < v48), 1)) {
                        v51 = v59;
                        goto continue_b93;
                    }
                    v51 = v59;
                }
            }
        continue_b93:
            v62 = ((char *)((void *)a1)) + v51 * 24;
            *(uint64_u *)(((char *)(v62)) + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v62 = *(uint128_t *)local_78;
            if (__builtin_expect(!!(v48 > 1), 0)) {
                v48 = v49;
            } else {
                break;
            }
        }
        v63 = *(ptr_u *)&local_78[24];
        if (__builtin_expect(!!((int64_t)((uint64_t)v63 - (uint64_t)a1) < 25), 1)) {
            return;
        }
        do {
            v64 = ((char *)(v63)) - 8;
            v65 = *(uint64_u *)v64;
            v66 = ((char *)(v63)) - 24;
            *(ptr_u *)&local_78[24] = v66;
            v67 = (uint64_t)v66 - (uint64_t)a1;
            *(uint64_u *)&local_78[16] = v65;
            *(uint128_t *)local_78 = *(uint128_u *)v66;
            *(uint128_u *)v66 = *(uint128_u *)a1;
            *(uint64_u *)v64 = a1->f0x10_64;
            v68 = (v67 >> 3) * -6148914691236517205;
            v69 = v68 - 1;
            v70 = v69 >> 1;
            if (v70 < 1) {
                v71 = 0;
            } else {
                v72 = 0;
                do {
                    v73 = v72 << 1;
                    v71 = v73 + 1;
                    v74 = v73 + 2;
                    if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(((char *)((void *)a1)) + v74 * 24)), ((struct s_14511e080_0 *)(((char *)((void *)a1)) + v71 * 24))) == 0) {
                        v71 = v74;
                    }
                    v75 = ((char *)((void *)a1)) + v71 * 24;
                    v76 = ((char *)((void *)a1)) + v72 * 24;
                    *(uint128_u *)v76 = *(uint128_u *)v75;
                    *(uint64_u *)(((char *)(v76)) + 16) = *(uint64_u *)(((char *)(v75)) + 16);
                    v72 = v71;
                } while (v72 < v70);
            }
            if (((uint8_t)v68 & 1) == 0 && v71 == v70) {
                v77 = ((char *)((void *)a1)) + v69 * 24;
                v78 = ((char *)((void *)a1)) + v70 * 24;
                *(uint64_u *)(((char *)(v78)) + 16) = *(uint64_u *)(((char *)(v77)) + 16);
                *(uint128_u *)v78 = *(uint128_u *)v77;
                v71 = v69;
            }
            if (v71 < 1) goto continue_b110;
            for (;;) {
                v79 = v71 - 1;
                v80 = v79 >> 1;
                v81 = ((char *)((void *)a1)) + ((v80 + (v79 & 0xfffffffffffffffe)) << 3);
                if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(v81)), ((struct s_14511e080_0 *)(local_78))) == 0) break;
                v82 = ((char *)((void *)a1)) + v71 * 24;
                *(uint64_u *)(((char *)(v82)) + 16) = *(uint64_u *)(((char *)(v81)) + 16);
                *(uint128_u *)v82 = *(uint128_u *)v81;
                if (v79 <= 1) {
                    v71 = 0;
                    break;
                }
                v71 = v80;
            }
        continue_b110:
            v83 = ((char *)((void *)a1)) + v71 * 24;
            *(uint64_u *)(((char *)(v83)) + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v83 = *(uint128_t *)local_78;
            v63 = *(ptr_u *)&local_78[24];
        } while (v67 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v84 = ((struct s_140001830_35 *)(((char *)((void *)a1)) + 24));
    if (v84 == a2) {
        return;
    }
    v85 = a1;
    do {
        *(uint64_u *)&local_78[16] = v84->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_u *)v84;
        if (__builtin_expect(!!((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(local_78)), ((struct s_14511e080_0 *)(a1))) != 0), 0)) {
            sub_140301860(a1, v84, ((char *)((void *)v85)) + 48);
            v86 = a1;
        } else {
            if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(local_78)), ((struct s_14511e080_0 *)(((char *)((void *)v84)) - 24))) == 0) {
                v86 = v84;
                goto continue_b9;
            }
            v87 = v84;
            for (;;) {
                v86 = ((struct s_140001830_35 *)(((char *)((void *)v87)) - 24));
                v87->f0x10_64 = *(uint64_u *)(((char *)((void *)v87)) - 8);
                *(uint128_u *)v87 = *(uint128_u *)v86;
                if ((uint8_t)sub_14511e080(((struct s_14511e080_0 *)(local_78)), ((struct s_14511e080_0 *)(((char *)((void *)v87)) - 48))) != 0) {
                    v87 = v86;
                } else {
                    break;
                }
            }
        }
    continue_b9:
        v86->f0x10_64 = *(uint64_u *)&local_78[16];
        v88 = ((struct s_140001830_35 *)(((char *)((void *)v84)) + 24));
        *(uint128_u *)v86 = *(uint128_t *)local_78;
        v85 = v84;
        v84 = v88;
    } while (v84 != a2);
    return;
}

int8_t sub_14511e080(struct s_14511e080_0 *a1, struct s_14511e080_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2, v4;
    uint64_t v3;

    v1 = a2->f0x13_8;
    if (__builtin_expect(!!(a1->f0x13_8 == 1), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return rax;
        }
    } else if (v1 != 0) {
        rax = 0;
        return rax;
    }
    v2 = a2->f0x11_8;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(a1->f0x11_8 != 0), 0)) {
        if (v2 == 0) {
            rax = 0;
            return rax;
        }
    } else if (v2 != 0) {
        rax = (v3 & 0xffffffffffffff00) | 1;
        return rax;
    }
    v4 = a2->f0x12_8;
    v3 = (rax & 0xffffffffffffff00) | v4;
    if (__builtin_expect(!!(a1->f0x12_8 != 0), 0)) {
        if (v4 == 0) {
            rax = 0;
            return rax;
        }
    } else if (v4 != 0) {
        rax = (v3 & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)(a2->f0xc_f32 > a1->f0xc_f32);
    return rax;
}

uint64_t class_14634d300__vf6(struct class_14634d300 *self, struct s_14511e0e0_1 *a2, struct s_14511e0e0_2 *a3)
{
    uint8_t v1, v5, v10, v13;
    struct s_14511e0e0_32 *v2;
    bool v3, v4, v40;
    struct s_14025e130_0 *v6;
    uint128_t v7, v34, v49;
    struct s_14511e0e0_33 *v8;
    uint32_t v9, v22, v23, v33, v44, v50, v61, v72;
    uint64_t v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v26, v27, v29, v30, v31, v32, v35, v37,
        v41, v43, v45, v46, v47, v48, v56, v58, v60, v62, v63, v64, v65, v66, v67, v68, v70, v71;
    int64_t v24, v25, v28, v36, v38, v39, v42, v51, v52, v53, v54, v55, v57, v59;
    int32_t v69;
    void *v73;
    uint8_t local_40f8[112];
    uint128_t local_4088;
    uint128_t local_4078;
    uint128_t local_4068;
    uint8_t local_4058[384];
    uint8_t local_3ed8[16000];

    __chkstk();
    v1 = a2->f0x30_8;
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    *(ptr_u *)&local_40f8[72] = a2;
    v3 = v1 == 3;
    v4 = (void *)v2 == a2;
    v5 = (void *)v2 != a2;
    *(uint8_t *)&local_40f8[55] = v2 != NULL;
    if (v2 == NULL) {
        *(uint64_u *)&local_40f8[88] = 0;
    } else {
        *(uint64_u *)&local_40f8[88] = sub_144e59150(v2->f0x9c_32);
    }
    v6 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_40f8[72]));
    v7 = sub_14025e130(v6);
    local_4078 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_4078, &local_4088);
    v8 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14ab72e08));
    v9 = (uint32_t)v8->f0x54_8 << 2;
    if (__builtin_expect(!!(v8->f0x50_32 == v9), 0)) {
        return v9;
    }
    v10 = v4 & v3;
    local_4068 = local_4088;
    v11 = sub_144f8d270(((struct s_1400f70b0_0 *)(v8)), &local_4068, v_select32x4(insert128(v7, (uint32_t)-(int32_t)!(as_f32((uint32_t)v7) <= 0.0f), 0, 32), v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), local_4058, 1024, 0);
    v12 = (uint32_t)v11;
    v13 = (int32_t)v11 < 1;
    if (__builtin_expect(!!(((v10 ^ 1) | v13) == 0), 0)) {
        v14 = (v12 << 4) + (uint64_t)local_4058 - 16;
        v15 = v12 + 1;
        do {
            v16 = sub_1407dc460(((struct s_1400f70b0_0 *)(v8)), ((void *)(*(uint64_u *)v14)));
            if (__builtin_expect(!!(((uint8_t)v16 & 0x40) != 0), 0)) {
                v16 = (int64_t)(int32_t)v12 << 4;
                *(uint128_t *)v14 = *(uint128_t *)(local_4058 + v16 - 16);
                v12 = (uint32_t)v12 - 1;
            }
            v15 = v15 - 1;
            v14 = v14 - 16;
        } while (v15 > 1);
    } else {
        v16 = (v11 & 0xffffffffffffff00) | v13;
    }
    if (__builtin_expect(!!((int32_t)v12 < 25), 0)) {
        v17 = *(uint64_u *)&local_40f8[72];
        a3->f0x4000_32 = 0;
        if ((int32_t)v12 <= 0) {
            return v16;
        }
    } else {
        *(uint8_t *)&local_40f8[55] = *(uint8_t *)&local_40f8[55] & v5;
        v18 = (uint32_t)v12;
        *(ptr_u *)&local_40f8[104] = a3;
        *(uint64_u *)&local_40f8[96] = v18;
        *(uint64_u *)&local_40f8[56] = v18 << 4;
        v19 = 12;
        for (;;) {
            v20 = v19 - 1;
            v21 = (uint64_t)local_40f8 + (v20 << 4);
            v22 = *(uint32_u *)(v21 + 168);
            v23 = *(uint32_u *)(v21 + 172);
            *(uint64_u *)&local_40f8[64] = *(uint64_u *)(v21 + 160);
            if (v19 > 11) {
                v24 = v20;
            } else {
                v25 = v20;
                do {
                    v26 = v25 << 1;
                    v27 = v26 + 2;
                    v24 = v26 + 1;
                    if (__builtin_expect(!!((uint8_t)sub_144d9e3f0(*(uint32_u *)(local_40f8 + (v27 << 4) + 168), *(uint32_u *)(local_40f8 + (v24 << 4) + 168)) == 0), 0)) {
                        v24 = v27;
                    }
                    *(uint128_t *)(local_40f8 + (v25 << 4) + 160) = *(uint128_t *)(local_40f8 + (v24 << 4) + 160);
                    v25 = v24;
                } while (v25 < 11);
            }
            if (v24 == 11) {
                *(uint128_t *)&local_4058[176] = *(uint128_t *)&local_4058[368];
                v24 = 23;
            }
            if (__builtin_expect(!!(v24 >= (int64_t)v19), 0)) {
                for (;;) {
                    v28 = (v24 - 1) >> 1;
                    v29 = (uint64_t)local_40f8 + (v28 << 4);
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v29 + 168), v22) == 0) break;
                    *(uint128_t *)(local_40f8 + (v24 << 4) + 160) = *(uint128_t *)(v29 + 160);
                    if (v28 < (int64_t)v19) goto continue_b17;
                    v24 = v28;
                }
            }
            v28 = v24;
        continue_b17:
            v30 = (uint64_t)local_40f8 + (v28 << 4);
            *(uint64_u *)(v30 + 160) = *(uint64_u *)&local_40f8[64];
            *(uint32_u *)(v30 + 168) = v22;
            *(uint32_u *)(v30 + 172) = v23;
            if (v19 > 1) {
                v19 = v20;
            } else {
                break;
            }
        }
        v31 = (uint64_t)local_40f8 + *(uint64_u *)&local_40f8[56] + 160;
        *(uint64_u *)&local_40f8[56] = v31;
        v32 = (uint64_t)local_3ed8;
        do {
            v33 = *(uint32_u *)(v32 + 8);
            if ((uint8_t)sub_144d9e3f0(v33, *(uint32_u *)&local_4058[8]) == 0) goto continue_b21;
            v34 = *(uint128_t *)local_4058;
            v35 = *(uint64_u *)v32;
            *(uint32_u *)&local_40f8[64] = *(uint32_u *)(v32 + 12);
            *(uint128_u *)v32 = v34;
            v36 = 0;
            do {
                v37 = v36 << 1;
                v38 = v37 + 2;
                v39 = v37 + 1;
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(local_40f8 + (v38 << 4) + 168), *(uint32_u *)(local_40f8 + (v39 << 4) + 168)) == 0) {
                    v39 = v38;
                }
                *(uint128_t *)(local_40f8 + (v36 << 4) + 160) = *(uint128_t *)(local_40f8 + (v39 << 4) + 160);
                v40 = v39 == 11;
                v36 = v39;
            } while (v36 <= 10);
            if (v40) {
                *(uint128_t *)&local_4058[176] = *(uint128_t *)&local_4058[368];
                v39 = 23;
            }
            for (;;) {
                v41 = v39 - 1;
                v42 = v41 >> 1;
                v43 = (uint64_t)local_40f8 + (v42 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v43 + 168), v33) == 0) break;
                *(uint128_t *)(local_40f8 + (v39 << 4) + 160) = *(uint128_t *)(v43 + 160);
                if (v41 <= 1) {
                    v39 = 0;
                    break;
                }
                v39 = v42;
            }
            v31 = *(uint64_u *)&local_40f8[56];
            v44 = *(uint32_u *)&local_40f8[64];
            v45 = (uint64_t)local_40f8 + (v39 << 4);
            *(uint64_u *)(v45 + 160) = v35;
            *(uint32_u *)(v45 + 168) = v33;
            *(uint32_u *)(v45 + 172) = v44;
        continue_b21:
            v32 = v32 + 16;
        } while (v32 < v31);
        v46 = (uint64_t)local_3ed8;
        do {
            v47 = v46 - 16;
            v48 = *(uint64_u *)v47;
            v49 = *(uint128_t *)local_4058;
            v50 = *(uint32_u *)(v46 - 8);
            *(uint64_u *)&local_40f8[64] = v47;
            *(uint64_u *)&local_40f8[56] = v48;
            *(uint32_u *)&local_40f8[84] = *(uint32_u *)(v46 - 4);
            *(uint128_u *)v47 = v49;
            v51 = v47 - (uint64_t)local_4058;
            v52 = (v51 >> 4) - 1;
            v53 = v52 >> 1;
            if (v53 < 1) {
                v54 = 0;
            } else {
                v55 = 0;
                do {
                    v56 = v55 << 1;
                    v57 = v56 + 2;
                    v54 = v56 + 1;
                    if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(local_40f8 + (v57 << 4) + 168), *(uint32_u *)(local_40f8 + (v54 << 4) + 168)) == 0) {
                        v54 = v57;
                    }
                    *(uint128_t *)(local_40f8 + (v55 << 4) + 160) = *(uint128_t *)(local_40f8 + (v54 << 4) + 160);
                    v55 = v54;
                } while (v55 < v53);
            }
            if (__builtin_expect(!!(((uint8_t)v51 & 0x10) == 0 && v54 == v53), 0)) {
                *(uint128_t *)(local_40f8 + (v53 << 4) + 160) = *(uint128_t *)(local_40f8 + (v52 << 4) + 160);
                v54 = v52;
            }
            if (v54 < 1) goto continue_b42;
            for (;;) {
                v58 = v54 - 1;
                v59 = v58 >> 1;
                v60 = (uint64_t)local_40f8 + (v59 << 4);
                if ((uint8_t)sub_144d9e3f0(*(uint32_u *)(v60 + 168), v50) == 0) break;
                *(uint128_t *)(local_40f8 + (v54 << 4) + 160) = *(uint128_t *)(v60 + 160);
                if (__builtin_expect(!!(v58 <= 1), 1)) {
                    v54 = 0;
                    break;
                }
                v54 = v59;
            }
        continue_b42:
            v61 = *(uint32_u *)&local_40f8[84];
            v62 = (uint64_t)local_40f8 + (v54 << 4);
            *(uint64_u *)(v62 + 160) = *(uint64_u *)&local_40f8[56];
            v46 = *(uint64_u *)&local_40f8[64];
            *(uint32_u *)(v62 + 168) = v50;
            *(uint32_u *)(v62 + 172) = v61;
        } while (v51 > 16);
        a3 = ((struct s_140955e40_1 *)(*(ptr_u *)&local_40f8[104]));
        v63 = *(uint64_u *)&local_40f8[88];
        v64 = *(uint64_u *)&local_40f8[96];
        if (*(uint8_t *)&local_40f8[55] != 0) {
            v65 = v63 + 40;
            v66 = (uint64_t)local_3ed8;
            v67 = v64 - 24;
            do {
                if (*(uint64_u *)v66 == v65) {
                    *(uint128_t *)&local_4058[368] = *(uint128_t *)v66;
                    break;
                }
                v66 = v66 + 16;
                v67 = v67 - 1;
            } while (v67 != 0);
        }
        v17 = *(uint64_u *)&local_40f8[72];
        a3->f0x4000_32 = 0;
        v12 = 24;
    }
    v68 = (uint64_t)&local_4058[8];
    v69 = 0;
    v70 = (uint32_t)v12;
    for (;;) {
        v71 = *(uint64_u *)(*(uint64_u *)(v68 - 8) - 32) & 0xfffffffffffffff0;
        if (v71 != v17) {
            v72 = v69 + 1;
            a3->f0x4000_32 = v72;
            v73 = ((char *)((void *)a3)) + ((int64_t)v69 << 4);
            *(uint64_u *)v73 = v71;
            *(uint32_u *)(((char *)(v73)) + 8) = *(uint32_u *)v68;
            v69 = v72;
        }
        v16 = v70 - 1;
        if (v70 != 1) {
            v68 = v68 + 16;
            v70 = v16;
        } else {
            break;
        }
    }
    return v16;
}
