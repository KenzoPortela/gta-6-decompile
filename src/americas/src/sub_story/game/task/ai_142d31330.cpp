#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d31330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/task/ai_142d30bc0.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t class_146375530__vf11(uint64_t a1, struct s_142d31330_1 *a2, struct s_142d31330_2 *a3)
{
    struct s_142d31330_32 *v1;
    void *v2, *v15, *v16, *v26;
    uint64_t v3, v8, v9, v10, v11, v14, v19, v20, v21, v22, v25;
    uint8_t v4;
    bool v5, v6, v12, v23;
    struct s_142d31330_33 *v7;
    uint32_t v13, v24;
    uint128_t v17;
    struct s_142d31330_34 *v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142d31330_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
            return 0;
        }
        v3 = sub_144e24670(v1->f0x9c_32);
        v4 = v1->f0xfa_8;
        v5 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v4) - 7) < 254;
        v6 = v4 != 1;
        if (v3 == 0 || (v6 & v5) != 0) {
            return 0;
        }
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_38);
        sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_98, 0x9abdd392, ((uint64_t)(&local_38)));
        local_48 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), u128(0x42c8000042c80000, 0x42c8000042c80000), local_38);
        sub_142d30bc0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_a8, 0xda7d8057, ((uint64_t)(&local_48)));
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 != 0x1fffe) goto continue_142d31437;
            __trap("bp");
        continue_142d31437:
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) {
                    __trap("bp");
                }
                v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                v17 = local_98;
                local_58 = local_a8;
                local_68 = v17;
                ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v16))->ctor(&local_68, &local_58, 0.2f);
                local_80 = (uint64_t)v16;
                sub_1412129f0(v1, &local_80);
                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v19 = v18->f0x20_64;
                for (;;) {
                    if ((uint32_t)v19 == 0x1fffe) {
                        __trap("bp");
                    }
                    v20 = (uint64_t)(uint32_t)v19 << 2;
                    v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                    v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                    v23 = v19 == v22;
                    if (v19 != v22) {
                        v19 = v23 ? v19 : v22;
                    } else {
                        break;
                    }
                }
                v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                v25 = v18->f0x28_64 + v20;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                v26 = (void *)v18->f0x0_64;
                if (v26 == NULL) {
                    __trap("bp");
                }
                v2 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v2);
                }
                ((struct class_14666b350 *)((struct class_14666b350 *)v2))->ctor(v1, 2, 0);
                return (uint64_t)v2;
            }
            v8 = v12 ? v8 : v11;
        }
    }
    return (uint64_t)v2;
}
