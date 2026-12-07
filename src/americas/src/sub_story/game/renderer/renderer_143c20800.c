#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c20800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_14130f000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/network/network_1419126f0.h"
#include "americas/src/sub_story/game/peds/peds_142882050.h"
#include "americas/src/sub_story/game/peds/peds_143c03c00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/control/control_1457143e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887170.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145c042e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa5a0.h"
#include "americas/src/sub_story/game/network/network_145efc850.h"

int32_t sub_143c20800(void)
{
    uint64_t v1, v2, v4, v5, v7;
    uint32_t v3, v6;
    uint8_t local_170[15];
    uint8_t local_161[89];
    uint8_t local_108[256];

    v1 = sub_1413a4ce0(&g_1492ac958);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[252] = 0;
    *(uint128_t *)&local_108[64] = 0;
    *(uint128_t *)&local_108[224] = 0;
    *(uint32_u *)&local_108[240] = 0;
    v2 = sub_143c208d0(local_108);
    v3 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 != 0);
    if ((uint32_t)v2 != 0) {
        v4 = (uint64_t)local_161 & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = *(uint64_u *)&local_108[232];
            v6 = *(uint32_u *)local_108;
            v7 = *(uint64_u *)&g_1492ac950;
            *(uint128_t *)v4 = *(uint128_t *)&local_108[16];
            *(uint32_u *)(v4 + 16) = v6;
            *(uint64_u *)(v4 + 20) = v5;
            *(uint64_u *)(v4 + 32) = v7;
        }
        *(ptr_u *)&local_161[65] = (void *)sub_145daa5a0;
        *(ptr_u *)&local_161[73] = (void *)sub_1457143e0;
        *(ptr_u *)&local_161[81] = (void *)sub_145955790;
        sub_140d96ff0(&g_1492ac958, local_170);
        v3 = v3;
    }
    return v3;
}

int32_t sub_143c208d0(struct s_1419126f0_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2;
    uint128_t v3, v6;
    struct s_143c208d0_32 *v4;
    struct s_143c208d0_33 *v5;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_14130f520(0x54c15720, 0x1d06cc5c) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ac930;
    v2 = sub_144fcd1c0(v1);
    if (v2 == 0 || *(uint32_u *)v2 == 0) {
        return 2;
    }
    v3 = *(uint128_t *)&g_1492ac940;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        v4 = *(ptr_u *)&g_14ab56e38;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_143c208d0_33 *)sub_144da6540(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                sub_145efc850(v5->f0x2e40_64, &local_48);
                v3 = local_48;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v6 = *(uint32_u *)&g_1492ac934;
        v7 = *(uint32_u *)&g_1492ac938;
        local_58 = v3;
        if ((uint8_t)sub_143c20a10(a1, sub_145887170(v1), &local_58, v6, v7) != 0) {
            return 1;
        }
    }
    return 2;
}

int32_t sub_143c20a10(struct s_1419126f0_0 *a1, uint64_t a2, void *a3, float a4, uint32_t a5)
{
    struct s_143c20a10_32 *v1;
    uint32_t v2, v3;
    uint32_t local_3c;
    uint128_t local_38;

    local_3c = 0x3fffff;
    v1 = (struct s_143c20a10_32 *)sub_1400bf810(a2, &local_3c, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0x99_8 & 7) != 6) {
        v2 = 0;
    } else {
        v3 = a5;
        local_38 = *(uint128_t *)a3;
        v2 = (uint32_t)sub_145c04350(a1, 0, v1, &local_38, a4, v3, 1, 0, 0);
    }
    return v2;
}
