#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456c6d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/system/system_1452e8d70.h"

uint64_t sub_1456c6d50(struct s_1456c6d50_0 *a1, struct s_1456c6d50_1 *a2)
{
    struct s_1456c6d50_32 *v1;
    uint32_t v2, v8, v10, v11;
    void *v3, *v14;
    uint64_t v4, v5, v6, v15, v16;
    struct s_1456c6d50_33 *v7;
    struct s_1456c6d50_34 *v9;
    struct s_14115ac60_0 *v12;
    int32_t v13;
    int64_t v17, v18;
    struct s_1456c6d50_36 *v19;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[16];

    if ((uint8_t)sub_1412162a0(a2->f0x20_64) == 0) {
        return 0;
    }
    v1 = (struct s_1456c6d50_32 *)sub_144fbf8e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v3 + v5);
        if (v7 == NULL || (v7->f0xfc_8 & 1) == 0) goto continue_b16;
        v8 = v7->f0xc0_32;
        if (v8 == 0x1ffff) goto continue_b16;
        v9 = *(ptr_u *)&g_14abbe2e8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) goto continue_b16;
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000) || v10 * v9->f0x8_32 + v9->f0x0_64 != (uint64_t)a2) goto continue_b16;
        sub_140e28e50(*(uint32_u *)(v7->f0x10_64 + 4), &local_74, 0);
        v12 = (struct s_14115ac60_0 *)sub_140e308e0(local_74);
        if (v12 == NULL) goto continue_b16;
        *(uint128_t *)local_68 = 0;
        sub_1452e8d70(sub_14115abc0(v12, 0, 0), local_68);
        v13 = *(uint32_u *)&local_68[4];
        v14 = *(ptr_u *)&local_68[8];
        if (v13 == 0) {
            if (v14 == NULL) goto continue_b16;
        } else {
            sub_144e523e0(&local_70, a2->f0xf8_16);
            v15 = local_70;
            v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            local_70 = v16;
            v17 = (uint32_t)v16 & 0x7fffffff;
            v18 = v17 / v13;
            if ((int32_t)v18 != v18) __trap("de");
            v19 = *(ptr_u *)(v14 + ((uint64_t)(uint32_t)(v17 % v13) << 3));
            if (v19 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x82d7454c)   != 0) {
                    v6 = v19->f0x10_64;
                }
            }
        }
        sub_144d9c130(v14);
    continue_b16:
        v5 = v5 + 8;
        if (v4 == v5) {
            return v6;
        }
    }
}
