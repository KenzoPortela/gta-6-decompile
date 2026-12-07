#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449961e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/task/ai_1449a8f60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_1457bd8c0.h"

int32_t sub_1449961e0(struct class_1466a6a90 *a1, struct s_1449961e0_1 *a2)
{
    struct s_1449961e0_32 *v1, *v26;
    uint64_t v2, v4, v8, v14, v17, v18, v19, v21;
    uint32_t v3, v5, v6, v23, v25, v27;
    uint16_t v7, v15, v16, v20;
    uint128_t v9, v10, v11, v12, v13;
    struct s_1449961e0_33 *v22;
    struct s_143c6a3a0_0 *v24;
    uint128_t local_a8;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(a1);
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1449961e0_32 *)a1->f0x20_64;
    }
    if (a1->f0xd4_f32 > 5.0f) {
        if (v1 != NULL) {
            if ((uint8_t)sub_1414ac6f0(a1) != 0) goto L_b9;
        }
        if ((a1->f0x3c7_8 & 2) != 0) {
            v2 = 4;
            sub_14546c910(a1, v2);
            v3 = 0;
            sub_144ecf9b0();
            return v3;
        }
        v4 = 1;
        sub_14546c910(a1, v4);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (v1 != NULL) {
    L_b9:
        if ((v1->f0xd0_32 & 0x7ff) == 465 && (v5 = v1->f0x2c0_32, v6 = v1->f0x2c4_32, (int32_t)(v5 > v6 ? v5 : v6) >= 2)) {
            a1->f0x3c7_8 = a1->f0x3c7_8 | 8;
        }
    }
    if ((uint8_t)sub_14506c670(a2->f0x20_64, a2->f0x9c_32) != 0) {
        v7 = a1->f0x3c6_16;
        if ((v7 >> 11) & 1) {
            if (((uint32_t)v7 & 0x1200) == 0) {
                a1->f0x3c6_16 = v7 | 0x1000;
                v8 = 1;
                sub_14546c910(a1, v8);
                v3 = 0;
                sub_144ecf9b0();
                return v3;
            }
            sub_1452fe1d0(a1, &local_48);
            local_78 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_78, &local_88);
            v9 = v_fsub32x4(local_88, local_48);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            sub_144fe3470(&local_88, a2, 1);
            if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                v12 = local_88;
                v13 = v_fmul32x4(v12, v12);
                if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                    v3 = 1;
                    sub_144ecf9b0();
                    return v3;
                }
            }
        }
    }
    if ((a1->f0x3c4_8 & 1) != 0) {
        v14 = 3;
        sub_14546c910(a1, v14);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_1414abea0(a1) != 0) {
        sub_1457bd8c0(a1, 1);
    }
    v15 = a1->f0xca_16;
    v16 = a1->f0x3c6_16;
    if (((uint8_t)v16 & 2) != 0) {
        a1->f0xca_16 = v15 | 2;
        v17 = 4;
        sub_14546c910(a1, v17);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if (((uint8_t)v15 & 1) != 0) {
        v18 = 4;
        sub_14546c910(a1, v18);
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v19 = sub_144dc4490(a2->f0x9c_32);
    if (v19 == 0) {
        v20 = v16;
    } else {
        v21 = v19 + 0x3d38;
        sub_140bca730(v21, 1, 5, 0);
        sub_140bca730(v21, 0, 5, 0);
        v20 = a1->f0x3c6_16;
    }
    if ((v20 >> 9) & 1) {
        v22 = *(ptr_u *)&g_14ab56668;
        v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        local_8c = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
        v24 = (struct s_143c6a3a0_0 *)((void * (*)(FD_ANYARGS))sub_143c6ae00)(&local_8c, __noarg);
        if (v24 != NULL) {
            sub_143c6a3a0(v24, &local_a8, a2);
            sub_1452fe170(a1, &local_a8);
            v25 = a1->f0x140_32;
            if (!((v25 >> 18) & 1)) {
                a1->f0x140_32 = v25 | 0x40000;
            }
            sub_1402f1240(a1, &local_a8);
            *(uint128_t *)((void *)a1 + 992) = 0;
            v26 = (struct s_1449961e0_32 *)a1->f0x20_64;
            if (((v26 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                local_58 = local_a8;
                sub_1452fe170(v26, &local_58);
                v27 = v26->f0x140_32;
                if ((~v27 & 0x2040000) != 0) {
                    v26->f0x140_32 = v27 | 0x2040000;
                }
                local_68 = local_a8;
                sub_1402f1240(v26, &local_68);
                v26->f0x15c_f32 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_68)) + 5.0f;
            }
        }
    }
    sub_1414aca80(a1);
    sub_1414abf10(a1);
    if ((a1->f0x3c7_8 & 2) == 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    sub_1449a8f60(a1, a2);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}
