#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fe6bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c32d0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t sub_140fe6bc0(struct s_140fe6bc0_0 *a1)
{
    struct s_140fe6bc0_32 *v1;
    struct s_140fe6bc0_33 *v2;
    struct s_140fe6bc0_34 *v3;
    uint32_t v4, v9, v12, v13, v16;
    void *v5, *v14, *v15;
    uint64_t v6, v7, v10;
    struct s_140fe6bc0_35 *v8;
    struct s_140fe6bc0_36 *v11;

    v1 = (struct s_140fe6bc0_32 *)a1->f0x10_64;
    v2 = (struct s_140fe6bc0_33 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return 0;
    }
    v3 = (struct s_140fe6bc0_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 == NULL) goto continue_b19;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x1da56761)   == 0) goto continue_b19;
                v9 = v8->f0x48_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    return 0;
                }
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 == NULL) {
                    return 0;
                }
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                    return 0;
                }
                v13 = v11->f0x30_32;
                if ((v12 & v13) != v13) {
                    return 0;
                }
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) {
                    return 0;
                }
                v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
                if (*(uint8_t *)(v15 + 48) != 2) {
                    return 0;
                }
                if (sub_144dd7510(v2->f0x9c_32) != (uint64_t)v15) {
                    return 1;
                }
                sub_140fe6fa0(a1, v2, v15);
                if (sub_144eb3750(*(uint32_u *)(v15 + 156)) == (uint64_t)v2) {
                    if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
                        sub_140fe6ee0(a1->f0x10_64);
                    }
                }
                sub_140fe6d40(a1, v2, v15);
                return 1;
            continue_b19:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v3 = (struct s_140fe6bc0_34 *)v3->f0x28_64;
        if (v3 == NULL) {
            v16 = 0;
            break;
        }
    }
    return v16;
}

void sub_140fe6d40(struct s_140fe6d40_0 *a1, struct s_140fe6d40_1 *a2, struct s_140fe6d40_2 *a3)
{
    struct s_140603290_0 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5, v8;
    void *v6;
    struct s_140264ac0_0 *v7;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_140603290_0 *)sub_1450572a0(a3->f0x9c_32);
    if ((uint8_t)sub_140fe6e70(a3) != 0) {
        if (v1 == NULL) {
            local_22 = 1;
            v2 = 1;
        } else {
            v3 = sub_140603290(v1, 0);
            v4 = (uint8_t)v3 ^ 1;
            v2 = v4;
            local_22 = v4;
            if ((uint8_t)v3 != 0) goto L_b2;
        }
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            v5 = sub_140ac7e00(a3);
            local_22 = v5;
            v2 = v5;
        }
    } else {
        local_22 = 0;
        v2 = 0;
    }
L_b2:
    v6 = (void *)sub_144e6ea40(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(v6);
        sub_140264ac0(v7, 0x7a190506, &local_22, 7);
        local_21 = (a1->f0x60_8 & 2) != 0 ? 0 : (uint32_t)v2;
        sub_140264ac0(v7, 0xf08d4b0f, &local_21, 7);
    }
    if (v2 != 0) {
        v8 = sub_144f3aef0(a2->f0x9c_32);
        if (v8 != 0) {
            sub_145478af0(v8 + 16, 197, *(uint32_u *)&g_14abbef40);
        }
    }
    a1->f0x60_8 = (a1->f0x60_8 & 0xfd) | (v2 << 1);
    return;
}

uint64_t sub_140fe6e70(struct s_140fe6e70_0 *a1)
{
    void *v1;
    struct s_140fe6e70_32 *v2;
    uint64_t v3, v4;

    if (a1 != NULL) {
        v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140fe6e70_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x3e34681f);
            if (v2 != NULL) {
                v3 = sub_144da31b0((void *)v2 + 152);
                v4 = (v3 & 0xffffffffffffff00) | ((v3 != 0) | v2->f0xae_8);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_140fe6ee0(struct s_140fe6ee0_0 *a1)
{
    struct s_140fe6ee0_32 *v1;
    struct s_140fe6ee0_33 *v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;
    struct s_14143b0f0_0 *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140fe6ee0_32 *)a1->f0x10_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_140fe6ee0_33 *)sub_145247300(sub_144f12500(v1->f0x9c_32));
    if (*(uint64_u *)&g_14abbef18 != (uint64_t)v2) {
        v3 = (uint8_t)sub_1430c32d0(v2, 2, v2->f0x88_32);
    } else {
        v4 = (void *)v2->f0x18_64;
        if (v4 == NULL) {
            sub_145073ad0(1, 1, 0); return;
        }
        v3 = (*(uint8_t *)v4 & 4) >> 2;
    }
    v5 = sub_145073ad0(1, 1, 0);
    if (v3 == 0 && (uint8_t)v5 != 0) {
        v6 = (struct s_14143b0f0_0 *)sub_14531ddb0(v1->f0x9c_32);
        if (v6 != NULL) {
            sub_14143b0f0(v6, 2, 1, 1); return;
        }
    }
    return;
}

void sub_140fe6fa0(struct s_140fe6fa0_0 *a1, struct s_140fe6fa0_1 *a2, struct s_140fe6fa0_2 *a3)
{
    uint8_t v1;
    struct s_144ec2da0_0 *v2;
    struct s_140fe6fa0_32 *v3;
    uint64_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_144e409c0_0 *v6;
    float v15;
    uint32_t v16, v17, v18;
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = a1->f0x60_8;
    if ((v1 & 4) == 0 && a1->f0x54_32 + 3000 > *(uint32_u *)&g_14abbef40) {
        return;
    }
    a1->f0x60_8 = v1 & 0xfb;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(a3->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x58_32 = 0;
        return;
    }
    if ((uint8_t)sub_144fcf9d0(v2) == 0) {
        a1->f0x58_32 = 0;
        return;
    }
    if (as_f32((uint32_t)sub_144ec2d60(v2)) > 0.0f) {
        a1->f0x58_32 = 0;
        return;
    }
    if ((uint8_t)sub_144fa7490() != 0 && *(uint64_u *)&g_14ab760c8 == (uint64_t)a3) {
        a1->f0x58_32 = 0;
        return;
    }
    v3 = (struct s_140fe6fa0_32 *)sub_14000b830(a3);
    if (v3 == NULL) {
        a1->f0x58_32 = 0;
        return;
    }
    v4 = sub_144e6ea40(a2->f0x9c_32);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = sub_1401ff510(sub_144e6e9f0(v4), 0xad4ee4df);
    }
    if (as_f32((uint32_t)v5) > v3->f0x28_f32) {
        a1->f0x58_32 = 0;
        return;
    }
    v6 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_144e409c0(v6, &local_48);
        v7 = local_48;
    }
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v10)), 0, 32))) > v3->f0x24_f32)) {
        a1->f0x58_32 = 0;
        return;
    }
    v13 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(v12, v7), *(uint128_u *)((void *)a3 + 80)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= 0.85f)) {
        a1->f0x58_32 = 0;
        return;
    }
    sub_144fe4920(v6, local_58);
    v15 = *(float_u *)&local_58[8];
    if (!(1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
        a1->f0x58_32 = 0;
        return;
    }
    v16 = a1->f0x58_32;
    v17 = *(uint32_u *)&g_14abbef40;
    if (v16 != 0) {
        v18 = v16;
    } else {
        a1->f0x58_32 = v17;
        v18 = v17;
    }
    if (v17 - v18 < 401) {
        return;
    }
    a1->f0x60_8 = a1->f0x60_8 | 4;
    a1->f0x54_32 = v17;
    return;
}
