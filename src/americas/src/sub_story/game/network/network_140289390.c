#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140289390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/camera/camera_142be26a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t sub_140289390(struct s_140289390_0 *a1)
{
    uint64_t r12;
    uint8_t v1, v5, v13, v17;
    struct s_140289390_32 *v2;
    uint32_t v3, v4, v15;
    uint64_t v6, v8, v16;
    struct s_140289390_33 *v7;
    void *v9;
    uint128_t v10, v11, v12, v14;
    struct s_140289390_34 *v18;
    struct s_140289390_35 *v19;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = a1->f0x9c_32;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    v5 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1;
    v6 = sub_144e71070(v3);
    if ((uint8_t)sub_144dacd70() == 0) {
        v7 = (struct s_140289390_33 *)sub_144e371c0(v3);
        if (v7 != NULL) {
            v8 = sub_144def740(v7->f0x10_32, 2);
            r12 = (r12 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 == 0) goto L_b7;
        }
        v9 = (void *)sub_144d9fa40(v3);
        if (v9 == NULL) {
            r12 = 0;
        } else {
            sub_144f97b70(v9, &local_99);
            r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(local_99 < 2);
        }
    L_b7:
        local_88 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_88, &local_68);
        sub_144f2b0e0(&local_78);
        v10 = v_fsub32x4(local_78, local_68);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = ((v_fcmp_uge32x4(u128(0x4561000045610000, 0x4561000045610000), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) & (uint8_t)r12;
    } else {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v14);
        class_1462e68f0__vf65((struct class_1462e68f0 *)a1, local_58);
        v15 = *(uint32_u *)local_58;
        local_98 = *(uint64_u *)&local_58[4];
        v5 = (uint8_t)sub_144e3bf50(v15, &local_98, v14);
        v13 = 1;
    }
    v16 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    v17 = *(uint8_t *)(v16 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v17 != 255) {
        v18 = *(ptr_u *)(v16 + ((uint64_t)v17 << 3) + 16);
        if (v18 != NULL) {
            v19 = (struct s_140289390_35 *)v18->f0x80_64;
            if (v19 != NULL) {
                v5 = v19->f0x565_8;
            }
            return ((uint8_t)v6 ^ 1) & v13 & v5;
        }
    }
    v19 = (struct s_140289390_35 *)sub_142be26a0(*(uint64_u *)&g_149e482a0, a1);
    if (v19 != NULL) {
        v5 = v19->f0x565_8;
    }
    return ((uint8_t)v6 ^ 1) & v13 & v5;
}
