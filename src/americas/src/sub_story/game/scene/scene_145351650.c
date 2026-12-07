#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145351650_0 *sub_145351650(struct s_145351650_0 *a1, struct s_145351650_1 *a2)
{
    struct s_145351650_33 *v1;
    uint32_t v2, v19, v20, v23, v26, v27;
    uint64_t v3, v5, v10, v12, v14, v16, v18, v22;
    void *v4, *v17;
    int16_t v6;
    uint8_t v7, v9;
    struct s_145351650_39 *v8;
    struct s_145351650_40 *v11;
    uint16_t v13;
    struct s_145351650_35 *v15;
    bool v21, v24, v29, v33;
    int64_t v25, v28, v30, v31, v32;
    uint64_t local_38;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = 0;
    v1 = (struct s_145351650_33 *)a2->f0x170_64;
    if (v1 == NULL) {
        a1->f0xa_16 = *(uint16_u *)(a2->f0x1a8_64 + 52);
    } else {
        v2 = v1->f0x154_32;
        a1->f0xa_16 = v2;
        if ((int16_t)v2 >= 1) {
            v3 = v2 & 0x7fff;
            v4 = (void *)(v1->f0x158_64 + 8);
            v5 = 0;
            for (;;) {
                v6 = *(uint16_u *)v4;
                if (v6 != -1) {
                    if (*(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v6 << 1)) != 0xffff) break;
                }
                v5 = v5 + 1;
                a1->f0x8_16 = v5;
                if (v3 == v5) break;
                v4 = v4 + 24;
            }
        }
    }
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x20_8 = 1;
    v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v7 == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v8->f0x8_8;
    } else {
        v9 = v7;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v10 == 0) {
        if (v9 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v11->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b14;
    }
    if (v9 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v10 != 0) {
        return a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
        return a1;
    }
    v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
L_b14:
    if (v9 == 0) {
        sub_1455db994();
    }
    a1->f0x10_64 = (uint64_t)&g_14aad4568;
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    a1->f0x18_64 = v12;
    v13 = *(uint16_u *)v12;
    *(uint16_u *)v12 = (uint32_t)v13 + 1;
    if (v13 != 0) {
        return a1;
    }
    v14 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v15->f0x1440_8 = 1;
        v16 = sub_1400063f0();
        v15->f0x1438_64 = v16;
        v17 = (void *)v15 + 5176;
    } else {
        v17 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v16 = *(uint64_u *)v17;
    }
    if (v16 == v14) {
        return a1;
    }
    v18 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v16 = sub_1400063f0();
        *(uint64_u *)v17 = v16;
    }
    if (v16 == v18) {
        return a1;
    }
    v19 = *(uint32_u *)&g_14aad4568;
    for (;;) {
    continue_b33:
        if ((v19 & 0x1ff0000) == 0) {
            v20 = atomic_cas32((uint64_t)&g_14aad4568, v19, v19 + 1);
            v21 = v19 == v20;
            if (v21) {
                return a1;
            }
            v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
        } else {
            v22 = v19;
            v23 = atomic_cas32((uint64_t)&g_14aad4568, v19, v19 + 256);
            v24 = v19 == v23;
            if (v19 != v23) {
                v19 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = *(uint64_u *)&g_14aad4570;
            v26 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
            v27 = v26;
            while (v27 != 0) {
                if (v25 < 4294967296) {
                    pause();
                    v25 = *(uint64_u *)&g_14aad4570;
                } else {
                    v28 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                    v29 = v25 == v28;
                    v30 = v29 ? v25 : v28;
                    if (v25 == v30) {
                        v19 = v22;
                        goto continue_b33;
                    }
                    v25 = v30;
                }
                v27 = v27 - 1;
            }
            v31 = *(uint64_u *)&g_14aad4570;
            do {
                local_38 = v31;
                for (; v31 <= 4294967295; v31 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14aad4570, 1, &local_38) != 0) {
                        v19 = v22;
                        goto continue_b33;
                    }
                }
                v32 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_38 != (uint64_t)v31);
            v19 = v22;
        }
    }
}
