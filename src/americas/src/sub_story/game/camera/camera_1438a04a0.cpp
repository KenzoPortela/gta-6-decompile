#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438a04a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"

void sub_1438a04a0(struct s_1438a04a0_0 *a1)
{
    uint32_t v1, v7, v14, v15, v21, v22, v25, v27, v28, v37, v38, v39, v41, v43;
    struct s_1438a04a0_32 *v2;
    struct s_1438a04a0_33 *v3;
    struct s_144f3ea40_0 *v4;
    uint64_t v5, v6, v34, v35, v40, v42, v44;
    uint128_t v8, v9, v10, v18, v30;
    float v11, v13, v19, v20, v26, v31, v32;
    struct s_144fe3410_0 *v12;
    bool v16, v23, v24, v45;
    uint8_t v17;
    struct s_1438a04a0_34 *v29;
    struct s_1438a04a0_35 *v33;
    struct s_1438a04a0_36 *v36;
    uint8_t local_84[9];
    uint8_t local_78[8];
    uint8_t local_68[16];

    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1438a04a0_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x224_8 & 4) != 0) {
        return;
    }
    v3 = (struct s_1438a04a0_33 *)sub_144fe39f0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x90_64;
    if (sub_1408a3b20(v4, 571) != 0) {
        return;
    }
    if (sub_1408a3b20(v4, 563) != 0) {
        return;
    }
    sub_1403797b0(v3);
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = (uint32_t)v6 & 0x7fff;
    sub_144e40a00(v2, local_68);
    v8 = *(uint128_t *)local_68;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    VCALL(a1, 143)(a1, local_78, 0);
    v11 = f32_fma(*(float_u *)&local_78[4], *(float_u *)&local_68[4], *(float_u *)local_78 * *(float_u *)local_68);
    v12 = (struct s_144fe3410_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v12 == NULL) {
        v13 = as_f32(as_u32(v11) ^ 0x80000000);
        v14 = v7 < 0x3fff;
        v15 = v13 > v11;
        v16 = !(f32_max_x86(v13, v11) > 2.0f);
        v17 = v16 ? v14 : v15;
    } else {
        v18 = sub_144fe3410(v12);
        v19 = f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18));
        if (!(v19 > 0.15f)) {
            v20 = as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (f32_max_x86(v20, v11) > 2.0f) {
                v17 = v20 > v11;
            } else {
                v21 = v7 < 0x3fff;
                v22 = as_f32((uint32_t)v18) > 0.0f;
                v23 = !(v19 > 0.1f);
                v17 = v23 ? v21 : v22;
            }
        } else {
            v17 = as_f32((uint32_t)v18) > 0.0f;
        }
    }
    v24 = 100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v25 = v24 ? (uint32_t)2500 : 5000;
    if (v24) {
        v26 = 0.5f;
    } else {
        v26 = 1.0f;
    }
    v27 = a1->f0x9c_32;
    v28 = (uint32_t)v17 ^ 0xb;
    if (sub_144ec2d10(v27) != 0) {
        v29 = (struct s_1438a04a0_34 *)sub_144db7a10(v27);
        if (v29 != NULL) {
            v30 = sub_14515d890(v29->f0x460_32, v29->f0x464_32);
            v31 = as_f32((uint32_t)v30) * 0.01f;
            if (v31 != 0.0f) {
                v32 = as_f32((uint32_t)v30) * 0.0033333334f;
                v26 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0xbf4a3d71, as_u32(f32_fma(f32_min_x86(1.0f, v32), -0.79f, 0.8f)), 0, 32))) * v26;
            }
        }
    }
    *(uint32_u *)local_84 = v28;
    *(uint32_u *)&local_84[4] = v25;
    *(uint8_t *)&local_84[8] = 0;
    v33 = (struct s_1438a04a0_35 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_84)), 0);
    v34 = *(uint64_u *)&g_146df5b88;
    v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
    *(uint64_u *)&g_146df5b88 = v35;
    v33->f0x2ac_f32 = f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fff), 1.5259255e-5f, 0.45f);
    v33->f0x2a0_f32 = v26;
    v33->f0x298_8 = 1;
    v33->f0x2c4_32 = 0x2710;
    v33->f0x29a_8 = v17;
    v33->f0x258_8 = v33->f0x258_8 & 0x7f;
    if ((uint8_t)sub_141157e30(v3, v33) != 0) {
        return;
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v33))->dtor();
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v37 = ((uint64_t)v33 - v36->f0x0_64) / v36->f0x8_32;
    v38 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
    v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
    v40 = v36->f0x20_64;
    v41 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
    v42 = v39 & 0x1ffff;
    v43 = v39 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v36->f0x28_64 + (v42 << 2)) = ((uint32_t)v40 & 0x1ffff) | v43;
        v44 = atomic_cas64((uint64_t)&v36->f0x20_64, v40, ((v40 & 0xffffffff00000000) | v42) + 0x100000000);
        v45 = v40 == v44;
        if (v40 != v44) {
            v40 = v45 ? v40 : v44;
        } else {
            break;
        }
    }
    if (v36->f0x18_64 != 0) {
        sub_140189080(v36, v33);
    }
    return;
}
