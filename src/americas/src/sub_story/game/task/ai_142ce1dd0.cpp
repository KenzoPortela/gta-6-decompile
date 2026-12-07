#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce1dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403acc10.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/task/ai_142ce1d10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14635b950::vf20(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v6, v25, v32;
    struct s_142ce1dd0_33 *v2;
    void *v5, *v9, *v34, *v35, *v36;
    struct s_142ce1dd0_34 *v7;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_142ce1dd0_35 *v10;
    struct s_142ce1dd0_36 *v22;
    struct s_140be86b0_0 *v23;
    struct s_142ce1dd0_37 *v24;
    struct s_142ce1dd0_38 *v26;
    uint64_t v27, v28, v29, v30, v33;
    bool v31;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_90[24];
    uint8_t local_78[64];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_142ce1dd0_34 *)sub_144dd7540(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v9 = (void *)v7->f0x898_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = (struct s_142ce1dd0_35 *)sub_144f01400(v6);
            v11 = v10->f0x340_32;
            v12 = *(uint128_t *)(((char *)(v9)) + 112);
            v13 = v10->f0x344_32;
            v14 = v10->f0x348_32;
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 80), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64), v12)));
            v17 = v_shuffle32x4(v16, v12, 0, 1, 2, 7);
            v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v17));
            v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12), 0, 1, 2, 7);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        }
    }
    v22 = (struct s_142ce1dd0_36 *)sub_1403acc10(v6);
    if (v22 == NULL) {
        v23 = NULL;
    } else {
        v23 = ((struct s_140be86b0_0 *)(((char *)((void *)v22)) + 816));
        local_a8 = v8;
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_a8);
        sub_14117ca20(((struct s_1402ab5e0_0 *)(local_90)), ((struct s_1401013c0_1 *)(local_78)), *(uint32_u *)&g_1492981c0, *(uint32_u *)&g_1492981c4);
        v24 = (struct s_142ce1dd0_37 *)sub_141551c20(v23, &local_ac, ((struct s_1402ab5e0_0 *)(local_90)), ((struct s_1404e9720_34 *)(local_78)));
        if (v24 != NULL) {
            v24->f0x60_32 = this->f0x20_32;
            v24->f0x64_32 = this->f0x24_32;
            v25 = local_ac;
            sub_140be86b0(v23);
            v22->f0x348_32 = v25;
        }
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
        v31 = v27 == v30;
        if (v27 == v30) {
            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v33 = v26->f0x28_64 + v28;
            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
            v34 = (void *)v26->f0x0_64;
            if (v34 == NULL) break;
            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v35);
            }
            ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v35))->ctor(((struct s_1400016d0_33 *)(v23)));
            if (this->f0x28_8 != 0) {
                return (uint64_t)v35;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v36 = ((char *)(v35)) + 2106;
            *(uint8_t *)v36 = *(uint8_t *)v36 | 1;
            return (uint64_t)v35;
        }
        v27 = v31 ? v27 : v30;
    }
    __trap("bp");
}
