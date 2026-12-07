#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ba930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/peds/peds_1424daea0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b68b0.h"

int32_t class_1466adb10::vf27(int32_t a2, uint32_t a3)
{
    struct s_1416ba930_32 *v1;

    v1 = (struct s_1416ba930_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL || (uint8_t)(v1->f0xfa_8 - 5) > 1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 != 1), 1)) {
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1416bb1d0(this);
                return 0;
            }
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
        } else {
            if (a3 == 1) {
                return sub_1416ba9d0(this, ((struct class_1461f7650 *)(v1)));
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1457b68b0(this, ((struct s_1401af390_1 *)(v1)));
                return 0;
            }
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    if ((a3 & 0xfffffffd) == 0) {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
    }
    return 0;
}

int32_t sub_1416ba9d0(struct class_1466adb10 *a1, struct s_1416ba9d0_1 *a2)
{
    void *v1, *v12, *v38;
    float v2, v6, v7, v8, v11, v14, v15, v22, v25, v27;
    int32_t v3, v20, v23, v31, v32, v33, v35, v40, v42, v44;
    uint128_t v4, v5, v16, v18, v19, v28, v45;
    struct s_1402895d0_0 *v9;
    uint64_t v10, v13, v37;
    bool v17, v29;
    struct s_1454ba180_0 *v21;
    struct s_1416ba9d0_37 *v24;
    struct s_145299ca0_0 *v26;
    struct s_1416ba9d0_32 *v30;
    struct s_1416ba9d0_33 *v34;
    struct s_1416ba9d0_34 *v36;
    struct s_1416ba9d0_35 *v39;
    struct s_1416ba9d0_36 *v41;
    uint8_t v43;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = ((char *)((void *)a2)) + 112;
    local_b8 = *(uint128_t *)v1;
    sub_144dc3790(&local_b8, local_88);
    v2 = *(float_u *)&local_88[8];
    v3 = a1->f0x368_32;
    v4 = v_fsub32x4(*(uint128_t *)&a1->f0x210_64, *(uint128_u *)local_88);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)));
    v9 = (struct s_1402895d0_0 *)sub_144da0df0(a2->f0x9c_32);
    if (v9 != NULL) {
        sub_1402895d0(v9);
        sub_1403dd6f0(v9);
    }
    v10 = (uint64_t)((v3 >> 13) & 1) << 2;
    if (*(float_u *)(g_1461831e0 + v10) > v8 && (a1->f0x368_8 & 1) != 0) {
        v11 = a2->f0x54_f32;
        a1->f0x334_f32 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v11) & 0x40c90fdb)) + as_f32((uint32_t)as_u128(atan2f(v11, a2->f0x50_32)));
    }
    v12 = ((char *)((void *)a1)) + 256;
    v13 = class_1462e6510__vf107((struct class_1462e6510 *)a2);
    v14 = *(float_u *)(g_146171260 + v10);
    if (__builtin_expect(!!(v14 > v8), 0)) {
        a1->f0x8c4_8 = 1;
        if ((uint8_t)v13 != 0) {
            if (a1->f0x350_32 != 0) {
                a1->f0x350_32 = 0;
            }
            v15 = a1->f0x8e4_f32;
            v16 = *(uint128_t *)&a1->f0x210_64;
            v17 = f32_unordered(v15, -100.0f);
            if (__builtin_expect(!!(f32_lessgreater(v15, -100.0f) || v17), 0)) {
                v18 = (uint128_t)as_u32(v15);
            } else {
                ((void (*)(FD_ANYARGS))sub_144f46f40)(v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3), __noarg, __noarg,   &v19);
                v18 = insert128(v19, as_u32(as_f32((uint32_t)v19) + -2.0f), 0, 32);
            }
            local_98 = v_shuffle32x4(v16, v18, 0, 1, 4, 3);
            sub_1452fe1a0(v12, &local_98);
        } else {
            v20 = a1->f0x8c0_32;
            if (a1->f0x350_32 != v20) {
                a1->f0x350_32 = v20;
            }
        }
    }
    v21 = (struct s_1454ba180_0 *)sub_14515d910(a2->f0x9c_32);
    if (v21 == NULL) {
        a1->f0x8b8_32 = 0;
        v22 = 0.0f;
    } else if ((uint8_t)sub_1454ba180(v21) != 0) {
        if ((v3 >> 13) & 1 && v8 > v14) {
            v23 = a1->f0x21c_32;
            *(uint64_u *)local_a8 = a1->f0x210_64;
            *(float_u *)&local_a8[8] = v2 + 1.0f;
            *(uint32_u *)&local_a8[12] = v23;
            sub_1452fe1a0(v12, local_a8);
            a1->f0x8c4_8 = 0;
            v22 = a1->f0x8b8_f32;
        } else {
            v24 = (struct s_1416ba9d0_37 *)sub_144da0df0(a2->f0x9c_32);
            v25 = a1->f0x8b8_f32 + v24->f0x68_f32;
            a1->f0x8b8_f32 = v25;
            v22 = v25;
        }
    } else {
        a1->f0x8b8_32 = 0;
        v22 = 0.0f;
    }
    v26 = (struct s_145299ca0_0 *)sub_144ec2d10(a2->f0x9c_32);
    local_c8 = *(uint128_t *)v1;
    v27 = a1->f0x218_f32;
    sub_144dc3790(&local_c8, &local_148);
    if (__builtin_expect(!!(!(v22 > 1.0f)), 0)) {
        v28 = local_148;
        v29 = !(a1->f0x15c_f32 >= as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 0)) - (v27 + a1->f0x8c8_f32));
        if (!(v14 > v8) || (v29 | (uint8_t)v13) != 0) goto L_b10;
    }
    if (v26 != NULL) {
        sub_145415650(v26, 0.0f, 0);
        *(uint32_u *)local_120 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_120)), 0.0f);
        local_d8 = *(uint64_u *)local_120;
        sub_145299a50(v26, 0x3f4bb8cc00000000, &local_d8, 2048, 0);
        *(uint32_u *)local_128 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_128)), 0.0f);
        local_e8 = *(uint64_u *)local_128;
        sub_145299a50(v26, 0xfdffbe3000000000, &local_e8, 2048, 0);
        *(uint32_u *)local_130 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_130)), 0.0f);
        local_f8 = *(uint64_u *)local_130;
        sub_145299a50(v26, 0xcb2448c600000000, &local_f8, 2048, 0);
    }
    if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
        v30 = (struct s_1416ba9d0_32 *)sub_145299740(a2->f0x9c_32);
        if (v30 != NULL) {
            v31 = v30->f0x10_32;
            if (((uint8_t)v31 & 2) != 0) {
                v32 = v31;
            } else {
                v33 = v31 | 2;
                v30->f0x10_32 = v33;
                if (__builtin_expect(!!((v30->f0x28_64 | v30->f0x18_64) != 0), 0)) {
                    ((fn_t)v30->f0x30_64)(((char *)((void *)v30)) + 24, 1);
                    v32 = v30->f0x10_32;
                } else {
                    v32 = v33;
                }
            }
            if ((v32 >> 9) & 1) {
                v30->f0x10_32 = v32 & 0xfffffdff;
                if ((v30->f0x28_64 | v30->f0x18_64) != 0) {
                    ((fn_t)v30->f0x30_64)(((char *)((void *)v30)) + 24, 9);
                }
            }
        }
    }
    a2->f0xec_8 = a2->f0xec_8 | 0x40;
    v34 = (struct s_1416ba9d0_33 *)sub_144db7a10(a2->f0x9c_32);
    if (v34 != NULL) {
        v34->f0x222_8 = v34->f0x222_8 | 0x80;
    }
    if ((a1->f0x142_8 & 2) == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        v35 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1453d0230(v35) != 0), 0)) {
            sub_140c8c650(((struct class_146545150 *)(sub_144eb34d0(v35))), 1, 0xffffffff, 0xffffffff, 1, 0, 1);
        } else {
            v36 = (struct s_1416ba9d0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a2)), 0x30023, 0, 1, 5);
            if (v36 != NULL) {
                v37 = v36->f0x70_64;
                v38 = (void *)(((uint64_t)v36 + 31) & 0xfffffffffffffff0);
                if (v37 != 0) {
                    ((fn_t)v37)(v38);
                }
                if (v38 != NULL) {
                    *(ptr_u *)(((char *)(v38)) + 8) = a2;
                }
                v36->f0x60_64 = (uint64_t)sub_1424db1a0;
                v36->f0x70_64 = (uint64_t)sub_140004380;
                v36->f0x68_64 = (uint64_t)sub_1408d04c0;
            }
        }
        v39 = (struct s_1416ba9d0_35 *)sub_144e24670(a2->f0x9c_32);
        if (v39 != NULL) {
            v40 = v39->f0x14_32;
            if (__builtin_expect(!!(!((v40 >> 19) & 1)), 0)) {
                v39->f0x14_32 = v40 | 0x80000;
                if ((v39->f0x30_64 | v39->f0x20_64) != 0) {
                    ((fn_t)v39->f0x38_64)(((char *)((void *)v39)) + 32, 51);
                }
            }
        }
        v41 = (struct s_1416ba9d0_36 *)sub_1450572a0(a2->f0x9c_32);
        if (v41 == NULL) {
            return 1;
        }
        v42 = v41->f0x10_32;
        if ((v42 >> 10) & 1) {
            return 1;
        }
        v41->f0x10_32 = v42 | 0x400;
        if ((v41->f0x28_64 | v41->f0x18_64) == 0) {
            return 1;
        }
        ((fn_t)v41->f0x30_64)(((char *)((void *)v41)) + 24, 10);
        return 1;
    }
    if (__builtin_expect(!!(v22 > 1.0f), 0)) {
        return 0;
    }
L_b10:
    local_158 = *(uint128_t *)&a1->f0x210_64;
    v43 = a1->f0x8c4_8;
    if (((uint8_t)v13 & v43) == 1) {
        sub_1449a16c0(a1, a2, ((struct s_1400044d0_16 *)(&local_158)), v27);
    } else if (v43 != 0) {
        sub_1416bb0d0(a1->f0x8c8_32, ((struct s_1400044d0_16 *)(&local_158)));
    }
    v44 = a1->f0x218_32;
    local_118 = local_158;
    v45 = *(uint128_t *)v1;
    local_108 = v45;
    sub_1453e5ef0(a1, sub_1416bb0e0(v44, &local_108, ((struct s_1400044d0_16 *)(&local_118))));
    sub_1404748d0(((struct class_1466aadb0 *)(a1)), a2, ((struct s_140014c20_0 *)(&local_158)), 0);
    return 0;
}

void sub_1416bb0d0(float a1, struct s_1416bb0d0_1 *a2)
{
    a2->f0x8_f32 = a2->f0x8_f32 - a1;
    return;
}

float sub_1416bb0e0(float a1, void *a2, struct s_1416bb0e0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v11;
    bool v7;
    float v8, v10, v12, v13;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    v2 = (uint128_t)as_u32(f32_max_x86(a3->f0x8_f32, a1));
    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    v3 = v_fsub32x4(v_shuffle32x4(v1, v2, 0, 1, 4, 3), local_28);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = !(49.0f > as_f32((uint32_t)v6));
    if (v7) {
        v8 = -0.028571429f;
    } else {
        v8 = -0.020833334f;
    }
    v9 = insert128(v6, (uint32_t)-(int32_t)!(as_f32((uint32_t)v6) < 49.0f), 0, 32);
    if (v7) {
        v10 = 9.0f;
    } else {
        v10 = 0.5f;
    }
    v11 = v_select32x4(v9, u128(0x3a95cbec3a95cbec, 0x3a95cbec3a95cbec), u128(0x3caaaaab3caaaaab, 0x3caaaaab3caaaaab));
    if (v7) {
        v12 = 1.0f;
    } else {
        v12 = 0.5f;
    }
    v13 = f32_fma(as_f32((uint32_t)v6), as_f32((uint32_t)v11), v8);
    return v12 + as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13) * v10), 0, 32)));
}

void sub_1416bb1d0(struct class_1466adb10 *a1)
{
    struct s_1416bb1d0_32 *v1;
    void *v2, *v3, *v4;
    uint8_t v5;
    uint64_t v6;

    if (a1->f0x250_64 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v1 = (struct s_1416bb1d0_32 *)sub_144f97130(208);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((char *)((void *)v1)) + 8;
        v3 = ((char *)((void *)v1)) + 48;
        v1->f0x0_64 = 5;
        v1->f0x18_64 = 0;
        v4 = ((char *)((void *)v1)) + 88;
        *(uint128_u *)v2 = 0;
        v5 = *(uint8_t *)&g_14abc3b78;
        v1->f0x20_32 = 0xffffffff;
        if (v5 == 0) {
            v1->f0x2c_8 = 0;
            v1->f0x24_64 = 1;
            v1->f0x40_64 = 0;
            *(uint128_u *)v3 = 0;
            v1->f0x48_64 = 0x1ffffffff;
            v1->f0x54_8 = 0;
            v1->f0x50_32 = 0;
            v1->f0x68_64 = 0;
            *(uint128_u *)v4 = 0;
            v1->f0x70_32 = 0xffffffff;
            v1->f0x74_16 = 1;
            v1->f0x76_16 = 0;
            v1->f0x78_32 = 0;
            v1->f0x7c_8 = 0;
            *(uint128_u *)(((char *)((void *)v1)) + 128) = 0;
            v1->f0x90_64 = 0;
            v1->f0x98_32 = 0xffffffff;
            v1->f0x9c_16 = 1;
            v1->f0x9e_16 = 0;
            v6 = 0x1ffffffff;
        } else {
            v1->f0x2c_8 = 0;
            v1->f0x24_64 = 1;
            v1->f0x40_64 = 0;
            *(uint128_u *)v3 = 0;
            v1->f0x48_64 = 0x1ffffffff;
            v1->f0x50_32 = 0;
            v1->f0x54_8 = 0;
            v1->f0x68_64 = 0;
            *(uint128_u *)v4 = 0;
            v1->f0x76_16 = 0;
            v1->f0x70_32 = 0xffffffff;
            v1->f0x78_32 = 0;
            v1->f0x7c_8 = 0;
            v1->f0x74_16 = 1;
            *(uint128_u *)(((char *)((void *)v1)) + 128) = 0;
            v1->f0x90_64 = 0;
            v1->f0x98_64 = 0x1ffffffff;
            v6 = 0x1ffffffff;
        }
        v1->f0xa0_32 = 0;
        v1->f0xa4_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 168) = 0;
        v1->f0xb8_64 = 0;
        v1->f0xc0_64 = v6;
        v1->f0xc8_32 = 0;
        v1->f0xcc_8 = 0;
    }
    a1->f0x250_64 = (uint64_t)v2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}
