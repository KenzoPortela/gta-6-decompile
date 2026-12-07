#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932950.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"

int32_t sub_141932950(struct s_144fa45e0_0 *a1, void *a2, void *a3)
{
    struct s_1419329a0_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1419329a0_0 *)sub_144fa45e0(a1, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        local_38 = *(uint128_t *)a3;
        local_28 = v3;
        v2 = sub_1419329a0(v1, &local_28, &local_38);
    }
    return v2;
}

int8_t sub_1419329a0(struct s_1419329a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v6, v7, v9, v10;
    uint32_t v3, v5, v8;
    struct s_1419329a0_32 *v4;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x9c_32;
    if (a1->f0x30_8 == 3) {
        v4 = (struct s_1419329a0_32 *)sub_144d9f7c0(v3);
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            if ((uint8_t)sub_144f14c70(v5, 0) == 0) {
                if ((uint8_t)sub_144f14c70(v5, 1) == 0) goto L_141932a3b;
            }
            if ((uint8_t)sub_145264770(v3, 3) != 0) {
                return 0;
            }
        }
    }
L_141932a3b:
    sub_142f8cd20(local_78, v3);
    v6 = *(uint128_t *)local_78;
    sub_14152e8a0(local_78, v3);
    if ((v_fcmp_une32x4(v6, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v7 = *(uint128_t *)local_78;
    v8 = movemask32x4(v_fcmp_une32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), v7));
    if ((uint8_t)v8 == 0) {
        return 0;
    }
    if ((v_fcmp_uge32x4(v2, v_fsub32x4(v6, v7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, local_78);
    v9 = *(uint32_u *)&local_78[8];
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    if ((v_fcmp_une32x4(u128(0xc9742400c9742400, 0xc9742400c9742400), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((v_fcmp_uge32x4(v_fsub32x4(v6, v10), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    return 1;
}
