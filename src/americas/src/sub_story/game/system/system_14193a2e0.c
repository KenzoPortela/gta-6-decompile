#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/system/system_14053e9c0.h"
#include "americas/src/sub_story/game/peds/peds_14053eac0.h"
#include "americas/src/sub_story/game/system/system_1438086f0.h"
#include "americas/src/sub_story/game/peds/peds_143809280.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

uint64_t sub_14193a2e0(struct s_14193a2e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t rax;
    struct s_14193a2e0_32 *v1, *v23;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v18;
    uint8_t v19, v20, v21, v22;
    struct s_14193a2e0_33 *v24;
    struct s_145415720_0 *v25;
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = (struct s_14193a2e0_32 *)a1->f0x40_64;
    if (a2 != 0 && (v1->f0xee_8 & 8) == 0) {
        rax = sub_1438090d0(v1);
        if ((uint8_t)rax != 0) {
            if (*(uint8_t *)sub_145038590(v1->f0x9c_32) == 1) {
                a1->f0x16c_8 = 1;
            }
            local_78 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_78, local_68);
            v2 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 80), 4, 5, 2, 7);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(rsqrtps(v5), v2);
            v7 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 64), 4, 5, 2, 7);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v11, v7);
            v13 = VCALL(v1, 66)(v1, local_68, v10, v11);
            v14 = *(uint128_t *)local_68;
            v15 = (uint32_t)v13;
            v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v6);
            *(uint128_t *)a1 = v_fadd32x4(v14, v16);
            *(uint128_t *)((void *)a1 + 16) = v_fsub32x4(v14, v16);
            *(uint128_t *)((void *)a1 + 32) = v6;
            *(uint128_t *)((void *)a1 + 48) = v12;
            ((uint128_t (*)(FD_ANYARGS))sub_14053e9c0)(a1, local_80,   &v17);
            a1->f0x140_32 = v17;
            if ((uint8_t)sub_14053eac0(a1, v17, *(uint32_u *)local_80) == 0) {
                ((void (*)(FD_ANYARGS))sub_143809140)(a1, (uint8_t)a3,   &v18);
            } else {
                sub_143808ee0(a1);
                v18 = sub_14053e8f0(a1);
            }
            v19 = a1->f0x48_8 & 0xee;
            a1->f0x48_8 = (((uint8_t)a3 << 4) | v19) + 1;
            return (v18 & 0xffffffffffffff00) | v19;
        }
    }
    a1->f0x16c_16 = 0;
    v20 = a1->f0x48_8;
    if ((((v20 & 1) == 0) | (v1->f0x38_64 == 0)) != 0) {
        v21 = v20;
    } else {
        sub_143808e60(a1);
        v22 = a1->f0x48_8;
        if ((v22 & 2) == 0) {
            v21 = v22;
        } else {
            *(ptr_u *)local_68 = local_80;
            *(ptr_u *)&local_68[8] = (void *)sub_143809280;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_80 = a1;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(6, local_68);
            v23 = (struct s_14193a2e0_32 *)a1->f0x40_64;
            v24 = (struct s_14193a2e0_33 *)v23->f0x38_64;
            if (v24 != NULL && v24->f0x10_32 != 0) {
                v23 = (struct s_14193a2e0_32 *)sub_144da0df0(v23->f0x9c_32);
                if ((v23->f0x28_8 & 4) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1453f8770)(v24, &g_14ab440c8,   &v23);
                }
            }
            v21 = a1->f0x48_8 & 0xfd;
        }
    }
    a1->f0x48_8 = v21 & 0x7e;
    v25 = (struct s_145415720_0 *)sub_144ec2d10(*(uint32_u *)(a1->f0x40_64 + 156));
    if (v25 != NULL) {
        v25 = (struct s_145415720_0 *)sub_145415720(v25, 0.0f);
    }
    *(uint128_t *)((void *)a1 + 32) = 0;
    return (uint64_t)v25;
}
