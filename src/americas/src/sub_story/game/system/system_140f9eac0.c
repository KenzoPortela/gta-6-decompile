#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9eac0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f170.h"
#include "americas/src/sub_story/game/system/system_14208db30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"

int32_t sub_140f9eac0(struct class_1462f8a10 *a1, void *a2)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    struct s_140f9eac0_33 *v6;
    float v7;
    uint128_t v8, v9, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144db7790() != 0 && (a1->f0x104_8 & 2) != 0 && a1->f0x30_32 == 1) {
        return 0;
    }
    v1 = sub_1451ed070();
    v2 = (*(uint32_u *)&g_1476d4a40 == 1) & (uint8_t)v1;
    if (v2 == 0) {
        if ((uint8_t)sub_140f9ec90() == 0) {
            if ((uint8_t)sub_140b72420() == 0) goto L_b10;
        }
        if (a1->f0x30_32 != 1) {
            local_58 = *(uint128_t *)a2;
            v3 = sub_140b72440(&local_58, 10.0f);
            if ((uint8_t)v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        local_48 = *(uint128_t *)a2;
        v4 = sub_142856a80(a1, &local_48);
        v5 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        return v5;
    }
L_b10:
    if ((a1->f0x104_8 & 2) == 0) {
        v6 = (struct s_140f9eac0_33 *)sub_1453883a0();
        v7 = v6->f0x4_f32;
        v8 = v6->f0x8_32;
        if (!(v7 > 0.0f)) goto L_b15;
        v9 = (uint128_t)as_u32(v7);
    } else {
        v9 = 0x42c80000;
        v8 = 0x43480000;
    }
    if (a1->f0x30_32 == 1) {
        local_68 = *(uint128_t *)a2;
        v3 = sub_142856a80(a1, &local_68);
    } else {
        local_78 = *(uint128_t *)a2;
        v3 = sub_140b72440(&local_78, v9);
    }
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
L_b15:
    if ((a1->f0x104_8 & 2) != 0) {
        return 0;
    }
    if (!(as_f32((uint32_t)v8) > 0.0f)) {
        return 0;
    }
    if ((v2 | (uint8_t)sub_140b72520()) == 0) {
        v10 = sub_140f9eca0();
        if (!(as_f32((uint32_t)v10) > *(float_u *)(sub_1453883a0() + 12))) {
            local_98 = *(uint128_t *)a2;
            v5 = sub_140b724d0(&local_98, v8, 3.25f);
            return v5;
        }
    }
    local_88 = *(uint128_t *)a2;
    v5 = sub_14208db30(&local_88, 3.25f);
    return v5;
}

int8_t sub_140f9ec90(void)
{
    return *(uint8_t *)&g_1492def64;
}

float sub_140f9eca0(void)
{
    return *(float_u *)&g_149276e30;
}
