#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145566290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145566290(struct s_145566290_0 *a1)
{
    struct s_145566290_33 *v1;
    uint8_t v2, v4;
    struct s_145566290_37 *v3;
    uint64_t v5, v8, v10, v12, v14, v18;
    struct s_145566290_38 *v6;
    struct s_145566290_36 *v7;
    uint16_t v9;
    struct s_145566290_34 *v11;
    void *v13;
    uint32_t v15, v16, v19, v22, v23;
    bool v17, v20, v25, v29;
    int64_t v21, v24, v26, v27, v28;
    uint64_t local_30;

    a1->f0x20_8 = 1;
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v5 == 0) {
        if (v4 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v6->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b9;
    }
    if (v4 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v5 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
        return;
    }
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v4 = v7->f0x8_8;
L_b9:
    if (v4 == 0) {
        sub_1455db994();
    }
    a1->f0x10_64 = (uint64_t)&g_14aad4568;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    a1->f0x18_64 = v8;
    v9 = *(uint16_u *)v8;
    *(uint16_u *)v8 = (uint32_t)v9 + 1;
    if (v9 != 0) {
        return;
    }
    v10 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11->f0x1440_8 = 1;
        v12 = sub_1400063f0();
        v11->f0x1438_64 = v12;
        v13 = (void *)v11 + 5176;
    } else {
        v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v12 = *(uint64_u *)v13;
    }
    if (v12 == v10) {
        return;
    }
    v14 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v12 = sub_1400063f0();
        *(uint64_u *)v13 = v12;
    }
    if (v12 == v14) {
        return;
    }
    v15 = *(uint32_u *)&g_14aad4568;
    for (;;) {
    continue_b25:
        if ((v15 & 0x1ff0000) == 0) {
            v16 = atomic_cas32((uint64_t)&g_14aad4568, v15, v15 + 1);
            v17 = v15 == v16;
            if (v17) {
                return;
            }
            v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
        } else {
            v18 = v15;
            v19 = atomic_cas32((uint64_t)&g_14aad4568, v15, v15 + 256);
            v20 = v15 == v19;
            if (v15 != v19) {
                v15 = v20 ? v18 : (uint64_t)v19;
                continue;
            }
            v21 = *(uint64_u *)&g_14aad4570;
            v22 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
            v23 = v22;
            while (v23 != 0) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_14aad4570;
                } else {
                    v24 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v25 = v21 == v24;
                    v26 = v25 ? v21 : v24;
                    if (v21 == v26) {
                        v15 = v18;
                        goto continue_b25;
                    }
                    v21 = v26;
                }
                v23 = v23 - 1;
            }
            v27 = *(uint64_u *)&g_14aad4570;
            do {
                local_30 = v27;
                for (; v27 <= 4294967295; v27 = local_30) {
                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, &local_30) != 0) {
                        v15 = v18;
                        goto continue_b25;
                    }
                }
                v28 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                v29 = v27 == v28;
                v27 = v29 ? v27 : v28;
            } while (local_30 != (uint64_t)v27);
            v15 = v18;
        }
    }
}
