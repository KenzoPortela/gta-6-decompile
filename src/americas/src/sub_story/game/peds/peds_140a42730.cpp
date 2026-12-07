#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a42730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_1434e6c50.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_140a42730(struct class_14665a4f0 *a1)
{
    struct s_140a42730_32 *v1;
    uint32_t v2, v10, v14, v24, v28;
    struct s_140a42730_34 *v3;
    struct s_140a42730_35 *v4;
    uint64_t v5, v6, v7, v8, v11, v15, v19, v20, v21, v22, v25;
    bool v9, v23;
    void *v12, *v13, *v16, *v26, *v27;
    uint16_t v17;
    struct s_140a42730_36 *v18;
    uint8_t local_88[64];
    uint8_t local_48[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140a42730_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 434) {
            sub_144ecf9b0(); return;
        }
    }
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0x41700000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[40] = 0xffffffffffffffff;
    *(uint128_t *)&local_88[48] = 0;
    sub_140439660(a1, ((struct s_140439660_1 *)(local_88)));
    v2 = *(uint32_u *)&local_88[28];
    *(uint32_u *)&local_88[28] = v2 | 0x400000;
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        v3 = (struct s_140a42730_34 *)sub_144fcdf80(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, u128(0xffffffffffffffff, 0xffffffffffffffff))   == 2 && v3->f0x100_32 == 23) {
                *(uint32_u *)&local_88[28] = v2 | 0x2400000;
            }
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            v14 = *(uint32_u *)&local_88[28];
            ((struct class_146412c90 *)((struct class_146412c90 *)v13))->ctor(((struct s_140792d60_1 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), v14, &local_88[20], ((uint64_t)(&local_88[24])));
            v15 = *(uint64_u *)&local_88[56];
            if (v15 != 0) {
                *(uint64_u *)(((char *)(v13)) + 1400) = v15;
                v16 = ((char *)(v13)) + 1800;
                v17 = *(uint16_u *)v16;
                if (((uint8_t)v17 & 4) != 0) {
                    *(uint16_u *)v16 = v17 & 0xfffb;
                }
            }
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) break;
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                v23 = v19 == v22;
                if (v19 == v22) {
                    v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                    v25 = v18->f0x28_64 + v20;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                    v26 = (void *)v18->f0x0_64;
                    if (v26 == NULL) break;
                    v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                    if (v18->f0x18_64 != 0) {
                        sub_14004c030(v18, v27);
                    }
                    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), local_48, 0);
                    v28 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v27))->ctor_2(4111, ((struct s_1400016d0_33 *)(sub_144f200a0(v28))), local_48);
                    sub_140a429e0(((struct class_146412c90 *)(v13)), ((struct class_1463ca1c0 *)(v27)));
                    if ((uint8_t)sub_144e725b0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        sub_1434e6c50(((struct class_146412c90 *)(v13)));
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                    sub_144ecf9b0(); return;
                }
                v19 = v23 ? v19 : v22;
            }
            __trap("bp");
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
