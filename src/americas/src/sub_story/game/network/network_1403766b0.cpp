#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/network/network_140379820.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/camera/camera_1403869d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_144a62610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145221f60.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/task/ai_145222c10.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/peds/peds_1456b5530.h"
#include "americas/src/sub_story/game/peds/peds_1456b5570.h"

void class_1466cd2f0::vf5()
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v12, v13, v21, v22, v24, v25, v26, v28, v29;
    uint64_t v3, v23;
    struct s_1403766b0_32 *v4;
    struct s_1403766b0_33 *v11;
    void *v14, *v15;
    uint128_t v16, v17, v18, v19, v20;
    struct s_1403766b0_35 *v27;
    struct s_14006c4f0_0 *v30;
    struct s_14006c4f0_0 *v31;
    uint8_t local_159[1];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[104];
    uint8_t local_b0[104];

    sub_140376b10(this);
    v1 = this->f0x34_32;
    this->f0x38_32 = v1;
    v2 = this->f0x3c_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if (__builtin_expect(!!(v1 == 2), 0)) {
        sub_144a62610(this);
        if (this->f0x32_8 != 1) {
            v7 = 1;
        } else {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144a626c0)(this, 1)   == 0) goto L_b13;
            v7 = 5;
        }
        this->f0x34_32 = v7;
        this->f0x31_8 = 1;
        this->f0x4c_64 = 0;
        v8 = this->f0x38_32;
        goto L_b31;
    }
    sub_140271470(this, 1);
    v9 = this->f0x34_32;
    if (__builtin_expect(!!(v9 != 8), 0)) {
        v7 = v9;
        this->f0x4c_64 = 0;
        v8 = this->f0x38_32;
        goto L_b31;
    }
    if (__builtin_expect(!!((uint8_t)sub_145221f60(this) != 0), 0)) {
        this->f0x34_32 = 3;
        return;
    }
    v10 = this->f0x3c_32;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                v14 = (void *)v11->f0x0_64;
                if (v14 != NULL && this->f0x38_32 - 7 >= 2) {
                    v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
                    if (__builtin_expect(!!((uint8_t)sub_140271e20(((struct s_1400016d0_33 *)(v15)), local_159, ((struct s_1400016d0_33 *)(this->f0x8_64))) != 0), 0)) {
                        local_138 = *(uint128_t *)(((char *)(v15)) + 112);
                        sub_144dc3790(&local_138, local_158);
                        local_148 = *(uint128_t *)(this->f0x8_64 + 112);
                        sub_144dc3790(&local_148, &local_128);
                        v16 = v_fsub32x4(*(uint128_t *)local_158, local_128);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (2500.0f > as_f32((uint32_t)v19)) {
                            this->f0x34_32 = 3;
                            return;
                        }
                        sub_144fe3470(local_158, ((struct s_1400016d0_33 *)(v15)), 0);
                        v20 = v_fmul32x4(rsqrtps(v19), v_fmul32x4(v16, (uint128_t)*(uint64_u *)local_158));
                        if (5.0f >= f32_sqrt(as_f32((uint32_t)v19)) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) ^ 0x80000000)) {
                            this->f0x34_32 = 3;
                            return;
                        }
                    }
                }
            }
        }
    }
L_b13:
    v21 = this->f0x34_32;
    if (v21 != 8) {
        v7 = v21;
        this->f0x4c_64 = 0;
        v8 = this->f0x38_32;
    } else {
        if (this->f0x4c_32 != 0) {
            v22 = this->f0x50_32;
        } else {
            this->f0x4c_32 = *(uint32_u *)&g_14abbef40;
            sub_14505aa40(((struct s_1400016d0_33 *)(this->f0x8_64)), 0);
            v23 = sub_140376c20(*(uint16_u *)(this->f0x8_64 + 248), 3000, 7000, 0x7c580cb8);
            v24 = (uint32_t)v23 + this->f0x4c_32;
            this->f0x50_32 = v24;
            v22 = v24;
        }
        v25 = this->f0x38_32;
        if (*(uint32_u *)&g_14abbef40 < v22) {
            this->f0x34_32 = v25;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v26 = 0x1ffff;
            } else {
                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v28 = (uint32_t)((v3 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            }
            this->f0x3c_32 = v26;
            v29 = v25;
            goto L_b32;
        }
        v7 = this->f0x34_32;
        v8 = v25;
    }
L_b31:
    if (__builtin_expect(!!(v8 != v7), 0)) {
        if (__builtin_expect(!!(v8 < 6), 0)) {
            switch ((uint64_t)v8) {
            case 0: case 1:
                sub_1403796e0(this);
                break;
            case 2:
                sub_144a62810(this);
                break;
            case 3:
                sub_140379760(this);
                break;
            case 4:
                sub_1456b5530(this);
                break;
            case 5:
                sub_144a628c0(this);
                break;
            default:
                __unreachable();
            }
            v8 = this->f0x38_32;
        }
        if (v8 != 8) {
            v29 = this->f0x34_32;
        } else {
            v30 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(this->f0x8_64 + 156));
            if (v30 == NULL) {
                v29 = this->f0x34_32;
            } else {
                *(uint128_u *)&local_b0[80] = 0;
                *(uint64_u *)&local_b0[96] = 0;
                sub_14006be10(v30, ((void *)(&g_146700b80)), 5, 1, 0, 0, ((uint64_t)(local_b0)));
                v29 = this->f0x34_32;
            }
        }
    } else {
        v29 = v7;
    }
L_b32:
    if (__builtin_expect(!!(v29 > 8), 0)) {
        return;
    }
    switch ((uint64_t)v29) {
    case 0: case 1:
        ((void (*)(FD_ANYARGS))sub_140376da0)(this, 80);
        return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_144a628d0)(this, 80);
        return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_140376d20)(this, 80);
        return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1456b5570)(this, 80);
        return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_144a628e0)(this, 80);
        return;
    case 6: case 7:
        return;
    case 8:
        ((void (*)(FD_ANYARGS))sub_140376b00)(this->f0x10_64, 80);
        v31 = (struct s_14006c4f0_0 *)sub_144e9dbe0(*(uint32_u *)(this->f0x8_64 + 156));
        if (v31 == NULL) {
            return;
        }
        *(uint128_u *)&local_118[80] = 0;
        *(uint64_u *)&local_118[96] = 0;
        sub_14006be10(v31, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_118)));
        return;
    default:
        __unreachable();
    }
}

void sub_140376b00(void *a1)
{
    sub_144dc1d10(a1, 7); return;
}

void sub_140376b10(struct class_1466cd2f0 *a1)
{
    struct s_140376b10_33 *v1;
    uint8_t v2;
    int32_t v3;

    v1 = (struct s_140376b10_33 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x28_32;
    if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0) {
        sub_140376b80(a1); return;
    }
    v3 = a1->f0x34_32;
    if ((v3 <= 1 || v3 == 3) && (v2 & 6) == 0) {
        sub_140376c70(a1); return;
    }
    sub_140376b80(a1); return;
}

void sub_140376b80(struct class_1466cd2f0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x63_8 == 1), 0)) {
        v1 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156))));
        if (v1 != 0) {
            v2 = v1 + 0x3d38;
            sub_14000a670(((void *)(v2)), 5, 3);
            sub_14000a670(((void *)(v2)), 1, 3);
            sub_14000a670(((void *)(v2)), 0, 3);
            sub_14000a670(((void *)(v2)), 11, 3);
            sub_14000a670(((void *)(v2)), 10, 3);
        }
        a1->f0x63_8 = 0;
    }
    return;
}

int32_t sub_140376c20(uint16_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;
    uint64_t v2;

    v1 = (a3 - (uint64_t)a2) * (uint16_t)sub_1451e9ea0(a1, a4);
    v2 = v1 + mulhi_s64((uint64_t)v1, 0x8001000200040009);
    return (uint32_t)(v2 >> 14) + (uint32_t)(v2 >> 63) + a2;
}

void sub_140376c70(struct class_1466cd2f0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1->f0x63_8 == 0), 0)) {
        v1 = ((uint64_t)(sub_144dc4490(*(uint32_u *)(a1->f0x8_64 + 156))));
        if (v1 != 0) {
            v2 = v1 + 0x3d38;
            sub_140bca730(((void *)(v2)), 5, 3, 0);
            sub_140bca730(((void *)(v2)), 1, 3, 0);
            sub_140bca730(((void *)(v2)), 0, 3, 0);
            sub_140bca730(((void *)(v2)), 11, 3, 0);
            sub_140bca730(((void *)(v2)), 10, 3, 0);
            a1->f0x63_8 = 1;
        }
    }
    return;
}

void sub_140376d20(struct class_1466cd2f0 *a1)
{
    struct s_140376d20_33 *v1;
    struct s_140376d20_34 *v2;
    uint64_t local_20;
    uint8_t local_14[9];

    a1->f0x48_32 = 0;
    v1 = (struct s_140376d20_33 *)sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v1->f0x90_64)), 556) == 0), 0)) {
            *(uint64_u *)local_14 = 0x186a000000001;
            *(uint8_t *)&local_14[8] = 0;
            v2 = (struct s_140376d20_34 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_14)), (__clobbered_rdx & 0xffffffffffffff00) | 3);
            local_20 = (uint64_t)v2;
            if (v2 != NULL) {
                v2->f0x280_32 = 0x3f59999a;
                sub_140379840(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_20);
            }
        }
    }
    return;
}

void sub_140376da0(struct class_1466cd2f0 *a1)
{
    uint128_t v1, v2, v12, v13, v14, v17, v18;
    float v3, v4, v16;
    uint32_t v5, v7, v8, v9, v20;
    struct s_140376da0_33 *v6;
    void *v10, *v11;
    struct s_140376da0_32 *v15;
    struct s_140376da0_34 *v19;
    struct s_1402895d0_0 *v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144eb3690(&local_78, *(uint32_u *)(a1->f0x8_64 + 156));
    v1 = local_78;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32))) > 0.25f) {
        sub_14505a930(sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156)), 6, 1);
    }
    v5 = a1->f0x3c_32;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    v9 = ~v8 & v6->f0x30_32;
    if (v9 != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v6->f0x0_64;
    if (v10 == NULL) {
        return;
    }
    v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
    sub_144eb3690(&local_78, *(uint32_u *)(((char *)(v11)) + 156));
    v12 = local_78;
    v13 = v_fmul32x4(v12, v12);
    local_58 = *(uint128_t *)(((char *)(v11)) + 112);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    sub_144dc3790(&local_58, &local_78);
    v15 = (struct s_140376da0_32 *)a1->f0x8_64;
    local_68 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v16 = as_f32((uint32_t)v14) * 49.0f;
    v17 = v_fsub32x4(local_78, local_48);
    v18 = v_fmul32x4(v17, v17);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v16 < 10000.0f), 0, 32), u128(0x461c4000461c4000, 0x461c4000461c4000), insert128(0x471c4000, as_u32(f32_min_x86(40000.0f, v16)), 0, 32)))) {
        return;
    }
    v19 = (struct s_140376da0_34 *)sub_144e24670(v15->f0x9c_32);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x14_32;
        if (!((v20 >> 11) & 1)) {
            v19->f0x14_32 = v20 | 0x800;
            if ((v19->f0x30_64 | v19->f0x20_64) != 0) {
                ((fn_t)v19->f0x38_64)(((char *)((void *)v19)) + 32, 43, v9, u128(0x461c4000461c4000, 0x461c4000461c4000));
                v15 = (struct s_140376da0_32 *)a1->f0x8_64;
            }
        }
    }
    v21 = (struct s_1402895d0_0 *)sub_144da0df0(v15->f0x9c_32);
    if (v21 != NULL) {
        sub_1402895d0(v21);
    }
    if (__builtin_expect(!!(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0), 0)) {
        sub_1403774a0(a1); return;
    }
    return;
}

int8_t sub_140376fc0(struct s_140376fc0_0 *a1, void *a2)
{
    struct s_140376fc0_32 *v1;
    uint8_t v2, v9;
    void *v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = (struct s_140376fc0_32 *)VCALL(a1, 39)(a1);
    if (v1 == NULL || v1->f0x1438_8 != 1) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0x1b4_32 > 0;
    }
    if (__builtin_expect(!!((a1->f0xaca8_8 & 1) == 0), 0)) {
        if ((v2 | (uint8_t)sub_140377170(a1->f0xb240_64)) != 1) {
            return 0;
        }
    }
    sub_140377100(a1, local_88);
    v3 = ((char *)(a2)) + 112;
    local_68 = *(uint128_t *)v3;
    sub_144dc3790(&local_68, &local_48);
    v4 = v_fsub32x4(*(uint128_t *)local_88, local_48);
    v5 = v_fmul32x4(v4, v4);
    ((void (*)(FD_ANYARGS))sub_140377180)(a1,   &v6);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) * as_f32((uint32_t)v6) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))), 0)) {
        return 0;
    }
    sub_140377100(a1, local_88);
    v7 = *(float_u *)&local_88[8];
    local_78 = *(uint128_t *)v3;
    sub_144dc3790(&local_78, local_58);
    v8 = v7 - *(float_u *)&local_58[8];
    if (!(3.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
        v9 = 0;
    } else {
        v9 = 1;
    }
    return v9;
}

void *class_146399310::sub_1403770f0()
{
    return ((char *)((void *)this)) + 0x3420;
}

void sub_140377100(struct s_140377100_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (v1 != 0) {
        if ((uint8_t)sub_140377170(a1->f0xb240_64) != 0) {
            local_28 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_28, a2);
            return;
        }
    }
    VCALL(a1, 19)(a1, a2); return;
}

int32_t sub_140377170(uint32_t a1)
{
    return (a1 >> 8) & 1;
}

void sub_140377180(struct s_140377180_0 *a1)
{
    struct s_1403771d0_1 *v1;

    if (__builtin_expect(!!(a1->f0xb25c_32 == 0 && (a1->f0xaca8_8 & 1) == 0), 0)) {
        sub_140f4e1c0(a1); return;
    }
    v1 = (struct s_1403771d0_1 *)sub_1451ad2b0(a1->f0x2a78_32);
    sub_1403771d0(a1->f0xb224_32, v1); return;
}

float sub_1403771d0(uint32_t a1, struct s_1403771d0_1 *a2)
{
    struct s_1403771d0_32 *v1;
    uint32_t v2;
    float v3;
    struct s_1403771d0_33 *v4;

    v1 = (struct s_1403771d0_32 *)sub_140f4bce0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x2b8_f32;
        if (a2 == NULL) {
            v2 = as_u32(v3);
        } else {
            v4 = (struct s_1403771d0_33 *)sub_144dd7510(a2->f0x9c_32);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                if ((uint8_t)(v4->f0xfa_8 - 5) > 1) {
                    v2 = as_u32(v3);
                } else {
                    v2 = as_u32(v3 * v1->f0x2c0_f32);
                }
            } else {
                v2 = as_u32(v3);
            }
        }
    }
    return as_f32(v2);
}

void sub_140377240(void *a1, struct s_140377240_1 *a2)
{
    uint32_t v1, v11, v12, v16;
    uint32_t v2, v3, v4, v5;
    uint128_t v6, v7, v20;
    void *v8, *v9, *v10, *v19;
    uint64_t v13;
    struct s_140377240_32 *v14;
    uint16_t v15;
    uint8_t v17, v18;

    v1 = a2->f0x15f0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x15f4_32;
    v3 = v1 - 1;
    v4 = v2 + 3;
    v5 = v4 < v3 ? v4 : v3;
    if (__builtin_expect(!!(v2 > v5), 0)) {
        v6 = *(uint128_t *)a1;
        v7 = *(uint128_t *)(((char *)(a1)) + 16);
    } else {
        v8 = ((char *)(a1)) + 16;
        v9 = *(ptr_u *)&g_14a9e88c0;
        v10 = ((char *)((void *)a2)) + (int64_t)v2 * 160 + 104;
        v6 = *(uint128_t *)a1;
        v7 = *(uint128_t *)v8;
        v11 = v5 - v2 + 1;
        do {
            v12 = *(uint32_u *)v10;
            v13 = (uint64_t)v12 & 0xffff;
            if (v13 == 0xffff || (uint32_t)v13 > 4799) goto continue_b10;
            v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v13 << 3) + 3120)));
            if (v14 == NULL) goto continue_b10;
            v15 = v14->f0x8_16;
            v16 = v12 >> 16;
            v17 = v15 != 0;
            v18 = v14->f0x48_16 != 0;
            if (v16 >= v15 || (v17 | v18) == 0) goto continue_b10;
            v19 = (void *)v14->f0x0_64;
            if (v19 != NULL) {
                v20 = *(uint128_u *)(((char *)(v19)) + (uint64_t)v16 * 52);
                v6 = v_fmin_x86_32x4(v20, v6);
                v7 = v_fmax_x86_32x4(v20, v7);
                *(uint128_t *)a1 = v6;
                *(uint128_t *)v8 = v7;
            }
        continue_b10:
            v10 = ((char *)(v10)) + 160;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    *(uint128_t *)a1 = v_fadd32x4(v6, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fadd32x4(v7, u128(0x41a0000041a00000, 0x41a0000041a00000));
    return;
}

int8_t sub_140377340(struct s_140377340_0 *a1, void *a2, float a3, void *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v3, v4, v5;
    uint64_t v6;
    void *v7;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21;
    float v9, v19, v22, v23;
    uint32_t v10;

    v1 = a6;
    v2 = a5;
    *(uint32_u *)a4 = 0x7f7fffff;
    v3 = a1->f0x15f0_32;
    if (v3 <= v2) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = v4 >= v1 ? v1 : v4;
    if (v2 + 1 >= v5) {
        return 0;
    }
    v6 = ((int64_t)v2 << 5) + ((int64_t)v2 << 7);
    v7 = ((char *)((void *)a1)) + v6 + 208;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 16 + v6 + 32);
    v9 = 3.4028235e38f;
    v10 = ~v2 + v5;
    do {
        v11 = *(uint128_t *)a2;
        v12 = *(uint128_t *)v7;
        v13 = v_fsub32x4(v12, v8);
        v14 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v11, v8), v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v16) > 0.0f) {
            v17 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fdiv32x4(v16, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))));
            if (v19 >= 1.0f) {
                v8 = v12;
            } else {
                v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v13, v8);
            }
        }
        v20 = v_fsub32x4(v11, v8);
        v21 = v_fmul32x4(v20, v20);
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (a3 > v22) {
            *(float_u *)a4 = v22;
            return 1;
        }
        v23 = f32_min_x86(v9, v22);
        *(float_u *)a4 = v23;
        v7 = ((char *)(v7)) + 160;
        v8 = v12;
        v9 = v23;
        v10 = v10 - 1;
    } while (v10 != 0);
    return 0;
}

void sub_1403774a0(struct class_1466cd2f0 *a1)
{
    struct s_1403774a0_32 *v1, *v4, *v17, *v29, *v32;
    struct s_1403774a0_34 *v2;
    uint128_t v3, v6, v7, v9, v10, v15, v39, v48, v97, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v121, v122, v124, v137, v139;
    void *v5, *v26, *v42, *v44, *v66, *v74, *v82, *v98, *v129, *v130;
    float v8, v14, v16, v38, v40, v41, v43, v45, v49, v51, v95, v96, v101, v111, v112, v123, v133, v135,
        v136, v140, v141;
    uint8_t v11, v28, v58, v81, v119, v120;
    bool v12, v13, v72, v73, v80, v134;
    uint32_t v18, v20, v22, v23, v24, v25, v33, v36, v37, v50, v57, v64, v65, v67, v71, v75, v79, v86,
        v88, v94, v113, v118, v126, v127, v128;
    uint64_t v19, v31, v62, v68, v76, v89, v91, v92, v99, v114, v131, v132;
    struct s_1403774a0_35 *v21;
    struct s_1403774a0_36 *v27;
    int32_t v30, v55, v56, v59, v60, v61;
    struct s_140271e20_0 *v34;
    struct s_1403774a0_37 *v35;
    int8_t v46, v47;
    v256_t v52, v53, v54;
    int64_t v63, v100, v138;
    struct s_1403774a0_46 *v69;
    uint16_t v70, v78, v93, v117;
    struct s_1403774a0_47 *v77;
    struct s_1403774a0_38 *v83;
    struct s_140378550_0 *v84;
    struct s_144dc2ce0_2 *v85;
    struct s_144dc2c90_1 *v87;
    struct s_1402f4250_0 *v90;
    struct s_1403774a0_44 *v115;
    struct s_1403774a0_43 *v116;
    struct s_1403774a0_45 *v125;
    uint8_t local_308[59];
    uint8_t local_2cd[29];
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint8_t local_2a4[20];
    uint8_t local_28c[20];
    uint8_t local_278[32];
    uint8_t local_258[96];
    uint8_t local_1e8[112];
    uint128_t local_178;

    v1 = (struct s_1403774a0_32 *)a1->f0x8_64;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(v1->f0x9c_32) + 1792)));
    if ((int32_t)v2->f0x15f0_32 < 2) {
        return;
    }
    *(uint32_u *)&local_2cd[1] = 0;
    sub_144fe3470(&local_178, v1, 0);
    v3 = local_178;
    v4 = (struct s_1403774a0_32 *)a1->f0x8_64;
    v5 = ((char *)((void *)v2)) + 5712;
    v6 = v_fmul32x4(v3, v3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32);
    v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32);
    v11 = (uint8_t)sub_140272630(v4->f0x30_8, v4->f0x9c_32);
    *(uint8_t *)&local_308[58] = v11;
    v12 = v11 == 0;
    v13 = v11 != 0;
    if (v13) {
        v14 = 5.0f;
    } else {
        v14 = 2.0f;
    }
    v15 = v10 & v9;
    if (v12) {
        v16 = 5.0f;
    } else {
        v16 = 12.0f;
    }
    if (__builtin_expect(!!(!v13), 0)) {
        v17 = (struct s_1403774a0_32 *)a1->f0x8_64;
        v18 = v17->f0x9c_32;
        if (sub_144eb3640(v18) == 0) {
            v19 = sub_1403869d0(v18);
            *(uint32_u *)&local_2cd[1] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v19 == 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v17, 0x3000a, 0, 1, 5);
            }
        } else {
            *(uint32_u *)&local_2cd[1] = 0;
        }
    }
    if (__builtin_expect(!!(!(5.0f > as_f32((uint32_t)v15))), 0)) {
        v16 = f32_max_x86(v16, as_f32((uint32_t)sub_1451b1200(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0.0, insert128(0x41200000, as_u32(f32_max_x86(10.0f, as_f32((uint32_t)v15))), 0, 32), 0.65f, 0)));
    }
    v20 = a1->f0x3c_32;
    if (__builtin_expect(!!(v20 == 0x1ffff), 0)) {
        return;
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v22 = v20 & 0x1ffff;
    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
    v24 = ~v23 & v21->f0x30_32;
    if (v24 != 0) {
        return;
    }
    v25 = v23 & 0x7fe0000;
    if (v25 != (v20 & 0xfffe0000)) {
        return;
    }
    v26 = (void *)v21->f0x0_64;
    if (v26 == NULL) {
        return;
    }
    v27 = (struct s_1403774a0_36 *)sub_144da0df0(*(uint32_u *)(((char *)(v26)) + v22 * v21->f0x8_32 + 156));
    *(uint8_t *)&local_308[57] = 1;
    if (v27 == NULL) {
        v28 = 1;
    } else {
        v28 = (v27->f0x28_8 & 4) >> 2;
    }
    v29 = (struct s_1403774a0_32 *)a1->f0x8_64;
    v30 = v2->f0x15f4_32;
    v31 = VCALL(v29, 107)(v29, v26, v25, v24);
    *(uint8_t *)local_2cd = 0;
    if (__builtin_expect(!!(v28 == 0 && (uint8_t)v31 != 0), 1)) {
        v32 = (struct s_1403774a0_32 *)a1->f0x8_64;
        v33 = a1->f0x3c_32;
        if (v33 == 0x1ffff) {
            v34 = NULL;
        } else {
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v36 = v33 & 0x1ffff;
            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
            if ((~v37 & v35->f0x30_32) != 0) {
                v34 = NULL;
            } else if ((v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                v34 = NULL;
            } else {
                v34 = (struct s_140271e20_0 *)(v36 * v35->f0x8_32 + v35->f0x0_64);
            }
        }
        *(uint8_t *)&local_308[57] = (uint8_t)sub_140271e20(v34, local_2cd, v32) ^ 1;
    }
    v38 = v14 + v16;
    if (__builtin_expect(!!(v30 < 1), 0)) {
        *(ptr_u *)&local_2a4[4] = ((char *)((void *)a1)) + 52;
        v39 = 0;
        *(uint32_u *)&local_2cd[9] = 0;
        v40 = f32_max_x86(as_f32((uint32_t)v39 ^ 0x80000000), as_f32((uint32_t)v39));
        v41 = as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40) * 10.0f));
    } else {
        v42 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v30 * 160;
        v43 = *(float_u *)(((char *)(v42)) + 164);
        v44 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)(v30 - 1) * 160;
        v45 = *(float_u *)(((char *)(v44)) + 164);
        v46 = (int8_t)(*(uint8_t *)(((char *)(v42)) + 173) << 4) >> 4;
        v47 = (int8_t)(*(uint8_t *)(((char *)(v44)) + 173) << 4) >> 4;
        if (__builtin_expect(!!(v46 > v47), 0)) {
            v48 = insert128(0x40000000, as_u32(f32_min_x86(2.0f, v43 + 2.0f)), 0, 32);
        } else if (v46 < v47) {
            v48 = insert128(0xc0000000, as_u32(f32_max_x86(-2.0f, v43 + -2.0f)), 0, 32);
        } else {
            v48 = (uint128_t)as_u32(v43);
        }
        v49 = f32_fma(as_f32((uint32_t)v48) - v45, v2->f0x1690_f32, v45);
        v39 = insert128(v48, as_u32(v49), 0, 32);
        *(ptr_u *)&local_2a4[4] = ((char *)((void *)a1)) + 52;
        v50 = a1->f0x34_32;
        *(uint32_u *)&local_2cd[9] = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(((v49 > 0.0f) & (v50 == 1)) != 0 || ((0.0f > v49) & (v50 == 0)) != 0), 0)) {
            v41 = 0.0f;
        } else {
            *(uint32_u *)&local_2cd[9] = 0;
            v51 = f32_max_x86(as_f32((uint32_t)v39 ^ 0x80000000), as_f32((uint32_t)v39));
            v41 = as_f32((uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51) * 10.0f));
        }
    }
    v52 = *(v256_u *)v5;
    v53 = *(v256_u *)(((char *)((void *)v2)) + 5744);
    v54 = *(v256_u *)&v2->f0x1690_32;
    *(v256_u *)&local_1e8[80] = *(v256_u *)(((char *)((void *)v2)) + 5792);
    *(v256_u *)&local_1e8[32] = v53;
    *(v256_u *)&local_1e8[64] = v54;
    *(v256_u *)local_1e8 = v52;
    *(float_u *)&local_1e8[44] = v38 + v41;
    *(uint8_t *)&local_1e8[32] = 1;
    sub_1451bb950(v2, ((struct s_14000bae0_2 *)(local_1e8)));
    v55 = *(uint32_u *)&local_1e8[52];
    if (v55 > 33) {
        return;
    }
    if (v55 > v30) {
        v56 = v55;
    } else {
        v57 = v30 + 1;
        *(uint32_u *)&local_1e8[52] = v57;
        *(uint32_u *)&local_1e8[64] = 0;
        v56 = v57;
    }
    v58 = *(uint8_t *)&local_308[57];
    *(uint32_u *)local_2a4 = 0;
    local_2a8 = 0;
    if (v58 == 0) {
        sub_1402f7d20(v2, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_178, insert128(__clobbered_xmm5, as_u32((float)v56 + *(float_u *)&local_1e8[64]), 0, 32), 0, ((uint64_t)(local_2a4)), ((uint64_t)(&local_2a8)));
        v59 = local_2a8;
        v60 = *(uint32_u *)local_2a4;
        v61 = v59 < 33 ? v59 : 33;
        if (__builtin_expect(!!(v60 > v61), 0)) {
            v56 = v60;
            v62 = (uint32_t)v61;
        } else {
            v63 = v60;
            v64 = v61 + 1;
            while (!(0.0f >= *(float_u *)(local_308 + (v63 << 2) + 400))) {
                v65 = v64 - 1;
                if (__builtin_expect(!!((uint32_t)v60 == v65), 0)) {
                    v56 = v60;
                    v62 = (uint32_t)v61;
                    goto L_b32;
                }
                v63 = v63 + 1;
                v64 = v65;
            }
            if (v63 < 1) {
                return;
            }
            v66 = *(ptr_u *)&g_14a9e88c0;
            v67 = *(uint32_u *)(((char *)((void *)v2)) + (uint64_t)(uint32_t)(v63 - 1) * 160 + 104);
            v68 = (uint64_t)v67 & 0xffff;
            if (v68 != 0xffff && (uint32_t)v68 <= 4799) {
                v69 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v66)) + (v68 << 3) + 3120)));
                if (v69 != NULL) {
                    v70 = v69->f0x8_16;
                    v71 = v67 >> 16;
                    v72 = v70 != 0;
                    v73 = v69->f0x48_16 != 0;
                    if (v71 < v70 && (v72 | v73) != 0) {
                        v74 = (void *)v69->f0x0_64;
                        if (v74 != NULL && (*(uint32_u *)(((char *)(v74)) + (uint64_t)v71 * 52 + 12) & 0x80000010) == 16) {
                            return;
                        }
                    }
                }
            }
            v75 = *(uint32_u *)(((char *)((void *)v2)) + 16 + v63 * 160 + 88);
            v76 = (uint64_t)v75 & 0xffff;
            if (v76 == 0xffff || (uint32_t)v76 > 4799) {
                v56 = v60;
                v62 = (uint32_t)v61;
            } else {
                v77 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v66)) + (v76 << 3) + 3120)));
                if (v77 == NULL) {
                    v56 = v60;
                    v62 = (uint32_t)v61;
                } else {
                    v78 = v77->f0x8_16;
                    v79 = v75 >> 16;
                    v80 = v78 != 0;
                    v81 = v77->f0x48_16 != 0;
                    if (v79 >= v78 || (v80 | v81) == 0) {
                        v56 = v60;
                        v62 = (uint32_t)v61;
                    } else {
                        v82 = (void *)v77->f0x0_64;
                        if (v82 == NULL) {
                            v56 = v60;
                            v62 = (uint32_t)v61;
                        } else {
                            if ((*(uint32_u *)(((char *)(v82)) + (uint64_t)v79 * 52 + 12) & 0x80000010) == 16) {
                                return;
                            }
                            v56 = v60;
                            v62 = (uint32_t)v61;
                        }
                    }
                }
            }
        }
    } else {
        v62 = 33;
    }
L_b32:
    v83 = (struct s_1403774a0_38 *)a1->f0x10_64;
    *(ptr_u *)&local_2cd[21] = v2;
    v84 = (struct s_140378550_0 *)sub_1451af120((uint16_t)v83->f0x0_32, v83->f0x50_64);
    if (v84 != NULL) {
        sub_140378550(v84);
        v83 = (struct s_1403774a0_38 *)a1->f0x10_64;
    }
    v85 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(v83)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_258)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v85);
    v86 = *(uint32_u *)local_258;
    a1->f0x18_32 = v86;
    v87 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_258[8]));
    a1->f0x20_64 = (uint64_t)v87;
    if (__builtin_expect(!!(sub_144dc2c90(v86, v87) == 0), 0)) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v88 = a1->f0x18_32;
        v87 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v88 = v86;
    }
    v89 = ((uint64_t)(sub_144dc2c90(v88, v87)));
    v90 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
    if (__builtin_expect(!!(v89 == 0), 0)) {
        return;
    }
    *(uint32_u *)v89 = 3;
    *(uint32_u *)&local_2cd[5] = v56;
    *(uint128_t *)&local_28c[4] = v15;
    v91 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v87))) + 211));
    *(uint8_t *)v91 = *(uint8_t *)v91 | 2;
    if (__builtin_expect(!!(*(uint8_t *)&local_308[57] == 0), 1)) {
        v92 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v87))) + 211));
        *(uint8_t *)v92 = *(uint8_t *)v92 | 4;
    }
    *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v87))) + 212) = 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v87))) + 4) = v30;
    v93 = v62 + 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v87))) + 6) = v93;
    sub_144fe3300(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_2ac, local_28c);
    if (v30 > (int32_t)v62) {
        return;
    }
    v94 = *(uint32_u *)&local_2cd[1];
    v95 = (float)(int32_t)(*(uint32_u *)&local_2cd[5] - v30);
    *(uint32_u *)&local_2cd[1] = ((uint64_t)v94 & 0xffffffffffffff00) | ((uint8_t)v94 | *(uint8_t *)&local_308[57]);
    *(uint64_u *)&local_2a4[12] = (int32_t)v62;
    v96 = 1.0f / v95;
    v97 = *(uint128_t *)&local_28c[4];
    *(uint128_t *)&local_278[16] = insert128(v97, (uint32_t)-(int32_t)(as_f32((uint32_t)v97) < 10.0f), 0, 32);
    v98 = ((char *)((void *)v90)) + (int64_t)v30 * 160 + 140;
    v99 = 0;
    v100 = v30;
    for (;;) {
        v101 = 0.5f * *(float_u *)v98;
        v102 = insert128(0x3f000000, as_u32(v101), 0, 32);
        sub_1451bd000(v90, local_278, (uint32_t)((uint32_t)v30 + v99));
        v103 = *(uint128_t *)local_278;
        v104 = (uint32_t)v103;
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        if (*(uint32_u *)*(uint64_u *)&local_2a4[4] != 1) {
            v106 = v_shuffle32x4(v103, v103, 1, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v106 = v_shuffle32x4(v103, v103, 1, 1, 3, 3);
            v105 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v107 = *(uint32_u *)&local_278[8];
        v108 = *(uint128_t *)(((char *)(v98)) - 108);
        sub_1403781b0(((struct s_1403781b0_0 *)(local_258)));
        *(uint128_t *)local_258 = v108;
        *(uint128_t *)&local_258[16] = v_shuffle32x4(v_shuffle32x4(v106, v_shuffle32x4(v107, v107, 0, 0, 0, 0), 0, 4, 1, 5), v105, 0, 4, 1, 5);
        *(uint32_u *)&local_258[32] = 0x41a00000;
        *(uint8_t *)&local_258[44] = 0;
        *(uint32_u *)&local_258[68] = (uint32_t)sub_140378100(((struct s_1400016d0_33 *)(a1->f0x8_64)));
        sub_140378120(((struct s_140378150_1 *)(local_258)));
        if (*(uint16_u *)&local_258[72] != 0xffff) {
            v109 = v_fsub32x4(*(uint128_t *)&local_258[80], v108);
            v110 = v_fmul32x4(v109, v109);
            v111 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)));
            v112 = as_f32(rsqrtss(as_u32(v111)));
            v102 = insert128(0x3f000000, as_u32(f32_max_x86(v101, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v111) & as_u32(f32_fma(f32_fma(v112 * v112 * v111, -0.5f, 0.5f), v112, v112) * v111)))), 0, 32);
        }
        v113 = *(uint32_u *)(((char *)(v98)) - 36);
        v114 = (uint64_t)v113 & 0xffff;
        if (v114 == 0xffff) {
            v115 = NULL;
        } else if ((uint32_t)v114 > 4799) {
            v115 = NULL;
        } else {
            v116 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v114 << 3) + 3120)));
            if (v116 == NULL) {
                v115 = NULL;
            } else {
                v117 = v116->f0x8_16;
                v118 = v113 >> 16;
                v119 = v117 != 0;
                v120 = v116->f0x48_16 != 0;
                if (v118 >= v117) {
                    v115 = NULL;
                } else if ((v119 | v120) == 0) {
                    v115 = NULL;
                } else {
                    v115 = (struct s_1403774a0_44 *)((uint64_t)v118 * 52 + v116->f0x0_64);
                }
            }
        }
        if (*(uint8_t *)&local_308[58] != 0) {
            v121 = 0x3fc00000;
        } else if (v115 == NULL || v115->f0x2b_8 != 5) {
            v121 = 0x3f99999a;
        } else {
            v121 = 0x3fc00000;
        }
        if (*(uint8_t *)&local_2cd[1] != 0) {
            v121 = 0x3f800000;
        }
        if (*(uint8_t *)&local_2cd[9] != 0) {
            v122 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
            v121 = insert128(v122, as_u32(f32_max_x86(f32_max_x86(as_f32((uint32_t)v122), as_f32((uint32_t)v39)), as_f32((uint32_t)v121))), 0, 32);
        }
        v123 = (as_f32((uint32_t)v102) + -0.35f - as_f32(local_2ac)) / v101;
        v124 = ~insert128(v102, (uint32_t)-(int32_t)(v123 < 0.0f), 0, 32) & insert128(v121, as_u32(f32_min_x86(as_f32((uint32_t)v121), v123)), 0, 32);
        if (__builtin_expect(!!(a1->f0x34_32 == 0), 0)) {
            v124 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v125 = (struct s_1403774a0_45 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
        v126 = v125->f0xc_32;
        if (__builtin_expect(!!(v126 == v125->f0x8_32), 0)) {
            *(ptr_u *)&local_2cd[13] = v125;
            v127 = (v126 < 2 ? 1 : v126 >> 1) + v126;
            if (v127 < 11) {
                v125 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
                v128 = v126;
                v129 = ((char *)((void *)v125)) + 24;
            } else {
                v129 = (void *)sub_144d9c140(4, (uint64_t)v127 << 4);
                v125 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
                v128 = v125->f0xc_32;
            }
            if (v128 != 0) {
                memcpy(v129, ((void *)(v125->f0x10_64)), (uint64_t)v128 << 4);
                v125 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
            }
            v130 = (void *)v125->f0x10_64;
            if (((v130 == NULL) | ((uint64_t)v125 + 24 == (uint64_t)v130)) == 0) {
                sub_144d9c130(((uint64_t)(v130)));
                v125 = ((struct s_14000cce0_41 *)(*(ptr_u *)&local_2cd[13]));
            }
            v125->f0x10_64 = (uint64_t)v129;
            v125->f0x8_32 = v127;
            v131 = v125->f0xc_32;
        } else {
            v131 = v126;
            v129 = (void *)v125->f0x10_64;
        }
        v125->f0xc_32 = v131 + 1;
        v132 = ((uint64_t)(uint32_t)v131 << 4) + (uint64_t)v129;
        if (v129 != NULL) {
            *(uint32_u *)v132 = 0xbf800000;
            *(uint32_u *)(v132 + 8) = 0;
            *(uint16_u *)(v132 + 12) = 0xffff;
        }
        v90 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
        v133 = v96 * (float)(int32_t)v99;
        v134 = !(v133 > 0.0f);
        if (v134) {
            v135 = as_f32((uint32_t)v39);
        } else {
            v136 = f32_fma(v133, as_f32((uint32_t)v124) - as_f32((uint32_t)v39), as_f32((uint32_t)v39));
            if (!(as_f32((uint32_t)v124) > as_f32((uint32_t)v39))) {
                v135 = as_f32((uint32_t)v_select32x4(insert128(v124, (uint32_t)-(int32_t)(v136 < as_f32((uint32_t)v124)), 0, 32), v124, insert128(v39, as_u32(f32_min_x86(as_f32((uint32_t)v39), v136)), 0, 32)));
            } else {
                v135 = as_f32((uint32_t)v_select32x4(insert128(v124, (uint32_t)-(int32_t)(v136 < as_f32((uint32_t)v39)), 0, 32), v39, insert128(v124, as_u32(f32_min_x86(as_f32((uint32_t)v124), v136)), 0, 32)));
            }
        }
        *(float_u *)(v132 + 4) = v135;
        v137 = sub_140378200(v90);
        if (*(uint8_t *)&local_308[57] != 0) goto continue_b65;
        v138 = *(int32_u *)&local_2cd[5];
        if (v100 < v138) {
            v139 = v_select32x4(*(uint128_t *)&local_278[16], u128(0x4120000041200000, 0x4120000041200000), insert128(v137, as_u32(f32_min_x86(as_f32((uint32_t)v137), *(float_u *)&local_28c[4])), 0, 32));
            if (!v134) {
                v140 = *(float_u *)(local_308 + (v138 << 2) + 400);
                v141 = f32_fma(v140 - as_f32((uint32_t)v139), v133, as_f32((uint32_t)v139));
                if (!(v140 > as_f32((uint32_t)v139))) {
                    v139 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v141 < v140), 0, 32), (uint128_t)as_u32(v140), insert128(v139, as_u32(f32_min_x86(as_f32((uint32_t)v139), v141)), 0, 32));
                    v90 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
                } else {
                    v139 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v141 < as_f32((uint32_t)v139)), 0, 32), v139, (uint128_t)as_u32(f32_min_x86(v140, v141)));
                    v90 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2cd[21]));
                }
            }
        } else {
            v139 = *(uint32_u *)(local_308 + (v100 << 2) + 400);
        }
        *(uint32_u *)v132 = v139;
    continue_b65:
        if (v100 < *(int64_u *)&local_2a4[12]) {
            v98 = ((char *)(v98)) + 160;
            v99 = (uint32_t)v99 + 1;
            v100 = v100 + 1;
        } else {
            break;
        }
    }
    return;
}

float sub_140378100(struct s_140378240_0 *a1)
{
    float v1;

    v1 = f32_max_x86(as_f32((uint32_t)sub_140378240(a1)) + 1.0f, 3.0f);
    return v1;
}

int32_t sub_140378120(struct s_140378150_1 *a1)
{
    if ((uint8_t)sub_140378170(((struct s_1401fc5c0_126 *)(a1))) == 0) {
        return 0;
    }
    return sub_140378150(*(uint64_u *)&g_14a9e88c0, a1);
}

int8_t sub_140378150(uint64_t a1, struct s_140378150_1 *a2)
{
    if (a2->f0x38_64 == 0) {
        return sub_1403783d0(a1, a2);
    }
    return sub_145222c10(((uint64_t)(a2)));
}

int32_t sub_140378170(struct s_140378170_0 *a1)
{
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) != 0) {
            return (uint32_t)(0.0f != a1->f0x20_f32);
        }
    }
    return 0;
}

struct s_1403781b0_0 *sub_1403781b0(struct s_1403781b0_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x41700000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x1010100000000;
    a1->f0x30_8 = 0;
    a1->f0x38_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    return a1;
}

float sub_140378200(struct s_140378200_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    float v4;

    v1 = a1->f0x15f4_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x15f0_32) {
        v2 = 0x7f7fffff;
    } else {
        v3 = ((char *)((void *)a1)) + (int64_t)v1 * 160;
        v4 = *(float_u *)(((char *)(v3)) + 116);
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 3.4028235e38f), (uint128_t)as_u32(v4), (uint128_t)*(uint32_u *)(((char *)(v3)) + 108));
    }
    return as_f32(v2);
}

float sub_140378240(struct s_140378240_0 *a1)
{
    uint8_t v1;
    struct s_140378240_32 *v2;
    struct s_140378240_33 *v3;
    struct s_140378240_34 *v4;
    struct s_140378240_35 *v5;
    void *v6, *v7;
    uint128_t v8, v9, v10, v11;
    float v12, v13;
    uint32_t v14;
    uint8_t local_28[32];

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            v2 = (struct s_140378240_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_140378240_33 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf31();
                if (v3 == NULL) {
                    return as_f32(v2->f0x28_32);
                }
                v4 = (struct s_140378240_34 *)v3->f0x8_64;
                if (v4 != NULL) {
                    v5 = (struct s_140378240_35 *)v4->f0x20_64;
                    if (v5 != NULL) {
                        v6 = *(ptr_u *)v5->f0x70_64;
                        if (v6 != NULL) {
                            v7 = (void *)v5->f0x78_64;
                            v8 = v_fsub32x4(*(uint128_t *)(((char *)(v6)) + 32), *(uint128_u *)(((char *)(v6)) + 48));
                            v9 = (uint32_t)v8;
                            v10 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)(v7)) + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(((char *)(v7)) + 16), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)v7, *(uint128_u *)(((char *)(v7)) + 48))));
                            v11 = v_shuffle64x2(v10, v10, 1, 2);
                            v12 = as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v13 = f32_max_x86(v12, as_f32((uint32_t)v11));
                            return v13 * 0.5f;
                        }
                    }
                }
                return as_f32(v2->f0x28_32);
            }
        }
        if (a1->f0x38_64 == 0) {
            v14 = 0;
        } else {
            *(uint64_u *)local_28 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_28[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_28[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_28[24] = 0xff7fffffff7fffff;
            sub_140ea3660(a1, local_28);
            v13 = *(float_u *)&local_28[24] - *(float_u *)&local_28[8];
            v14 = as_u32(v13 * 0.5f);
        }
    } else {
        sub_140378370(a1, local_28);
        v14 = *(uint32_u *)&local_28[8];
    }
    return as_f32(v14);
}

void sub_140378370(struct s_144eb41a0_0 *a1, void *a2)
{
    uint8_t local_38[32];

    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a1, local_38, 1);
    *(uint128_t *)a2 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

int8_t sub_1403783d0(uint64_t a1, struct s_1403783d0_1 *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint8_t v3, v7, v8, v9;
    float v4, v5, v6;
    int64_t v10;
    uint8_t local_f8[76];
    uint8_t local_a8[17];
    uint8_t local_88[80];

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    a2->f0x48_64 = 0xffffffffffffffff;
    *(v256_u *)&local_88[48] = v2;
    *(v256_u *)&local_88[32] = v2;
    *(v256_u *)local_88 = v2;
    v3 = a2->f0x2e_8;
    *(uint8_t *)&local_a8[16] = v3;
    *(uint128_t *)local_a8 = *(uint128_t *)a2;
    sub_140378510(((struct s_140378510_0 *)(local_f8)));
    *(uint128_t *)local_f8 = *(uint128_t *)a2;
    *(uint32_u *)&local_f8[16] = 20;
    v4 = a2->f0x20_f32;
    *(float_u *)&local_f8[20] = v4;
    v5 = a2->f0x44_f32;
    *(float_u *)&local_f8[48] = v5;
    *(uint64_u *)&local_f8[40] = a2->f0x24_64;
    *(ptr_u *)&local_f8[32] = local_a8;
    *(ptr_u *)&local_f8[56] = local_88;
    *(uint64_u *)&local_f8[24] = v3 == a2->f0x2f_8 ? 0 : ((a2->f0x30_8 & 1) != 0 ? 0 : (uint64_t)sub_145222a90);
    if (v5 > 0.0f) {
        v6 = a2->f0x18_f32;
        *(float_u *)&local_f8[48] = f32_fma(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6), v4, v5);
    }
    sub_1452222c0(((void *)(a1)), ((struct s_140ec5d00_0 *)(local_f8)));
    a2->f0x38_64 = (uint64_t)local_88;
    a2->f0x40_32 = *(uint32_u *)&local_f8[72];
    v8 = a2->f0x2e_8;
    v7 = a2->f0x30_8;
    v9 = a2->f0x2f_8;
    a2->f0x2e_8 = v7 & v8;
    a2->f0x2f_8 = v7 & v9;
    v10 = sub_145222c10(((uint64_t)(a2)));
    a2->f0x40_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x2e_8 = v8;
    a2->f0x2f_8 = v9;
    return v10;
}

struct s_140378510_0 *sub_140378510(struct s_140378510_0 *a1)
{
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0xbf800000;
    a1->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    return a1;
}

void sub_140378550(struct s_140378550_0 *a1)
{
    struct s_1402f1ec0_0 *v1;

    if (__builtin_expect(!!(a1->f0x30_32 != 4), 1)) {
        a1->f0x5c_32 = 0;
        VCALL(a1, 4)(a1); return;
    }
    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        a1->f0x5c_32 = 0;
        VCALL(a1, 4)(a1); return;
    }
    if ((a1->f0x34_8 & 4) != 0) {
        sub_140379820(((struct s_140379820_0 *)(v1)));
    } else {
        sub_1402f1ec0(v1);
    }
    a1->f0x5c_32 = 0;
    VCALL(a1, 4)(a1); return;
}

void sub_1403785b0(struct s_1403785b0_0 *a1, struct s_1403785b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v7, v9, v14, v15, v16, v17, v28, v42, v47, v63, v74, v81, v88, v96, v98, v99,
        v107, v115, v123, v125, v133, v141, v149, v150, v161, v168, v176, v183, v189, v197, v217, v230,
        v232, v234, v238, v242, v245;
    struct s_1403785b0_1 *v2, *v36, *v73, *v198, *v207, *v218, *v227, *v235;
    int64_t v4, v41, v43, v44, v45, v46, v48, v64;
    void *v6, *v8, *v10, *v18, *v20, *v26, *v27, *v29, *v30, *v34, *v35, *v39, *v49, *v51, *v58, *v60,
        *v61, *v62, *v65, *v66, *v70, *v71, *v72, *v82, *v100, *v101, *v108, *v109, *v126, *v127, *v134,
        *v135, *v151, *v152, *v154, *v155, *v162, *v220, *v228, *v236, *v239, *v240, *v243, *v246, *v255,
        *v260;
    float v11, v19, v21, v31, v40, v50, v52, v67, v75, v76, v83, v89, v90, v97, v102, v110, v116, v117,
        v124, v128, v136, v142, v143, v153, v156, v163, v169, v170, v177, v178, v184, v190, v191, v199,
        v200, v203, v204, v208, v209, v219, v221, v249, v250, v256;
    int32_t v12, v13, v23, v24, v32, v37, v38, v54, v55, v57, v68, v77, v78, v84, v85, v92, v93, v103,
        v104, v111, v112, v119, v120, v129, v130, v137, v138, v145, v146, v157, v158, v164, v165, v172,
        v173, v179, v180, v185, v186, v193, v194, v210, v211, v214, v215, v222, v223, v225, v226, v251,
        v252, v254, v258;
    uint8_t v22, v53;
    bool v25, v33, v56, v69, v79, v86, v91, v94, v105, v113, v118, v121, v131, v139, v144, v147, v159,
        v166, v171, v174, v181, v187, v192, v195, v201, v205, v212, v213, v224, v259;
    uint32_t v59, v80, v87, v95, v106, v114, v122, v132, v140, v148, v160, v167, v175, v182, v188, v196,
        v216, v229, v231, v233, v237, v241, v244;
    struct s_1403785b0_0 *v202, *v206, *v247, *v248, *v253, *v257;
    uint64_t local_78;
    uint32_t local_70;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 395) {
        v2 = a2;
        for (;;) {
            v3 = (v1 >> 2) * 0xaaaaaaaaaaaaaaab;
            v4 = v3 >> 1;
            if ((int64_t)a3 < 1) {
                v5 = v3 - 1;
                v6 = ((char *)((void *)a1)) + v5 * 12;
                v7 = v5 >> 1;
                v8 = ((char *)((void *)a1)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v4 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(float_u *)(((char *)(v10)) + 8);
                    v12 = *(uint32_u *)v10;
                    v13 = *(uint32_u *)(((char *)(v10)) + 4);
                    if (__builtin_expect(!!(v4 <= (int64_t)v7), 0)) {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v17 = v15 + 1;
                            v18 = ((char *)((void *)a1)) + v16 * 12;
                            v19 = *(float_u *)(((char *)(v18)) + 8);
                            v20 = ((char *)((void *)a1)) + v17 * 12;
                            v21 = *(float_u *)(((char *)(v20)) + 8);
                            if (__builtin_expect(!!(v19 != v21), 0)) {
                                v22 = v21 > v19;
                            } else {
                                v23 = *(uint32_u *)v20;
                                v24 = *(uint32_u *)v18;
                                if (v24 != v23) {
                                    v25 = v24 < v23;
                                } else {
                                    v25 = *(int32_u *)(((char *)(v18)) + 4) < *(int32_u *)(((char *)(v20)) + 4);
                                }
                                v22 = v25;
                            }
                            if (__builtin_expect(!!(v22 == 0), 0)) {
                                v17 = v16;
                            }
                            v26 = ((char *)((void *)a1)) + v17 * 12;
                            v27 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v27)) + 8) = *(uint32_u *)(((char *)(v26)) + 8);
                            *(uint64_u *)v27 = *(uint64_u *)v26;
                            v14 = v17;
                        } while (v14 < v7);
                    } else {
                        v17 = v9;
                    }
                    if (((uint8_t)v3 & 1) == 0 && v17 == v7) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v6)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v6;
                        v17 = v5;
                    }
                    while ((int64_t)v17 >= v4) {
                        v28 = (int64_t)(v17 - 1) >> 1;
                        v29 = ((char *)((void *)a1)) + v28 * 12;
                        v30 = ((char *)(v29)) + 8;
                        v31 = *(float_u *)v30;
                        if (v31 != v11) {
                            if (!(v11 > v31)) break;
                        } else {
                            v32 = *(uint32_u *)v29;
                            if (v32 != v12) {
                                v33 = v32 < v12;
                            } else {
                                v33 = *(int32_u *)(((char *)(v29)) + 4) < v13;
                            }
                            if (!v33) break;
                        }
                        v34 = ((char *)((void *)a1)) + v17 * 12;
                        *(uint32_u *)(((char *)(v34)) + 8) = *(uint32_u *)v30;
                        *(uint64_u *)v34 = *(uint64_u *)v29;
                        v17 = v28;
                    }
                    v35 = ((char *)((void *)a1)) + v17 * 12;
                    *(uint32_u *)v35 = v12;
                    *(uint32_u *)(((char *)(v35)) + 4) = v13;
                    *(float_u *)(((char *)(v35)) + 8) = v11;
                    if (__builtin_expect(!!(v4 > 1), 0)) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v36 = ((struct s_1403785b0_1 *)(((char *)((void *)a2)) - 12));
                    v37 = v36->f0x0_32;
                    v38 = *(uint32_u *)(((char *)((void *)a2)) - 8);
                    v39 = ((char *)((void *)a2)) - 4;
                    v40 = *(float_u *)v39;
                    v36->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v39 = a1->f0x8_32;
                    v41 = (uint64_t)v36 - (uint64_t)a1;
                    v42 = (v41 >> 2) * -6148914691236517205;
                    v43 = v42 - 1;
                    v44 = v43 >> 1;
                    if (v44 < 1) {
                        v45 = 0;
                    } else {
                        v46 = 0;
                        do {
                            v47 = v46 << 1;
                            v48 = v47 + 2;
                            v45 = v47 + 1;
                            v49 = ((char *)((void *)a1)) + v48 * 12;
                            v50 = *(float_u *)(((char *)(v49)) + 8);
                            v51 = ((char *)((void *)a1)) + v45 * 12;
                            v52 = *(float_u *)(((char *)(v51)) + 8);
                            if (__builtin_expect(!!(v50 != v52), 1)) {
                                v53 = v52 > v50;
                            } else {
                                v54 = *(uint32_u *)v51;
                                v55 = *(uint32_u *)v49;
                                if (v55 != v54) {
                                    v56 = v55 < v54;
                                } else {
                                    v57 = *(uint32_u *)(((char *)(v49)) + 4);
                                    v56 = v57 < *(int32_u *)(((char *)(v51)) + 4);
                                }
                                v53 = v56;
                            }
                            if (__builtin_expect(!!(v53 == 0), 0)) {
                                v45 = v48;
                            }
                            v58 = ((char *)((void *)a1)) + v45 * 12;
                            v59 = *(uint32_u *)(((char *)(v58)) + 8);
                            v60 = ((char *)((void *)a1)) + v46 * 12;
                            *(uint32_u *)(((char *)(v60)) + 8) = v59;
                            *(uint64_u *)v60 = *(uint64_u *)v58;
                            v46 = v45;
                        } while (v46 < v44);
                    }
                    if (((uint8_t)v42 & 1) == 0 && v45 == v44) {
                        v61 = ((char *)((void *)a1)) + v43 * 12;
                        v62 = ((char *)((void *)a1)) + v44 * 12;
                        *(uint32_u *)(((char *)(v62)) + 8) = *(uint32_u *)(((char *)(v61)) + 8);
                        *(uint64_u *)v62 = *(uint64_u *)v61;
                        v45 = v43;
                    }
                    if (v45 < 1) goto continue_b246;
                    do {
                        v63 = v45 - 1;
                        v64 = v63 >> 1;
                        v65 = ((char *)((void *)a1)) + ((v64 + (v63 & 0xfffffffffffffffe)) << 2);
                        v66 = ((char *)(v65)) + 8;
                        v67 = *(float_u *)v66;
                        if (__builtin_expect(!!(v67 != v40), 1)) {
                            if (v40 > v67) goto continue_14037935e;
                        } else {
                            v68 = *(uint32_u *)v65;
                            if (v68 != v37) {
                                v69 = v68 < v37;
                            } else {
                                v69 = *(int32_u *)(((char *)(v65)) + 4) < v38;
                            }
                            if (v69) goto continue_14037935e;
                        }
                        goto continue_b246;
                    continue_14037935e:
                        v70 = ((char *)((void *)a1)) + v45 * 12;
                        *(uint32_u *)(((char *)(v70)) + 8) = *(uint32_u *)v66;
                        *(uint64_u *)v70 = *(uint64_u *)v65;
                        v45 = v64;
                    } while (v63 > 1);
                    v45 = 0;
                continue_b246:
                    v71 = ((char *)((void *)a1)) + v45 * 12;
                    *(uint32_u *)v71 = v37;
                    *(uint32_u *)(((char *)(v71)) + 4) = v38;
                    *(float_u *)(((char *)(v71)) + 8) = v40;
                    if (v41 <= 12) {
                        return;
                    }
                    a2 = v36;
                }
            }
            v72 = ((char *)((void *)a2)) - 12;
            v73 = ((struct s_1403785b0_1 *)(((char *)((void *)a1)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 2)));
            v74 = (uint64_t)v72 - (uint64_t)a1;
            if (__builtin_expect(!!((int64_t)v74 < 481), 0)) {
                v75 = v73->f0x8_f32;
                v76 = a1->f0x8_f32;
                if (v75 != v76) {
                    if (!(v76 > v75)) goto L_b33;
                } else {
                    v77 = a1->f0x0_32;
                    v78 = v73->f0x0_32;
                    if (v78 == v77) {
                        v79 = (int32_t)v73->f0x4_32 < (int32_t)a1->f0x4_32;
                    } else {
                        v79 = v78 < v77;
                    }
                    if (!v79) goto L_b33;
                }
                v80 = v73->f0x8_32;
                local_70 = v80;
                v81 = v73->f0x0_64;
                local_78 = v81;
                v73->f0x8_32 = a1->f0x8_32;
                v73->f0x0_64 = a1->f0x0_64;
                a1->f0x8_32 = v80;
                a1->f0x0_64 = v81;
                v75 = v73->f0x8_f32;
            L_b33:
                v82 = ((char *)((void *)a2)) - 4;
                v83 = *(float_u *)v82;
                if (v83 != v75) {
                    if (!(v75 > v83)) goto L_b95;
                } else {
                    v84 = v73->f0x0_32;
                    v85 = *(uint32_u *)v72;
                    if (v85 == v84) {
                        v86 = *(int32_u *)(((char *)((void *)a2)) - 8) < (int32_t)v73->f0x4_32;
                    } else {
                        v86 = v85 < v84;
                    }
                    if (!v86) goto L_b95;
                }
                v87 = *(uint32_u *)v82;
                local_70 = v87;
                v88 = *(uint64_u *)v72;
                local_78 = v88;
                *(uint32_u *)v82 = v73->f0x8_32;
                *(uint64_u *)v72 = v73->f0x0_64;
                v73->f0x8_32 = v87;
                v73->f0x0_64 = v88;
                v89 = v73->f0x8_f32;
                v90 = a1->f0x8_f32;
                v91 = f32_unordered(v89, v90);
                if (f32_lessgreater(v89, v90) || v91) {
                    if (!(v90 > v89)) goto L_b95;
                } else {
                    v92 = a1->f0x0_32;
                    v93 = v73->f0x0_32;
                    if (v93 != v92) {
                        v94 = v93 < v92;
                    } else {
                        v94 = (int32_t)v73->f0x4_32 < (int32_t)a1->f0x4_32;
                    }
                    if (!v94) goto L_b95;
                }
                v95 = v73->f0x8_32;
                local_70 = v95;
                v96 = v73->f0x0_64;
                local_78 = v96;
                v73->f0x8_32 = a1->f0x8_32;
                v73->f0x0_64 = a1->f0x0_64;
                a1->f0x8_32 = v95;
                a1->f0x0_64 = v96;
            } else {
                v97 = a1->f0x8_f32;
                v98 = ((v74 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v99 = v98 * 12;
                v100 = ((char *)((void *)a1)) + v99;
                v101 = ((char *)(v100)) + 8;
                v102 = *(float_u *)v101;
                if (__builtin_expect(!!(v102 != v97), 1)) {
                    if (!(v97 > v102)) goto L_b23;
                } else {
                    v103 = a1->f0x0_32;
                    v104 = *(uint32_u *)v100;
                    if (v104 == v103) {
                        v105 = *(int32_u *)(((char *)(v100)) + 4) < (int32_t)a1->f0x4_32;
                    } else {
                        v105 = v104 < v103;
                    }
                    if (!v105) goto L_b23;
                }
                v106 = *(uint32_u *)v101;
                local_70 = v106;
                v107 = *(uint64_u *)v100;
                local_78 = v107;
                *(uint32_u *)v101 = a1->f0x8_32;
                *(uint64_u *)v100 = a1->f0x0_64;
                a1->f0x8_32 = v106;
                a1->f0x0_64 = v107;
                v102 = *(float_u *)v101;
            L_b23:
                v108 = ((char *)((void *)a1)) + v98 * 24;
                v109 = ((char *)(v108)) + 8;
                v110 = *(float_u *)v109;
                if (__builtin_expect(!!(v110 != v102), 1)) {
                    if (!(v102 > v110)) goto L_b44;
                } else {
                    v111 = *(uint32_u *)v100;
                    v112 = *(uint32_u *)v108;
                    if (v112 == v111) {
                        v113 = *(int32_u *)(((char *)(v108)) + 4) < *(int32_u *)(((char *)(v100)) + 4);
                    } else {
                        v113 = v112 < v111;
                    }
                    if (!v113) goto L_b44;
                }
                v114 = *(uint32_u *)v109;
                local_70 = v114;
                v115 = *(uint64_u *)v108;
                local_78 = v115;
                *(uint32_u *)v109 = *(uint32_u *)v101;
                *(uint32_u *)v101 = v114;
                *(uint64_u *)v108 = *(uint64_u *)v100;
                *(uint64_u *)v100 = v115;
                v116 = *(float_u *)v101;
                v117 = a1->f0x8_f32;
                v118 = f32_unordered(v116, v117);
                if (f32_lessgreater(v116, v117) || v118) {
                    if (!(v117 > v116)) goto L_b44;
                } else {
                    v119 = a1->f0x0_32;
                    v120 = *(uint32_u *)v100;
                    if (v120 != v119) {
                        v121 = v120 < v119;
                    } else {
                        v121 = *(int32_u *)(((char *)(v100)) + 4) < (int32_t)a1->f0x4_32;
                    }
                    if (!v121) goto L_b44;
                }
                v122 = *(uint32_u *)v101;
                local_70 = v122;
                v123 = *(uint64_u *)v100;
                local_78 = v123;
                *(uint32_u *)v101 = a1->f0x8_32;
                *(uint64_u *)v100 = a1->f0x0_64;
                a1->f0x8_32 = v122;
                a1->f0x0_64 = v123;
            L_b44:
                v124 = v73->f0x8_f32;
                v125 = ((-v98 << 1) - v98) << 2;
                v126 = ((char *)((void *)v73)) + v125;
                v127 = ((char *)(v126)) + 8;
                v128 = *(float_u *)v127;
                if (__builtin_expect(!!(v124 != v128), 1)) {
                    if (!(v128 > v124)) goto L_b48;
                } else {
                    v129 = *(uint32_u *)v126;
                    v130 = v73->f0x0_32;
                    if (v130 == v129) {
                        v131 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v126)) + 4);
                    } else {
                        v131 = v130 < v129;
                    }
                    if (!v131) goto L_b48;
                }
                v132 = v73->f0x8_32;
                local_70 = v132;
                v133 = v73->f0x0_64;
                local_78 = v133;
                v73->f0x8_32 = *(uint32_u *)v127;
                v73->f0x0_64 = *(uint64_u *)v126;
                *(uint32_u *)v127 = v132;
                *(uint64_u *)v126 = v133;
                v124 = v73->f0x8_f32;
            L_b48:
                v134 = ((char *)((void *)v73)) + v99;
                v135 = ((char *)(v134)) + 8;
                v136 = *(float_u *)v135;
                if (v136 != v124) {
                    if (!(v124 > v136)) goto L_b65;
                } else {
                    v137 = v73->f0x0_32;
                    v138 = *(uint32_u *)v134;
                    if (v138 == v137) {
                        v139 = *(int32_u *)(((char *)(v134)) + 4) < (int32_t)v73->f0x4_32;
                    } else {
                        v139 = v138 < v137;
                    }
                    if (!v139) goto L_b65;
                }
                v140 = *(uint32_u *)v135;
                local_70 = v140;
                v141 = *(uint64_u *)v134;
                local_78 = v141;
                *(uint32_u *)v135 = v73->f0x8_32;
                *(uint64_u *)v134 = v73->f0x0_64;
                v73->f0x8_32 = v140;
                v73->f0x0_64 = v141;
                v142 = v73->f0x8_f32;
                v143 = *(float_u *)v127;
                v144 = f32_unordered(v142, v143);
                if (f32_lessgreater(v142, v143) || v144) {
                    if (!(v143 > v142)) goto L_b65;
                } else {
                    v145 = *(uint32_u *)v126;
                    v146 = v73->f0x0_32;
                    if (v146 != v145) {
                        v147 = v146 < v145;
                    } else {
                        v147 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v126)) + 4);
                    }
                    if (!v147) goto L_b65;
                }
                v148 = v73->f0x8_32;
                local_70 = v148;
                v149 = v73->f0x0_64;
                local_78 = v149;
                v73->f0x8_32 = *(uint32_u *)v127;
                v73->f0x0_64 = *(uint64_u *)v126;
                *(uint32_u *)v127 = v148;
                *(uint64_u *)v126 = v149;
            L_b65:
                v150 = v98 << 1;
                v151 = ((char *)(v72)) + v125;
                v152 = ((char *)(v151)) + 8;
                v153 = *(float_u *)v152;
                v154 = ((char *)(v72)) + (((-v150 << 1) - v150) << 2);
                v155 = ((char *)(v154)) + 8;
                v156 = *(float_u *)v155;
                if (v153 != v156) {
                    if (!(v156 > v153)) goto L_b69;
                } else {
                    v157 = *(uint32_u *)v154;
                    v158 = *(uint32_u *)v151;
                    if (v158 == v157) {
                        v159 = *(int32_u *)(((char *)(v151)) + 4) < *(int32_u *)(((char *)(v154)) + 4);
                    } else {
                        v159 = v158 < v157;
                    }
                    if (!v159) goto L_b69;
                }
                v160 = *(uint32_u *)v152;
                local_70 = v160;
                v161 = *(uint64_u *)v151;
                local_78 = v161;
                *(uint32_u *)v152 = *(uint32_u *)v155;
                *(uint64_u *)v151 = *(uint64_u *)v154;
                *(uint32_u *)v155 = v160;
                *(uint64_u *)v154 = v161;
                v153 = *(float_u *)v152;
            L_b69:
                v162 = ((char *)((void *)a2)) - 4;
                v163 = *(float_u *)v162;
                if (v163 != v153) {
                    if (!(v153 > v163)) goto L_b80;
                } else {
                    v164 = *(uint32_u *)v151;
                    v165 = *(uint32_u *)v72;
                    if (v165 == v164) {
                        v166 = *(int32_u *)(((char *)((void *)a2)) - 8) < *(int32_u *)(((char *)(v151)) + 4);
                    } else {
                        v166 = v165 < v164;
                    }
                    if (!v166) goto L_b80;
                }
                v167 = *(uint32_u *)v162;
                local_70 = v167;
                v168 = *(uint64_u *)v72;
                local_78 = v168;
                *(uint32_u *)v162 = *(uint32_u *)v152;
                *(uint64_u *)v72 = *(uint64_u *)v151;
                *(uint32_u *)v152 = v167;
                *(uint64_u *)v151 = v168;
                v169 = *(float_u *)v152;
                v170 = *(float_u *)v155;
                v171 = f32_unordered(v169, v170);
                if (f32_lessgreater(v169, v170) || v171) {
                    if (!(v170 > v169)) goto L_b80;
                } else {
                    v172 = *(uint32_u *)v154;
                    v173 = *(uint32_u *)v151;
                    if (v173 != v172) {
                        v174 = v173 < v172;
                    } else {
                        v174 = *(int32_u *)(((char *)(v151)) + 4) < *(int32_u *)(((char *)(v154)) + 4);
                    }
                    if (!v174) goto L_b80;
                }
                v175 = *(uint32_u *)v152;
                local_70 = v175;
                v176 = *(uint64_u *)v151;
                local_78 = v176;
                *(uint32_u *)v152 = *(uint32_u *)v155;
                *(uint64_u *)v151 = *(uint64_u *)v154;
                *(uint32_u *)v155 = v175;
                *(uint64_u *)v154 = v176;
            L_b80:
                v177 = v73->f0x8_f32;
                v178 = *(float_u *)v101;
                if (v177 != v178) {
                    if (!(v178 > v177)) goto L_b84;
                } else {
                    v179 = *(uint32_u *)v100;
                    v180 = v73->f0x0_32;
                    if (v180 == v179) {
                        v181 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v100)) + 4);
                    } else {
                        v181 = v180 < v179;
                    }
                    if (!v181) goto L_b84;
                }
                v182 = v73->f0x8_32;
                local_70 = v182;
                v183 = v73->f0x0_64;
                local_78 = v183;
                v73->f0x8_32 = *(uint32_u *)v101;
                v73->f0x0_64 = *(uint64_u *)v100;
                *(uint32_u *)v101 = v182;
                *(uint64_u *)v100 = v183;
                v177 = v73->f0x8_f32;
            L_b84:
                v184 = *(float_u *)v152;
                if (v184 != v177) {
                    if (!(v177 > v184)) goto L_b95;
                } else {
                    v185 = v73->f0x0_32;
                    v186 = *(uint32_u *)v151;
                    if (v186 == v185) {
                        v187 = *(int32_u *)(((char *)(v151)) + 4) < (int32_t)v73->f0x4_32;
                    } else {
                        v187 = v186 < v185;
                    }
                    if (!v187) goto L_b95;
                }
                v188 = *(uint32_u *)v152;
                local_70 = v188;
                v189 = *(uint64_u *)v151;
                local_78 = v189;
                *(uint32_u *)v152 = v73->f0x8_32;
                *(uint64_u *)v151 = v73->f0x0_64;
                v73->f0x8_32 = v188;
                v73->f0x0_64 = v189;
                v190 = v73->f0x8_f32;
                v191 = *(float_u *)v101;
                v192 = f32_unordered(v190, v191);
                if (f32_lessgreater(v190, v191) || v192) {
                    if (!(v191 > v190)) goto L_b95;
                } else {
                    v193 = *(uint32_u *)v100;
                    v194 = v73->f0x0_32;
                    if (v194 != v193) {
                        v195 = v194 < v193;
                    } else {
                        v195 = (int32_t)v73->f0x4_32 < *(int32_u *)(((char *)(v100)) + 4);
                    }
                    if (!v195) goto L_b95;
                }
                v196 = v73->f0x8_32;
                local_70 = v196;
                v197 = v73->f0x0_64;
                local_78 = v197;
                v73->f0x8_32 = *(uint32_u *)v101;
                v73->f0x0_64 = *(uint64_u *)v100;
                *(uint32_u *)v101 = v196;
                *(uint64_u *)v100 = v197;
            }
        L_b95:
            v198 = v73;
            for (;;) {
                v199 = *(float_u *)(((char *)((void *)v198)) - 4);
                v200 = v198->f0x8_f32;
                v201 = !f32_lessgreater(v199, v200);
                if (__builtin_expect(!!(v199 == v200), 0)) {
                    if (*(uint32_u *)(((char *)((void *)v198)) - 12) != v198->f0x0_32) break;
                    v201 = v198->f0x4_32 == *(uint32_u *)(((char *)((void *)v198)) - 8);
                }
                if (!v201) break;
                v198 = ((struct s_1403785b0_1 *)(((char *)((void *)v198)) - 12));
                if ((uint64_t)v198 <= (uint64_t)a1) break;
            }
            v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v73)) + 12));
            if ((uint64_t)v202 < (uint64_t)a2) {
                v203 = v198->f0x8_f32;
                for (;;) {
                    v204 = v202->f0x8_f32;
                    v205 = !f32_lessgreater(v204, v203);
                    if (__builtin_expect(!!(v204 == v203), 0)) {
                        if (v202->f0x0_32 != v198->f0x0_32) break;
                        v205 = v198->f0x4_32 == v202->f0x4_32;
                    }
                    if (!v205) break;
                    if ((uint64_t)&v202->f0xc_32 >= (uint64_t)a2) {
                        v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                        break;
                    }
                    v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                }
            }
            v206 = v202;
            v207 = v198;
            for (;;) {
                if ((uint64_t)v202 < (uint64_t)a2) {
                    v208 = v198->f0x8_f32;
                    v209 = v202->f0x8_f32;
                    if (v208 != v209) {
                        if (v209 > v208) {
                            v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                            continue;
                        }
                        if (v208 > v209) goto L_b126;
                    } else {
                        v210 = v198->f0x0_32;
                        v211 = v202->f0x0_32;
                        if (__builtin_expect(!!(v210 != v211), 1)) {
                            v212 = v210 == v211;
                            v213 = v210 < v211;
                        } else {
                            v214 = v198->f0x4_32;
                            v215 = v202->f0x4_32;
                            v212 = v214 == v215;
                            v213 = v214 < v215;
                        }
                        if (v213) {
                            v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                            continue;
                        }
                        if (!(v212 | v213)) goto L_b126;
                    }
                    if (v202 == v206) {
                        v206 = ((struct s_1403785b0_0 *)(((char *)((void *)v206)) + 12));
                        v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                        continue;
                    }
                    v216 = v206->f0x8_32;
                    local_70 = v216;
                    v217 = v206->f0x0_64;
                    local_78 = v217;
                    v206->f0x8_32 = v202->f0x8_32;
                    v206->f0x0_64 = v202->f0x0_64;
                    v202->f0x8_32 = v216;
                    v202->f0x0_64 = v217;
                    v206 = ((struct s_1403785b0_0 *)(((char *)((void *)v206)) + 12));
                    v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                    continue;
                }
            L_b126:
                if ((uint64_t)v207 <= (uint64_t)a1) {
                    v218 = v207;
                } else {
                    do {
                        v219 = v198->f0x8_f32;
                        v218 = ((struct s_1403785b0_1 *)(((char *)((void *)v207)) - 12));
                        v220 = ((char *)((void *)v207)) - 4;
                        v221 = *(float_u *)v220;
                        if (__builtin_expect(!!(v221 != v219), 1)) {
                            if (v219 > v221) goto continue_b131;
                            if (__builtin_expect(!!(v221 > v219), 1)) {
                                v218 = v207;
                                goto L_b143;
                            }
                        } else {
                            v222 = v218->f0x0_32;
                            v223 = v198->f0x0_32;
                            if (v222 != v223) {
                                if (v222 < v223) goto continue_b131;
                                v224 = v222 <= v223;
                            } else {
                                v225 = *(uint32_u *)(((char *)((void *)v207)) - 8);
                                v226 = v198->f0x4_32;
                                if (v225 < v226) goto continue_b131;
                                v224 = v225 <= v226;
                            }
                            if (!v224) {
                                v218 = v207;
                                goto L_b143;
                            }
                        }
                        v227 = ((struct s_1403785b0_1 *)(((char *)((void *)v198)) - 12));
                        if (v207 == v198) {
                            v198 = v227;
                        } else {
                            v228 = ((char *)((void *)v198)) - 4;
                            v229 = *(uint32_u *)v228;
                            local_70 = v229;
                            v230 = v227->f0x0_64;
                            local_78 = v230;
                            *(uint32_u *)v228 = *(uint32_u *)v220;
                            v227->f0x0_64 = v218->f0x0_64;
                            *(uint32_u *)v220 = v229;
                            v218->f0x0_64 = v230;
                            v198 = v227;
                        }
                    continue_b131:
                        v207 = v218;
                    } while ((uint64_t)v207 > (uint64_t)a1);
                }
            L_b143:
                if ((void *)v202 == a2 && (void *)v218 == a1) break;
                if ((void *)v218 == a1) {
                    if (v206 != v202) {
                        v231 = v198->f0x8_32;
                        v232 = v198->f0x0_64;
                        v198->f0x8_32 = v206->f0x8_32;
                        v198->f0x0_64 = v206->f0x0_64;
                        v206->f0x8_32 = v231;
                        v206->f0x0_64 = v232;
                    }
                    v233 = v198->f0x8_32;
                    local_70 = v233;
                    v234 = v198->f0x0_64;
                    local_78 = v234;
                    v198->f0x8_32 = v202->f0x8_32;
                    v198->f0x0_64 = v202->f0x0_64;
                    v202->f0x8_32 = v233;
                    v202->f0x0_64 = v234;
                    v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                    v198 = ((struct s_1403785b0_1 *)(((char *)((void *)v198)) + 12));
                    v206 = ((struct s_1403785b0_0 *)(((char *)((void *)v206)) + 12));
                    v207 = v218;
                } else {
                    v207 = ((struct s_1403785b0_1 *)(((char *)((void *)v218)) - 12));
                    if ((void *)v202 == a2) {
                        v235 = ((struct s_1403785b0_1 *)(((char *)((void *)v198)) - 12));
                        if (v218 != v198) {
                            v236 = ((char *)((void *)v218)) - 4;
                            v237 = *(uint32_u *)v236;
                            v238 = v207->f0x0_64;
                            v239 = ((char *)((void *)v198)) - 4;
                            *(uint32_u *)v236 = *(uint32_u *)v239;
                            v207->f0x0_64 = v235->f0x0_64;
                            *(uint32_u *)v239 = v237;
                            v235->f0x0_64 = v238;
                        }
                        v240 = ((char *)((void *)v198)) - 4;
                        v241 = *(uint32_u *)v240;
                        local_70 = v241;
                        v242 = v235->f0x0_64;
                        local_78 = v242;
                        v243 = ((char *)((void *)v206)) - 4;
                        *(uint32_u *)v240 = *(uint32_u *)v243;
                        v206 = ((struct s_1403785b0_0 *)(((char *)((void *)v206)) - 12));
                        v235->f0x0_64 = v206->f0x0_64;
                        *(uint32_u *)v243 = v241;
                        v206->f0x0_64 = v242;
                        v198 = v235;
                    } else {
                        v244 = v202->f0x8_32;
                        local_70 = v244;
                        v245 = v202->f0x0_64;
                        local_78 = v245;
                        v246 = ((char *)((void *)v218)) - 4;
                        v202->f0x8_32 = *(uint32_u *)v246;
                        v202->f0x0_64 = v207->f0x0_64;
                        *(uint32_u *)v246 = v244;
                        v207->f0x0_64 = v245;
                        v202 = ((struct s_1403785b0_0 *)(((char *)((void *)v202)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v198 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v206))) {
                sub_1403785b0(a1, v198, a3);
                v2 = a2;
                a1 = v206;
            } else {
                sub_1403785b0(v206, a2, a3);
                v2 = v198;
                a2 = v198;
                v206 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 396) {
                a1 = v206;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v247 = a1;
    v248 = ((struct s_1403785b0_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v249 = v247->f0x14_f32;
        v250 = a1->f0x8_f32;
        v251 = v247->f0xc_32;
        v252 = v247->f0x10_32;
        if (v249 != v250) {
            if (v250 > v249) goto L_140378662;
            v253 = v248;
        } else {
            v254 = a1->f0x0_32;
            if (v251 != v254) {
                if (v251 < v254) goto L_140378662;
                v253 = v248;
            } else {
                if (v252 < (int32_t)a1->f0x4_32) goto L_140378662;
                v253 = v248;
            }
        }
        for (;;) {
            v255 = ((char *)((void *)v253)) - 4;
            v256 = *(float_u *)v255;
            v257 = ((struct s_1403785b0_0 *)(((char *)((void *)v253)) - 12));
            if (__builtin_expect(!!(v249 != v256), 0)) {
                if (!(v256 > v249)) break;
            } else {
                v258 = v257->f0x0_32;
                if (v251 != v258) {
                    v259 = v251 < v258;
                } else {
                    v259 = v252 < *(int32_u *)(((char *)((void *)v253)) - 8);
                }
                if (!v259) break;
            }
            v253->f0x8_32 = *(uint32_u *)v255;
            v253->f0x0_64 = v257->f0x0_64;
            v253 = v257;
        }
        v253->f0x0_32 = v251;
        v253->f0x4_32 = v252;
        v260 = ((char *)((void *)v253)) + 8;
        goto L_b11;
    L_140378662:
        sub_140301860(a1, v248, ((char *)((void *)v247)) + 24);
        a1->f0x0_32 = v251;
        a1->f0x4_32 = v252;
        v260 = ((char *)((void *)a1)) + 8;
    L_b11:
        *(float_u *)v260 = v249;
        if ((void *)&v248->f0xc_32 == a2) {
            return;
        }
        v247 = v248;
        v248 = ((struct s_1403785b0_0 *)(((char *)((void *)v248)) + 12));
    }
}

int32_t sub_1403793d0(struct class_1466cd2f0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v11, v13;
    struct s_1403793d0_32 *v4;
    uint16_t v5;
    bool v7;
    uint8_t v8;
    void *v9, *v14;
    uint128_t v10, v12, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t local_a8;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)a4;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((v7 | v8) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 != NULL) {
        v10 = *(uint128_t *)a2;
        v11 = (uint64_t)v6 * 52;
        local_58 = v10;
        sub_144dc3790(&local_58, &local_88);
        v12 = *(uint128_u *)(((char *)(v9)) + v11);
        local_68 = v10;
        v13 = sub_140379560(&local_68, a3, a4);
        v14 = (void *)a1->f0x8_64;
        VCALL(v14, 142)(v14, &local_98, 0);
        local_78 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_78, &local_a8);
        if ((uint8_t)v13 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v15 = local_88;
        v16 = local_a8;
        v17 = v_fsub32x4(v15, v12);
        v18 = (uint64_t)v15;
        v19 = local_98;
        v20 = v_fmul32x4(v17, v17);
        v21 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v18, v18, 0, 0), v_shuffle64x2(v16, v16, 0, 0)), v_shuffle64x2(v19, v19, 0, 0));
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v3 = (uint32_t)(v_fcmp_ugt32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0x43c80000) | v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_140379560(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    struct s_140379560_32 *v2;
    uint32_t v3, v8, v13, v18;
    uint64_t v4, v14, v22;
    void *v5, *v11, *v12;
    struct s_140379560_33 *v6;
    uint16_t v7, v17;
    bool v9, v10, v20;
    struct s_1409def80_1 *v15, *v21, *v23, *v24;
    struct s_140379560_34 *v16;
    uint8_t v19;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[116];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_140379560_32 *)sub_145238d70(a2);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x58_32 == -1 || v2->f0x5c_32 == 0xffff) {
        return 0;
    }
    if ((v2->f0x74_8 & 0x20) == 0) {
        return 0;
    }
    local_c8 = v1;
    sub_144dc3790(&local_c8, local_b8);
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_a8)), local_b8, 20.0f);
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_a8))) == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&local_a8[112];
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v4 > 4799) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3) + 3120)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v3 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7) {
        return 0;
    }
    if ((v9 | v10) == 0) {
        return 0;
    }
    v11 = (void *)v6->f0x0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = ((char *)(v11)) + (uint64_t)v8 * 52;
    v13 = *(uint32_u *)a3;
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff) {
        v15 = NULL;
    } else if ((uint32_t)v14 > 4799) {
        v15 = NULL;
    } else {
        v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v5)) + (v14 << 3) + 3120)));
        if (v16 != NULL) {
            v17 = v16->f0x8_16;
            v18 = v13 >> 16;
            v19 = v17 != 0;
            v20 = v16->f0x48_16 != 0;
            if (v18 >= v17) {
                v21 = NULL;
                v22 = sub_1409def80(((struct s_1409def80_0 *)(v12)), v21);
                return v22;
            }
            if ((v19 | v20) == 0) {
                v23 = NULL;
                v22 = sub_1409def80(((struct s_1409def80_0 *)(v12)), v23);
                return v22;
            }
            v24 = (struct s_1409def80_1 *)((uint64_t)v18 * 52 + v16->f0x0_64);
            v22 = sub_1409def80(((struct s_1409def80_0 *)(v12)), v24);
            return v22;
        }
        v15 = NULL;
    }
    v22 = sub_1409def80(((struct s_1409def80_0 *)(v12)), v15);
    return v22;
}

void sub_1403796e0(struct class_1466cd2f0 *a1)
{
    struct s_1402f1ec0_0 *v1;
    struct s_1403796e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
    }
    v2 = (struct s_1403796e0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if ((v3 >> 11) & 1) {
            v2->f0x14_32 = v3 & 0xfffff7ff;
            if (__builtin_expect(!!((v2->f0x30_64 | v2->f0x20_64) != 0), 0)) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 43); return;
            }
        }
    }
    return;
}

void sub_140379760(struct class_1466cd2f0 *a1)
{
    struct s_140379760_33 *v1;

    a1->f0x48_32 = 0xbf800000;
    v1 = (struct s_140379760_33 *)sub_144fe39f0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        if (sub_1408a3b20(((struct class_146628a10 *)(v1->f0x90_64)), 556) != 0) {
            sub_1403797b0(v1); return;
        }
    }
    return;
}
