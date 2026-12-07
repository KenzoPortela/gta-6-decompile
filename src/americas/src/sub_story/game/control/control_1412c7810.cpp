#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405e1200.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/system/system_140765630.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c46860.h"
#include "americas/src/sub_story/game/task/ai_140c468f0.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e2f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e390.h"

int32_t class_1466b6db0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1412c7810_32 *v1;

    v1 = (struct s_1412c7810_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (a2 >= 0) {
            if (a2 == 1) {
                if (a3 == 1) {
                    return sub_1412c78d0(this, v1);
                }
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    sub_1412c87c0(this, ((struct s_140080cb0_32 *)(v1)));
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a2 != 0) {
                if (a2 != 2) {
                    return 1;
                }
                if (a3 == 1) {
                    return sub_1412c8a30(this);
                }
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_14574e390(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1412c8750(this, v1->f0x9c_32);
            }
        }
        if (__builtin_expect(!!((a3 & 0xfffffffd) == 0), 0)) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return 0;
        }
        return 0;
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_144ecf9b0();
    return 1;
}

int32_t sub_1412c78d0(struct class_1466b6db0 *a1, struct s_1412c78d0_1 *a2)
{
    struct s_1412c78d0_32 *v1;
    uint32_t v2, v3, v5, v16, v20;
    uint8_t v4, v6, v14, v19;
    uint128_t v7, v8, v12, v15, v18, v21, v23, v24, v25, v26, v27;
    float v9, v10, v11, v13;
    struct s_1412c78d0_33 *v17;
    bool v22;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x34c_8 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    } else {
        if (a1->f0x68_32 != 0) {
            v1 = (struct s_1412c78d0_32 *)a1->f0x20_64;
            if (v1 != NULL) {
                sub_1412c81e0(a1, a2);
                local_13c = 0;
                v2 = a1->f0x1d4_32;
                local_140 = v2;
                sub_1412c7e20(a1, a2, ((uint64_t)(&local_108)), ((uint64_t)(&local_140)), ((uint64_t)(&local_118)), ((uint64_t)(&local_13c)));
                if ((a1->f0x340_8 & 0x10) != 0) {
                    local_140 = a1->f0x1d4_32;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                local_78 = local_108;
                sub_1452fe170(v1, &local_78);
                sub_1453e5ef0(v1, local_140);
                v4 = a1->f0x340_16;
                if ((v4 & 1) == 0) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                if ((v4 & 2) != 0) {
                    v5 = a1->f0x2b4_32;
                } else {
                    if ((v4 & 8) == 0) goto L_1412c7a25;
                    v5 = a1->f0x334_32;
                }
                if (local_13c != v5 - 1) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
            L_1412c7a25:
                v6 = as_f32(local_140) > 0.0f;
                if (v1->f0x1a0_8 != v6) {
                    v1->f0x1a0_8 = v6;
                }
                VCALL(a2, 138)(a2, &local_128, (a1->f0x140_32 >> 10) & 1);
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_138);
                v7 = local_138;
                v8 = v_fmul32x4(v7, v7);
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                v11 = f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10);
                v12 = insert128(0xbf000000, as_u32(v11), 0, 32);
                v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(v11 * v9), 0, 32)));
                if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), local_118) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    if (__builtin_expect(!!(0.1f > v13), 0)) {
                        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                        if ((a1->f0x142_8 & 2) == 0) {
                            v3 = 1;
                            sub_144ecf9b0();
                            return v3;
                        }
                    }
                    sub_1453e5ef0(v1, 0.0);
                    VCALL(a2, 142)(a2, &local_98, (a1->f0x140_32 >> 10) & 1, v12);
                    local_88 = v_fadd32x4(local_128, local_98);
                    sub_1452fe170(v1, &local_88);
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                v14 = a1->f0x340_16;
                if (__builtin_expect(!!((v14 & 2) != 0), 0)) {
                    local_a8 = local_128;
                    sub_1412c9580(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 672)), &local_138, &local_a8);
                } else if ((v14 & 4) != 0) {
                    local_b8 = local_118;
                    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_1451bcb40(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), &local_138, &local_b8, &local_e8);
                } else if ((v14 & 8) == 0) {
                    local_d8 = local_118;
                    local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_144e2ce30(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 592)), &local_138, &local_d8, &local_f8);
                } else {
                    local_c8 = local_128;
                    sub_1412c8620(((struct s_140054850_0 *)(((char *)((void *)a1)) + 800)), &local_138, &local_c8);
                }
                v15 = local_138;
                v16 = a2->f0x9c_32;
                v17 = (struct s_1412c78d0_33 *)sub_144e24670(v16);
                if (__builtin_expect(!!(v17 == NULL), 0)) {
                    if (!(a1->f0x15c_f32 > as_f32((uint32_t)v15))) goto L_b20;
                    if (!(0.1f > v13)) {
                        v18 = 0;
                        sub_1453e5ef0(v1, v18);
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    v19 = 0;
                } else {
                    v20 = v17->f0x14_32;
                    if (!(a1->f0x15c_f32 > as_f32((uint32_t)v15))) {
                        if (((uint8_t)v20 & 0x10) == 0) goto L_b20;
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    if (!(0.1f > v13)) {
                        if (((uint8_t)v20 & 0x10) != 0) {
                            v3 = 0;
                            sub_144ecf9b0();
                            return v3;
                        }
                        v21 = 0;
                        sub_1453e5ef0(v1, v21);
                        v3 = 0;
                        sub_144ecf9b0();
                        return v3;
                    }
                    v19 = (v20 & 0x10) >> 4;
                }
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v22 = (a1->f0x140_32 >> 17) & 1;
                if ((!v22 | v19) == 0) {
                    v23 = 0;
                    sub_1453e5ef0(v1, v23);
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                if (v22) {
                    v3 = 0;
                    sub_144ecf9b0();
                    return v3;
                }
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
        if (__builtin_expect(!!((a1->f0x340_8 & 1) == 0), 0)) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
L_b20:
    if ((a1->f0x340_8 & 0x20) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((a1->f0x342_8 & 1) != 0) {
        v24 = 0;
    } else {
        if (sub_1451b12d0(((struct s_140244da0_34 *)(sub_144fe37f0(v16)))) == 0) {
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, 0.0, v15, 1.0f, 0,   &v25);
        if (!(v13 + -2.5f >= as_f32((uint32_t)v25))) {
            v26 = ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(as_f32(local_140), as_f32((uint32_t)v25)));
            sub_1453e5ef0(v1, v26);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        a1->f0x342_8 = a1->f0x342_8 | 1;
        v27 = 0;
        v24 = ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(as_f32(local_140), as_f32((uint32_t)v27)));
    }
    sub_1453e5ef0(v1, v24);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_1412c7e20(struct class_1466b6db0 *a1, struct s_1412c7e20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_1412c7e20_32 *v5;
    uint32_t v6;
    struct class_1463cd510 *v7;
    uint128_t local_b8;
    uint8_t local_a8[39];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = (void *)a5;
    VCALL(a2, 138)(a2, &local_b8, (a1->f0x140_32 >> 10) & 1);
    v3 = a1->f0x340_16;
    if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
        local_48 = local_b8;
        sub_1412c8020(((struct s_140054850_0 *)(((char *)((void *)a1)) + 800)), &local_48, v1, v2);
    } else if ((v3 & 2) == 0) {
        if (__builtin_expect(!!((v3 & 4) != 0), 0)) {
            local_68 = local_b8;
            sub_1451bc9e0(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), local_a8, &local_68, 0);
            v4 = (uint64_t)local_a8;
        } else {
            local_78 = local_b8;
            sub_1451bc7b0(((char *)((void *)a1)) + 592, local_a8, &local_78, 0);
            v4 = (uint64_t)local_a8;
        }
        *(uint128_t *)v2 = *(uint128_t *)v4;
    } else {
        local_58 = local_b8;
        sub_1412c7fb0(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 672)), &local_58, v1, v2);
    }
    v5 = (struct s_1412c7e20_32 *)sub_144e24670(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = v5->f0x10a8_32;
        *(uint128_t *)local_a8 = local_b8;
        *(uint64_u *)&local_a8[16] = a3;
        *(uint64_u *)&local_a8[24] = a4;
        *(uint32_u *)&local_a8[32] = v6;
        *(uint16_u *)&local_a8[37] = 1;
        *(uint8_t *)&local_a8[36] = 0;
        v7 = (struct class_1463cd510 *)a1->f0x3a0_64;
        if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf14__purecall)(v7, a2, local_a8)   != 0) {
            sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(a2->f0x9c_32))), 1);
        }
    }
    return;
}

void sub_1412c7fb0(struct s_1412c7fb0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_1412c8090(((struct s_1405e1200_37 *)(a1)), &local_58);
    *(uint32_u *)a3 = v1;
    v2 = (void *)((uint64_t)v1 * 80 + a1->f0x18_64);
    local_48 = *(uint128_t *)a2;
    sub_1451bc7b0(v2, &local_38, &local_48, 0);
    *(uint128_t *)a4 = local_38;
    return;
}

void sub_1412c8020(struct s_1412c8020_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_1412c84c0(a1, &local_58);
    *(uint32_u *)a3 = v1;
    v2 = (void *)((uint64_t)v1 * 96 + a1->f0x18_64);
    local_48 = *(uint128_t *)a2;
    sub_140c46860(((struct s_140082520_32 *)(v2)), &local_38, &local_48);
    *(uint128_t *)a4 = local_38;
    return;
}

int32_t sub_1412c8090(struct s_1412c8090_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v9;
    uint128_t v3, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v4, *v7;
    float v8, v21;
    int32_t v10;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v1 == 1) {
        return 0;
    }
    v3 = *(uint128_t *)a2;
    v4 = (void *)a1->f0x8_64;
    v5 = v1 - 2;
    v6 = *(uint128_t *)v4;
    v7 = ((char *)(v4)) + 16;
    v8 = 3.4028235e38f;
    v9 = 0;
    v10 = 0xffffffff;
    do {
        v11 = *(uint128_t *)v7;
        v12 = v_fsub32x4(v11, v6);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v6), v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_fsub32x4(v_fmuladd32x4(v12, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6), v3);
        v20 = v_fmul32x4(v19, v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (!(v8 > v21)) goto continue_b3;
        if (__builtin_expect(!!(v9 >= v5), 0)) {
            return a1->f0x14_32 - 1;
        }
        v8 = v21;
        v10 = v9;
    continue_b3:
        v9 = v9 + 1;
        v6 = v11;
        v7 = ((char *)(v7)) + 16;
    } while (v2 != v9);
    if (v10 >= 3) {
        return (uint32_t)(v10 + 2) >> 2;
    }
    return 0;
}

void sub_1412c81e0(struct class_1466b6db0 *a1, void *a2)
{
    struct class_1463cd510 *v1, *v22;
    uint32_t v2, v3, v21;
    int32_t v4, v5, v8, v11, v12, v13;
    float v6;
    uint128_t v7, v14, v15, v18;
    void *v9, *v10;
    uint64_t v16, v17;
    uint8_t v19;
    struct s_1451bcb40_0 *v20;
    uint8_t local_2f8[112];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[80];
    uint8_t local_1b8[320];

    v1 = (struct class_1463cd510 *)a1->f0x3a0_64;
    v2 = a1->f0x388_32;
    v3 = v1->f0x15f0_32;
    v4 = v1->f0x15f4_32;
    v5 = a1->f0x360_32;
    if (__builtin_expect(!!(((v4 < (int32_t)(v3 - 3)) | ((int32_t)(v2 + v3) >= v5)) != 0), 1)) {
        return;
    }
    if (v4 == 1) {
        return;
    }
    v6 = a1->f0x348_f32;
    v7 = a1->f0x1d4_32;
    v8 = (uint32_t)v4 + (uint64_t)v2 - 1;
    *(ptr_u *)&local_2f8[80] = a2;
    v9 = ((char *)((void *)a1)) + 672;
    v10 = ((char *)((void *)a1)) + 880;
    v11 = v5 - v8;
    *(uint32_u *)&local_2f8[76] = v8;
    v12 = v11 < 20 ? v11 : 20;
    *(ptr_u *)&local_2f8[104] = ((char *)((void *)a1)) + 704;
    *(ptr_u *)&local_2f8[96] = ((char *)((void *)a1)) + 800;
    v13 = v12 > 1 ? v12 : 1;
    *(ptr_u *)&local_2f8[88] = ((char *)((void *)a1)) + 592;
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 == 3.4028235e38f), v7, (uint128_t)as_u32(v6));
    v15 = (uint128_t)as_u32((float)v8 * a1->f0x350_f32);
    v16 = 0;
    v17 = (uint64_t)local_1b8;
    v18 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    do {
        *(uint32_u *)(local_2f8 + (v16 << 2) + 240) = v14;
        v19 = a1->f0x340_16;
        if ((v19 & 2) != 0) {
            local_218 = v18;
            local_228 = *(uint128_t *)v10;
            sub_1412c93d0(((struct s_1407f8fb0_32 *)(v9)), a1->f0x380_32, &local_228, &local_218, v17);
        } else if ((v19 & 4) != 0) {
            local_238 = v18;
            v20 = ((struct s_140687010_33 *)(*(ptr_u *)&local_2f8[104]));
            local_248 = *(uint128_t *)v10;
            sub_140c468f0(v20, &local_248, &local_238, ((void *)(v17)), 0);
        } else if ((v19 & 8) != 0) {
            local_258 = v18;
            v21 = a1->f0x380_32;
            local_268 = *(uint128_t *)v10;
            *(uint128_u *)&local_2f8[40] = 0;
            sub_141007fa0(((struct s_140054850_0 *)(*(uint64_u *)&local_2f8[96])), v21, &local_268, &local_258, v17, *(uint64_u *)&local_2f8[40], *(uint64_u *)&local_2f8[48]);
        } else {
            local_278 = *(uint128_t *)v10;
            local_288 = v18;
            sub_144e2f3b0(((struct s_1402b1050_0 *)(*(uint64_u *)&local_2f8[88])), &local_278, &local_288, ((void *)(v17)), 0);
        }
        v16 = v16 + 1;
        v17 = v17 + 16;
        v18 = v_fadd32x4(v18, *(uint128_u *)&a1->f0x350_32);
    } while ((uint32_t)v13 != v16);
    v22 = (struct class_1463cd510 *)a1->f0x3a0_64;
    v22->vt->vf10(v22, *(uint64_u *)&local_2f8[80], local_1b8, local_208, v13, 1, 1, 0, a1->f0x341_8 & 1);
    a1->f0x388_32 = *(uint32_u *)&local_2f8[76];
    return;
}

int32_t sub_1412c84c0(struct s_1412c84c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v5, *v8;
    uint64_t v6, v10, v11;
    float v9, v22;
    int32_t v23, v24;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)a2;
        v5 = (void *)a1->f0x8_64;
        v6 = v1 - 2;
        v7 = *(uint128_t *)v5;
        v8 = ((char *)(v5)) + 16;
        v9 = 3.4028235e38f;
        v10 = 0;
        v11 = 0xffffffff;
        do {
            v12 = *(uint128_t *)v8;
            v13 = v_fsub32x4(v12, v7);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v7), v13), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = rcpps(v18);
            v20 = v_fsub32x4(v_fmuladd32x4(v13, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7), v4);
            v21 = v_fmul32x4(v20, v20);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            if (!(v9 > v22)) goto continue_b5;
            if (__builtin_expect(!!(v10 >= v6), 0)) {
                return a1->f0x14_32 - 1;
            }
            v9 = v22;
            v11 = (uint32_t)v10;
        continue_b5:
            v10 = v10 + 1;
            v7 = v12;
            v8 = ((char *)(v8)) + 16;
        } while (v2 != v10);
        v24 = a1->f0x14_32 - 1;
        v23 = v11 - 1;
        v3 = (int32_t)v11 > 0 ? (v23 < v24 ? v23 : v24) : 0;
    }
    return v3;
}

void sub_1412c8620(struct s_1412c8620_0 *a1, void *a2, void *a3)
{
    int32_t v1, v4, v5, v7, v8;
    void *v2;
    uint128_t v3;
    struct s_1451bcb40_0 *v6;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_cc = 0;
    local_78 = 0;
    local_88 = *(uint128_t *)a3;
    sub_1412c8020(a1, &local_88, &local_cc, &local_78);
    v1 = local_cc;
    v2 = (void *)a1->f0x18_64;
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1451bcb40(((struct s_140687010_33 *)(((char *)(v2)) + (uint64_t)v1 * 96)), a2, &local_78, &local_98);
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x14_32;
    v5 = v1 + 1;
    if (__builtin_expect(!!(v5 < v4), 0)) {
        v6 = ((struct s_140687010_33 *)(((char *)(v2)) + (uint64_t)v5 * 96));
        v7 = ~v1 + v4;
        for (;;) {
            local_b8 = 0;
            local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1451bcb40(v6, &local_a8, &local_b8, &local_c8);
            v3 = v_fadd32x4(v3, local_a8);
            v6 = ((struct s_140687010_33 *)(((char *)((void *)v6)) + 96));
            v8 = v7 - 1;
            if (v7 == 1) break;
            v7 = v8;
        }
    }
    *(uint128_t *)a2 = v3;
    return;
}

int32_t sub_1412c8750(struct class_1466b6db0 *a1, uint32_t a2)
{
    struct s_1412c8750_32 *v1;
    uint32_t v2;
    struct class_1463cd510 *v3;

    v1 = (struct s_1412c8750_32 *)sub_144e24670(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(a1->f0x39c_8 == 1), 0)) {
            v3 = (struct class_1463cd510 *)sub_140765630();
            if (v3 != NULL) {
                ((struct class_1463cd510 *)(v3))->ctor();
            }
        } else {
            v3 = (struct class_1463cd510 *)v1->f0x700_64;
        }
        a1->f0x3a0_64 = (uint64_t)v3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v2 = 0;
    }
    return v2;
}

void sub_1412c87c0(struct class_1466b6db0 *a1, struct s_1412c87c0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    uint128_t v3;
    uint64_t v4, v6;
    void *v5, *v7;
    uint8_t v8;
    struct s_1412c87c0_32 *v9;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(!((v1 >> 18) & 1)), 0)) {
        a1->f0x140_32 = v1 | 0x40000;
    }
    sub_1412c8b40(a1, a2);
    v2 = a1->f0x340_16;
    if (__builtin_expect(!!(((uint8_t)v2 & 2) == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0), 0)) {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 736);
        } else if (((uint8_t)v2 & 8) != 0) {
            v4 = a1->f0x324_32 - 2;
            v5 = (void *)a1->f0x328_64;
            v3 = *(uint128_t *)(((char *)(v5)) + (v4 << 4));
        } else {
            sub_145149940(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + 592)), local_178, (uint32_t)a1->f0x298_8 - 1);
            v3 = *(uint128_t *)local_178;
        }
    } else {
        v6 = a1->f0x2a4_32 - 1;
        v7 = (void *)a1->f0x2a8_64;
        v3 = *(uint128_t *)(((char *)(v7)) + (v6 << 4));
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    v8 = a1->f0x230_8;
    local_188 = v3;
    *(uint8_t *)&local_178[304] = v8;
    *(uint64_u *)&local_178[92] = 0;
    sub_1452fe1a0(local_178, &local_188);
    local_198 = v3;
    sub_140647fa0(local_178, &local_198);
    if (a1->f0x68_32 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_1412c87c0_32 *)a1->f0x20_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1402f2ca0(((struct class_1463ca1c0 *)(v9))) == 0 || a1->f0x34c_8 != 1), 0)) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), (uint16_t)(((uint32_t)v2 >> 2) & 0x10)))), 0);
    } else {
        if (((uint8_t)v2 & 0x40) != 0) {
            v9->f0x296_8 = v9->f0x296_8 | 0x10;
        }
        sub_140fdecc0(((struct class_1463ca1c0 *)(v9)), ((struct s_140fdecc0_1 *)(local_178)));
    }
    a1->f0x34c_8 = 0;
    return;
}

int32_t sub_1412c8a30(struct class_1466b6db0 *a1)
{
    struct s_1412c8a30_32 *v1;

    if (a1->f0x68_32 == 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return 1;
    }
    v1 = (struct s_1412c8a30_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        return 1;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        if (__builtin_expect(!!(v1->f0x230_8 == 1), 0)) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            if ((a1->f0x142_8 & 2) == 0) {
                return 1;
            }
        }
        return 0;
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    return 1;
}

struct class_1466c1590 *class_1466c1590::ctor(uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466c1590_vtbl *)((void *)&g_1466c1590));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = a2;
    this->f0x268_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x207;
    if (*(int8_t *)&g_14a955050 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 128);
    }
    if (*(int8_t *)&g_14a9550d0 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 128);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x1d4_32 = 0;
    if (((uint8_t)a2 & 2) != 0) {
        v3 = this->f0x140_32;
        if (!((v3 >> 17) & 1)) {
            this->f0x140_32 = v3 | 0x20000;
        }
    }
    return this;
}

void sub_1412c8b40(struct class_1466b6db0 *a1, void *a2)
{
    uint8_t v1, v22, v41, v45;
    void *v2, *v3, *v5, *v6, *v7, *v8, *v13, *v23, *v28, *v34, *v35, *v36;
    uint64_t v4, v27, v31, v37, v38, v40;
    uint128_t v9, v10, v11, v12, v14, v15, v18, v21, v24, v25, v26, v29, v30, v32, v33, v39, v48;
    int32_t v16, v19, v20;
    float v17, v49, v51;
    uint32_t v42;
    struct s_1412c8b40_32 *v43;
    struct s_1412c8b40_33 *v44;
    uint16_t v46;
    struct class_1463cd510 *v47;
    struct s_1412c8b40_34 *v50;
    uint8_t local_458[56];
    uint8_t local_408[48];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[8];
    uint128_t local_1d8;
    uint128_t local_1c8;

    a1->f0x384_8 = 0;
    VCALL(a2, 138)(a2, local_408, (a1->f0x140_32 >> 10) & 1);
    v1 = a1->f0x340_16;
    if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
        if ((v1 & 4) != 0) {
            v2 = ((char *)((void *)a1)) + 704;
            local_258 = *(uint128_t *)local_408;
            sub_1451bc9e0(((struct s_140687010_33 *)(v2)), &local_1d8, &local_258, 0);
            v3 = ((char *)((void *)a1)) + 880;
            local_268 = *(uint128_t *)v3;
            *(uint128_t *)v3 = local_1d8;
            local_348 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1451bcb40(((struct s_140687010_33 *)(v2)), &local_1d8, &local_268, &local_348);
            v4 = (uint64_t)&local_1d8;
        } else if ((v1 & 8) != 0) {
            v5 = ((char *)((void *)a1)) + 800;
            local_278 = *(uint128_t *)local_408;
            sub_1412c8020(((struct s_140054850_0 *)(v5)), &local_278, ((char *)((void *)a1)) + 896, ((char *)((void *)a1)) + 880);
            local_288 = *(uint128_t *)local_408;
            sub_1412c8620(((struct s_140054850_0 *)(v5)), &local_1d8, &local_288);
            v4 = (uint64_t)&local_1d8;
        } else {
            v6 = ((char *)((void *)a1)) + 592;
            local_298 = *(uint128_t *)local_408;
            sub_1451bc7b0(v6, &local_1d8, &local_298, 0);
            v7 = ((char *)((void *)a1)) + 880;
            *(uint128_t *)v7 = local_1d8;
            local_2a8 = *(uint128_t *)v7;
            local_358 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_144e2ce30(((struct s_1402b1050_0 *)(v6)), &local_1d8, &local_2a8, &local_358);
            v4 = (uint64_t)&local_1d8;
        }
    } else {
        v8 = ((char *)((void *)a1)) + 672;
        local_238 = *(uint128_t *)local_408;
        sub_1412c7fb0(((struct s_1407f8fb0_32 *)(v8)), &local_238, ((char *)((void *)a1)) + 896, ((char *)((void *)a1)) + 880);
        local_248 = *(uint128_t *)local_408;
        sub_1412c9580(((struct s_1407f8fb0_32 *)(v8)), &local_1d8, &local_248);
        v4 = (uint64_t)&local_1d8;
    }
    v9 = *(uint128_t *)v4;
    *(ptr_u *)&local_408[40] = a2;
    v10 = rcpps(u128(0x4110000041100000, 0x4110000041100000));
    v11 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4110000041100000, 0x4110000041100000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v_fadd32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3fe000003fe00000, 0x3fe000003fe00000), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v12 = rcpps(v11);
    v13 = ((char *)((void *)a1)) + 848;
    *(uint128_t *)v13 = v11;
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v9);
    v15 = (uint128_t)as_u32(f32_round_trunc(as_f32((uint32_t)v14)));
    v16 = f32_to_i32_trunc(as_f32((uint32_t)v14)) + (uint64_t)((v_fcmp_uge32x4(v_fmul32x4(v_fsub32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v11), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) + 1;
    a1->f0x360_32 = v16;
    v17 = a1->f0x348_f32;
    v18 = a1->f0x1d4_32;
    v19 = v16 < 20 ? v16 : 20;
    v20 = v19 > 2 ? v19 : 2;
    *(uint64_u *)&local_408[16] = (uint32_t)v20;
    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 == 3.4028235e38f), v18, (uint128_t)as_u32(v17));
    if (!(v16 < 2)) {
        v35 = ((char *)((void *)a1)) + 672;
        v36 = ((char *)((void *)a1)) + 880;
        v37 = (uint32_t)(v20 - 2);
        *(ptr_u *)&local_408[32] = ((char *)((void *)a1)) + 592;
        *(ptr_u *)&local_408[24] = ((char *)((void *)a1)) + 800;
        v38 = 0;
        v39 = 0;
        v40 = (uint64_t)&local_1d8;
        do {
            *(uint32_u *)(local_458 + (v38 << 2) + 560) = v21;
            v41 = a1->f0x340_16;
            if (__builtin_expect(!!((v41 & 2) == 0), 1)) {
                if ((v41 & 4) != 0) {
                    local_328 = v39;
                    local_338 = *(uint128_t *)v36;
                    sub_140c468f0(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), &local_338, &local_328, ((void *)(v40)), 0);
                } else if ((v41 & 8) != 0) {
                    local_3b8 = *(uint128_t *)v36;
                    local_3a8 = v39;
                    v42 = a1->f0x380_32;
                    *(uint128_u *)&local_458[40] = 0;
                    sub_141007fa0(((struct s_140054850_0 *)(*(uint64_u *)&local_408[24])), v42, &local_3b8, &local_3a8, v40, *(uint64_u *)&local_458[40], *(uint64_u *)&local_458[48]);
                } else {
                    local_3c8 = *(uint128_t *)v36;
                    local_3d8 = v39;
                    sub_144e2f3b0(((struct s_1402b1050_0 *)(*(uint64_u *)&local_408[32])), &local_3c8, &local_3d8, ((void *)(v40)), 0);
                }
            } else {
                local_388 = v39;
                local_398 = *(uint128_t *)v36;
                sub_1412c93d0(((struct s_1407f8fb0_32 *)(v35)), a1->f0x380_32, &local_398, &local_388, v40);
            }
            if (v37 == v38) {
                v39 = v9;
            } else {
                v39 = v_fadd32x4(v39, *(uint128_u *)v13);
            }
            v38 = v38 + 1;
            v40 = v40 + 16;
        } while ((uint32_t)v20 != v38);
    } else {
        a1->f0x360_32 = 2;
        *(uint32_u *)local_228 = v21;
        *(uint32_u *)&local_228[4] = v21;
        v22 = a1->f0x340_16;
        if ((v22 & 2) != 0) {
            v23 = (void *)(a1->f0x2b8_64 + (uint64_t)a1->f0x380_32 * 80);
            v24 = *(uint32_u *)(((char *)(v23)) + 64);
            local_2b8 = 0;
            local_368 = v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11), 0);
            sub_144e2f3b0(((struct s_1402b1050_0 *)(v23)), &local_2b8, &local_368, &local_1d8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v23)), &local_2c8, (uint32_t)*(uint8_t *)(((char *)(v23)) + 72) - 1);
            local_1c8 = local_2c8;
        } else if ((v22 & 4) != 0) {
            v25 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 768), v11);
            local_2e8 = 0;
            local_2d8 = v_fmax_x86_32x4(v25, 0);
            sub_140c468f0(((struct s_140687010_33 *)(((char *)((void *)a1)) + 704)), &local_2e8, &local_2d8, &local_1d8, 0);
            v26 = *(uint128_t *)(((char *)((void *)a1)) + 736);
            v27 = (uint64_t)&local_1d8;
            *(uint128_t *)(v27 + 16) = v26;
        } else if ((v22 & 8) != 0) {
            v28 = (void *)(a1->f0x338_64 + (uint64_t)a1->f0x380_32 * 96);
            v29 = v_fsub32x4(*(uint128_t *)(((char *)(v28)) + 64), v11);
            local_308 = 0;
            local_2f8 = v_fmax_x86_32x4(v29, 0);
            sub_140c468f0(((struct s_140687010_33 *)(v28)), &local_308, &local_2f8, &local_1d8, 0);
            v30 = *(uint128_t *)(((char *)(v28)) + 32);
            v31 = (uint64_t)&local_1d8;
            *(uint128_t *)(v31 + 16) = v30;
        } else {
            v32 = a1->f0x290_32;
            v33 = *(uint128_t *)&a1->f0x290_32;
            v34 = ((char *)((void *)a1)) + 592;
            local_318 = 0;
            local_378 = v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v11), 0);
            sub_144e2f3b0(((struct s_1402b1050_0 *)(v34)), &local_318, &local_378, &local_1d8, 0);
            sub_145149940(((struct s_1402b1050_0 *)(v34)), &local_1c8, (uint32_t)(uint8_t)(v33 >> 64) - 1);
        }
    }
    v43 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&local_408[40]));
    v44 = (struct s_1412c8b40_33 *)sub_144e24670(v43->f0x9c_32);
    if (__builtin_expect(!!(v44 == NULL), 0)) {
        v45 = 1;
    } else {
        v45 = (v44->f0x14_8 & 0x10) == 0;
    }
    v46 = a1->f0x340_16;
    v47 = (struct class_1463cd510 *)a1->f0x3a0_64;
    v47->vt->vf10(v47, v43, &local_1d8, local_228, (uint32_t)*(uint64_u *)&local_408[16], 1, a1->f0x38c_8, (uint8_t)v46 & v45, (uint8_t)(((uint32_t)v46 >> 8) & 1));
    if (__builtin_expect(!!(v43->f0xfa_8 < 7 && (int8_t)a1->f0x340_8 <= -1), 0)) {
        v48 = rcpps(u128(0x41d8000041d80000, 0x41d8000041d80000));
        v49 = f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v48), u128(0x41d8000041d80000, 0x41d8000041d80000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v48), as_f32((uint32_t)v48)) * (a1->f0x1d4_f32 + -3.0f), 0.0f), 1.0f);
        v50 = (struct s_1412c8b40_34 *)sub_144e24670(v43->f0x9c_32);
        v50->f0xd18_f32 = f32_min_x86(a1->f0x344_f32, f32_fma(v49, 4.5f, 1.5f));
        v50->f0xd3c_f32 = f32_min_x86(a1->f0x344_f32, f32_fma(v49, 2.0f, 1.5f));
        v51 = v49 * 4.0f;
        v50->f0xd40_f32 = f32_min_x86(a1->f0x344_f32, v51 + 3.0f);
        v50->f0xd44_f32 = f32_min_x86(a1->f0x344_f32, v51 + 6.0f);
        v50->f0xd48_f32 = f32_min_x86(a1->f0x344_f32, f32_fma(v49, 7.0f, 8.0f));
    }
    a1->f0x388_32 = 0;
    a1->f0x384_8 = 1;
    return;
}

void sub_1412c93d0(struct s_1412c93d0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v8;
    uint128_t v3, v4, v6, v9, v10;
    uint32_t v5, v7, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = (void *)((uint64_t)a2 * 80 + a1->f0x18_64);
    local_88 = *(uint128_t *)a3;
    local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(v2)), &local_78, &local_88, &local_a8);
    v3 = *(uint128_t *)a4;
    v4 = local_78;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v3, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v5 = a2 + 1;
        if (v5 >= a1->f0x14_32) {
            *(uint128_t *)v1 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4));
            return;
        }
        v6 = v_fsub32x4(v3, v4);
        if ((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v7 = v5;
        do {
            v8 = (void *)(a1->f0x18_64 + (uint64_t)v7 * 80);
            v9 = *(uint32_u *)(((char *)(v8)) + 64);
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v6, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                local_c8 = 0;
                local_d8 = v6;
                sub_144e2f3b0(((struct s_1402b1050_0 *)(v8)), &local_c8, &local_d8, v1, 0);
            } else {
                v11 = v7 + 1;
                if (v11 >= a1->f0x14_32) {
                    *(uint128_t *)v1 = *(uint128_t *)(a1->f0x8_64 + ((uint64_t)(a1->f0x4_32 - 1) << 4));
                    return;
                }
                v7 = v11;
            }
            v6 = v_fsub32x4(v6, v10);
        } while ((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        return;
    }
    local_98 = *(uint128_t *)a3;
    local_b8 = v3;
    sub_144e2f3b0(((struct s_1402b1050_0 *)(v2)), &local_98, &local_b8, v1, 0);
    return;
}

void sub_1412c9580(struct s_1412c9580_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v6;
    uint128_t v3, v8;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_5c = 0;
    local_38 = 0;
    local_48 = *(uint128_t *)a3;
    sub_1412c7fb0(a1, &local_48, &local_5c, &local_38);
    v1 = local_5c;
    v2 = (void *)a1->f0x18_64;
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(((char *)(v2)) + (uint64_t)v1 * 80)), a2, &local_38, &local_58);
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x14_32;
    v5 = v1 + 1;
    if (v5 < v4) {
        v6 = ((char *)(v2)) + (uint64_t)v5 * 80 + 64;
        v7 = ~v1 + v4;
        do {
            v8 = *(uint32_u *)v6;
            v3 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3);
            v6 = ((char *)(v6)) + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    *(uint128_t *)a2 = v3;
    return;
}
