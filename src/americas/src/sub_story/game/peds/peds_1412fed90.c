#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412fed90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1412fed90(void *a1, uint128_t a2, uint32_t a3)
{
    uint128_t v1;
    struct s_1412fed90_32 *v2;
    int32_t v3;
    uint64_t v4;
    uint128_t local_138;
    uint8_t local_128[256];

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v2 = (struct s_1412fed90_32 *)sub_1408bc530(a3);
        if (v2 != NULL) {
            v3 = 256 - v2->f0x2c_32;
            local_138 = *(uint128_t *)a1;
            v4 = sub_1412feea0(&local_138, a2, local_128, (uint32_t)(v3 < 32 ? v3 : 32));
            sub_1412fee50(local_128, (uint32_t)v4, v2);
        }
    }
    return;
}

void sub_1412fee50(void *a1, int32_t a2, struct s_141331840_0 *a3)
{
    uint64_t v1;
    struct s_140792ee0_1 *v2;

    if (a2 > 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1 + (v1 << 3));
            sub_140445690(v2, 0);
            sub_141331840(a3, v2);
            v1 = v1 + 1;
            if ((uint32_t)a2 == v1) break;
        }
    }
    return;
}

int32_t sub_1412feea0(void *a1, uint128_t a2, void *a3, int32_t a4)
{
    struct s_1412feea0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_2078[72];
    uint32_t local_2030;
    uint32_t local_202c;
    uint128_t local_2028;
    uint8_t local_2018[8200];

    __chkstk();
    v1 = *(ptr_u *)&g_14ab72e08;
    if (v1->f0x50_32 == (uint32_t)v1->f0x54_8 << 2) {
        v2 = 0;
    } else {
        local_202c = 192;
        local_2030 = 128;
        local_2028 = *(uint128_t *)a1;
        v3 = (uint32_t)sub_1453e2820(v1, &local_2028, a2, local_2018, 1024, &local_202c, &local_2030, 0);
        if (((a4 < 1) | (v3 < 1)) != 0) {
            return 0;
        }
        v4 = 1;
        v2 = 0;
        for (;;) {
            v5 = *(uint64_u *)(*(uint64_u *)(local_2078 + (v4 << 3) + 88) - 32) & 0xfffffffffffffff0;
            if (v5 != 0) {
                *(uint64_u *)(a3 + ((int64_t)(int32_t)v2 << 3)) = v5;
                v2 = v2 + 1;
            }
            v6 = v4 + 1;
            if (((v4 < (uint32_t)v3) & ((int32_t)v2 < a4)) == 0) break;
            v4 = v6;
        }
    }
    return v2;
}
