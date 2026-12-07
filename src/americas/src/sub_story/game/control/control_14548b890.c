#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548b890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/control/control_140bbe2c0.h"
#include "americas/src/sub_story/game/control/control_140bbe8c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"

void sub_14548b890(struct s_14548b890_0 *a1, struct s_14548b890_1 *a2)
{
    struct s_14548b890_32 *v1, *v47;
    struct s_14548b890_33 *v2;
    uint32_t v3, v38, v40, v49;
    uint64_t v4, v37, v41, v51, v52;
    float v5, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v39, v45;
    struct s_14548b890_34 *v6;
    uint128_t v10, v12, v21, v44;
    bool v22, v35;
    struct s_14017c310_0 *v42;
    uint8_t v43;
    struct s_14548b890_35 *v46;
    struct s_14548b890_36 *v48;
    void *v50;
    struct s_14548b890_37 *v53;
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint32_t local_cc;

    v1 = (struct s_14548b890_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14548b890_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = sub_144eb3780(v3);
    if (v4 == 0) {
        return;
    }
    v5 = as_f32((uint32_t)sub_144fe3410(sub_144ec2d10(v3)));
    a1->f0x30_f32 = v5;
    v6 = (struct s_14548b890_34 *)sub_14515d910(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0xf0_f32;
        v8 = as_f32(as_u32(v7) & 0x7fffffff);
        if (!(0.08726646f > v8)) {
            if (0.17453292f > v8) {
                v9 = f32_fma(v8, 11.459156f, -1.0f);
                v5 = v5 + f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v7, -v7);
                a1->f0x30_f32 = v5;
            }
        } else {
            v5 = v5 - v7;
            a1->f0x30_f32 = v5;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a2->f0x9c_32, a2->f0xfa_8,   &v10);
    local_d0 = 0;
    *(uint32_u *)local_d4 = 0;
    local_cc = 0;
    v11 = 0.5f - v5 * 0.5f / as_f32((uint32_t)v10);
    v12 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
    sub_140bbe450(a1->f0x8_64, v2, a2, &local_d0, local_d4, &local_cc);
    v13 = a1->f0x34_f32;
    v14 = as_f32(local_d0);
    v15 = *(float_u *)local_d4;
    v16 = as_f32(local_cc);
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        if ((uint8_t)sub_144fa7490() == 0) {
            v17 = as_f32((uint32_t)v12) - v13;
            v18 = v15 + f32_min_x86(f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17), v14) * (v16 - v15) / v14;
            v19 = *(float_u *)&g_14abbef4c;
            if (as_f32((uint32_t)v12) > v13) {
                v20 = f32_fma(v19, v18, v13);
                v21 = (uint128_t)as_u32(v20);
                v22 = !(v20 > as_f32((uint32_t)v12));
            } else {
                if (!(v13 > as_f32((uint32_t)v12))) {
                    v21 = (uint128_t)as_u32(v13);
                    v23 = v19;
                    goto L_b12;
                }
                v24 = f32_fma(-v19, v18, v13);
                v21 = (uint128_t)as_u32(v24);
                v22 = !(as_f32((uint32_t)v12) > v24);
            }
            a1->f0x34_32 = v21;
            if (v22) {
                v23 = v19;
                goto L_b12;
            }
            v23 = v19;
            a1->f0x34_32 = v12;
            v21 = v12;
            goto L_b12;
        }
    }
    a1->f0x6c_64 = 0x3f80000041200000;
    a1->f0x74_32 = v12;
    v25 = a1->f0x64_f32;
    v26 = *(float_u *)&g_14abbef4c;
    v27 = a1->f0x68_f32;
    v28 = v25 - as_f32((uint32_t)v12);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)), f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28)) {
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000))), v27)) {
            a1->f0x64_32 = v12;
            v23 = v26;
            a1->f0x34_32 = v12;
            v21 = v12;
            goto L_b12;
        }
    }
    v29 = v26 * 100.0f;
    v30 = f32_fma(v26, 20.0f, 1.0f);
    v31 = v29 * v26;
    v32 = 1.0f / (v30 + v31);
    v33 = v32 * f32_fma(v27, v26, f32_fma(as_f32((uint32_t)v12), v31, v30 * v25));
    a1->f0x64_f32 = v33;
    a1->f0x68_f32 = v32 * f32_fma(v29, as_f32((uint32_t)v12) - v25, v27);
    v21 = insert128(0x3f800000, as_u32(v33), 0, 32);
    v23 = v26;
    a1->f0x34_32 = v21;
L_b12:
    if (*(uint8_t *)(a1->f0x8_64 + 17) == 1) {
        if (!(0.5f > as_f32((uint32_t)v21))) {
            if (!(as_f32((uint32_t)v21) > 0.5f)) goto L_b13;
            v34 = as_f32((uint32_t)v21) - v23;
            v21 = insert128(v21, as_u32(v34), 0, 32);
            v35 = !(0.5f > v34);
        } else {
            v36 = as_f32((uint32_t)v21) + v23;
            v21 = insert128(v21, as_u32(v36), 0, 32);
            v35 = !(v36 > 0.5f);
        }
        a1->f0x34_32 = v21;
        if (!v35) {
            a1->f0x34_32 = 0x3f000000;
            v21 = 0x3f000000;
        }
    }
L_b13:
    v37 = sub_14548bea0(a2->f0x9c_32);
    v38 = v2->f0x9c_32;
    if (v37 != 0) {
        local_d0 = 0;
        sub_140bbe8c0(a1, v38, a2, &local_d0);
        v39 = a1->f0x34_f32 + as_f32(local_d0);
        a1->f0x34_f32 = v39;
        v40 = v2->f0x9c_32;
        v21 = (uint128_t)as_u32(v39);
    } else {
        v40 = v38;
    }
    v41 = sub_144e6ea40(v40);
    if (v41 != 0) {
        v42 = (struct s_14017c310_0 *)sub_144e6e9f0(v41);
        local_d0 = 0;
        if ((uint8_t)sub_14027f120(v42, 0x688832d9, &local_d0) != 0) {
            *(uint32_u *)local_d4 = (uint128_t)as_u32(as_f32(local_d0) - a1->f0x34_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            sub_14017c310(v42, 0x5d160d75, local_d4, 2);
        }
        sub_14017c310(v42, 0x688832d9, (void *)a1 + 52, 2);
        *(uint8_t *)local_d4 = (a1->f0x60_8 >> 2) & 1;
        sub_140264ac0(v42, 0x161eb492, local_d4, 2);
        if (*(uint8_t *)(a1->f0x8_64 + 16) != 1) {
            v43 = 0;
        } else if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            v43 = (uint8_t)sub_144da28f0(v2->f0x9c_32);
        } else {
            v43 = 0;
        }
        ((void (*)(FD_ANYARGS))sub_140bbe510)(a2->f0x9c_32, a2->f0xfa_8, v43,   &v44);
        *(uint32_u *)local_d4 = v44;
        sub_14017c310(v42, 0x39d4b9c3, local_d4, 2);
        v45 = as_f32((uint32_t)v44) * 0.017453292f * f32_fma(a1->f0x34_f32, 2.0f, -1.0f);
        a1->f0x38_f32 = v45;
        if (sub_144eb37f0(v4 + 64) == (uint64_t)v2) {
            v46 = (struct s_14548b890_35 *)sub_144db7a10(a2->f0x9c_32);
            if (v46 != NULL) {
                v46->f0x46c_f32 = v45;
            }
        }
        v47 = (struct s_14548b890_32 *)a1->f0x10_64;
        if (v47 == NULL) {
            v21 = a1->f0x34_32;
        } else {
            v48 = (struct s_14548b890_36 *)v47->f0x20_64;
            do {
                v49 = v48->f0xc_32;
                if (v49 == 0) goto continue_b29;
                v50 = (void *)v48->f0x10_64;
                v51 = (uint64_t)v49 << 3;
                v52 = 0;
                do {
                    v53 = *(ptr_u *)(v50 + v52);
                    if (v53 == NULL) goto continue_b28;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 0))(v53, 0xd58a98c3)   == 0) goto continue_b28;
                    v53->f0x68_32 = a1->f0x38_32;
                    v21 = a1->f0x34_32;
                    goto L_b33;
                continue_b28:
                    v52 = v52 + 8;
                } while (v51 != v52);
            continue_b29:
                v48 = (struct s_14548b890_36 *)v48->f0x28_64;
            } while (v48 != NULL);
            v21 = a1->f0x34_32;
        }
    }
L_b33:
    if (as_f32((uint32_t)(insert128(v21, as_u32(as_f32((uint32_t)v21) + -0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f) {
        a1->f0x50_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
