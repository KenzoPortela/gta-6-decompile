#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c5ff00.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_141e86440.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

int32_t sub_145c5ff00(void)
{
    void *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v11, v12, v13;
    uint32_t v5, v6;
    uint128_t v10;

    v1 = *(ptr_u *)&g_148759d00;
    v2 = *(uint32_u *)&g_14a94393c + *(uint32_u *)&g_14a943940;
    v3 = *(uint32_u *)&g_14a943944;
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1, 0);
    v5 = *(uint32_u *)&g_14a943910;
    v6 = *(uint32_u *)&g_14a943914;
    v7 = (v2 * v4 + 0xffff) & 0xffffffffffff0000;
    v8 = (v3 * v4 + 0xffff) & 0xffffffffffff0000;
    v9 = v6 != 0 ? v6 : 32;
    v10 = v_shuffle16x8(v_add64x2(*(uint128_u *)&g_14a943918, u128(0xffff, 0xffff)), 0, 8, 1, 2, 3, 12, 5, 6, 7);
    v11 = ((uint64_t)(v5 != 0 ? v5 : 0x40000) + 0xffff) & 0xffffffffffff0000;
    v12 = v11 * v9;
    v13 = sub_141e86440(v7, v8, v12, (uint64_t)v10, (uint64_t)(v10 >> 64));
    if ((uint8_t)v13 == 0) {
        sub_142481c30();
        v13 = (uint32_t)v13;
    } else {
        *(uint64_u *)&g_1475df158 = v9;
        *(uint64_u *)&g_1475df160 = v11;
        *(uint64_u *)&g_1475df168 = v12;
        *(uint128_u *)&g_1475df170 = v10;
        *(uint8_t *)&g_1475df0e0 = 1;
    }
    return v13;
}
