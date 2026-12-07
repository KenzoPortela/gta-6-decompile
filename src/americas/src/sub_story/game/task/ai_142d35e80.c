#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d35e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/audio/audio_14155a4e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int32_t sub_142d35e80(struct s_142d35e80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rbx;
    uint64_t v1, v9;
    struct s_142d35e80_32 *v2;
    uint32_t v3, v4, v5, v6, v8, v11, v13, v16, v19;
    struct s_142d35e80_33 *v7;
    struct s_142d35e80_34 *v10;
    struct s_142d35e80_35 *v12;
    uint128_t v14;
    struct s_142d35e80_36 *v15;
    uint8_t v17;
    struct s_142d35e80_37 *v18;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a4;
    v2 = (struct s_142d35e80_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = a5;
        local_9c = a4;
        if ((uint8_t)sub_1454387e0(v2) == 0) {
            v5 = 0;
        } else {
            v5 = v2->f0x5f2c_32;
        }
        local_94 = v5;
        v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(v5 <= a3);
        if (v4 != 0) {
            v6 = v4;
        } else {
            sub_140019da0(v2->f0xcc00_32, &local_8c);
            v6 = local_8c;
        }
        local_78 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_78, local_58);
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        if ((uint8_t)sub_14037dc10(v6, a1->f0x9c_32, (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8, local_58) == 0) {
            v9 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            sub_14155a4e0(&local_90, v6, a1, (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11, 1);
            v9 = (rbx & 0xffffffffffffff00) | (uint8_t)(local_90 <= local_9c);
        }
        v12 = (struct s_142d35e80_35 *)sub_144dd7510(a1->f0x9c_32);
        if (v12 == NULL) {
            v13 = a3;
        } else {
            v14 = *(uint128_t *)((void *)v12 + 112);
            local_98 = a3;
            local_88 = v14;
            sub_144dc3790(&local_88, local_68);
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            if ((uint8_t)sub_14037dc10(v6, v12->f0x9c_32, (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16, local_68) == 0) {
                v17 = 1;
            } else {
                v18 = *(ptr_u *)&g_14abb6918;
                v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                sub_14155a4e0(&local_90, v6, v12, (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19, 1);
                v17 = local_90 <= local_9c;
            }
            v13 = local_98;
            v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & v17);
        }
        if (a2 == 1) {
            v3 = v9;
        } else if (a2 != 0) {
            v3 = (v1 & 0xffffffffffffff00) | ((local_94 <= v13) & (uint8_t)v9);
        }
    }
    return v3;
}
