#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d30c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142135180.h"
#include "americas/src/sub_story/game/task/ai_142d30bc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/scene/scene_145e89390.h"

uint64_t class_1463757b0__vf11(uint64_t a1, struct s_142d30c80_1 *a2, struct s_142d30c80_2 *a3)
{
    struct s_142d30c80_32 *v1;
    uint32_t v2, v20, v32;
    uint64_t v3, v4, v5, v15, v16, v17, v18, v21, v27, v28, v29, v30, v33;
    uint8_t v6;
    bool v7, v8, v19, v31;
    uint128_t v9, v10, v11, v12, v13, v24, v25;
    struct s_142d30c80_33 *v14;
    void *v22, *v23, *v34, *v35;
    struct s_142d30c80_34 *v26;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142d30c80_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144fe39f0(v2);
    v4 = sub_144e24670(v2);
    v5 = ((uint64_t)(sub_144fe37f0(v2)));
    v6 = v1->f0xfa_8;
    v7 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) - 7) < 254;
    v8 = v6 != 1;
    if (v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    if ((v8 & v7) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
        return 0;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_38);
    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_b8);
    v9 = local_b8;
    v10 = v_fsub32x4(v9, local_38);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    local_48 = v_fsub32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(v_fmul32x4(v10, u128(0x42c8000042c80000, 0x42c8000042c80000)), rsqrtps(v13)), v9);
    sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_c8, 0x9abdd392, ((uint64_t)(&local_48)));
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v23);
            }
            v24 = local_b8;
            v25 = local_c8;
            local_58 = 0;
            local_68 = 0;
            local_78 = v24;
            local_88 = v25;
            ((struct class_1466adfa0 *)((struct class_1466adfa0 *)v23))->ctor(&local_88, &local_78, &local_68, ((uint64_t)(&local_58)), 1);
            local_a0 = (uint64_t)v23;
            sub_1412129f0(v1, &local_a0);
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
                    ((struct class_14666b350 *)((struct class_14666b350 *)v35))->ctor(v1, 2, 0);
                    return (uint64_t)v35;
                }
                v27 = v31 ? v27 : v30;
            }
            __trap("bp");
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}
