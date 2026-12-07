#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140528420.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_142bae170.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2d0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

uint64_t sub_140528420(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1450cc2d0_0 *a4)
{
    uint64_t v1;
    struct s_140528420_32 *v2;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((uint8_t)sub_1450cc2d0(a4, &local_28, local_20) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140528420_32 *)local_28;
        v1 = sub_140528480(a1, a2, a3, v2->f0x188_64, v2->f0x190_32);
    }
    return v1;
}

uint64_t sub_140528480(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v17;
    struct s_140528480_36 *v2;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v18, v20, v22, v23, v24, v26;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    struct s_1403854c0_0 *v16;
    struct s_140528480_34 *v19;
    struct s_140528480_35 *v21;
    struct s_140528480_33 *v25;
    uint8_t local_18[5];

    v1 = a2;
    if (a1 == 2) {
        *(uint32_u *)local_18 = a3;
        if (a2 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14ab73ae8;
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x28_64;
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != a2) goto continue_1405285b5;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) {
                        return 0;
                    }
                    v16 = v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20;
                    v17 = (uint64_t)local_18;
                    goto break_b5;
                continue_1405285b5:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                return 0;
            }
            v7 = v8 + 1;
        }
    } else {
        if (a1 == 1) {
            *(uint32_u *)local_18 = 0;
            *(uint8_t *)&local_18[4] = 0;
            sub_142bae1a0(local_18, a2);
            if (*(uint32_u *)local_18 == 0) {
                sub_145376d50(local_18);
                return 0;
            }
            v19 = (struct s_140528480_34 *)sub_140385180(local_18, a3);
            if (v19 != NULL) {
                v20 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                v21 = (struct s_140528480_35 *)v19->f0x18_64;
                if (v21 != NULL) {
                    v22 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                }
            }
            sub_145376d50(local_18);
            return (uint64_t)v19;
        }
        if (a1 != 0) {
            return 0;
        }
        v23 = a5;
        *(uint32_u *)local_18 = a3;
        v16 = (struct s_1403854c0_0 *)sub_142bae170(a4, v23, v1);
        if (v16 == NULL) {
            return 0;
        }
        v17 = (uint64_t)local_18;
    }
break_b5:
    v19 = (struct s_140528480_34 *)sub_1403854c0(v16, v17);
    if (v19 == NULL) {
        return (uint64_t)v19;
    }
    v24 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
    v25 = (struct s_140528480_33 *)v19->f0x18_64;
    if (v25 == NULL) {
        return (uint64_t)v19;
    }
    v26 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
    return (uint64_t)v19;
}
