#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14314e740.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c46e90.h"

int8_t class_14671a520::vf2()
{
    uint64_t v1, v2, v10;
    uint32_t v3, v4, v9;
    uint8_t v5, v7;
    struct s_14314e740_32 *v6, *v8, *v12;
    struct s_14314e740_33 *v11;
    uint8_t local_5c[41];

    if ((uint8_t)sub_140075140() != 0) {
        return this->f0x10_8 == 0;
    }
    v1 = *(uint64_u *)&g_14a9438d4;
    v2 = sub_144fd22c0();
    v3 = *(uint32_u *)&g_14a94392c;
    v4 = *(uint32_u *)&g_14a943928;
    v5 = (uint8_t)v2 != 0 ? (uint32_t)21 : 28;
    *(uint64_u *)local_5c = 0x87000000f00;
    *(uint32_u *)&local_5c[8] = v1;
    *(uint32_u *)&local_5c[12] = (uint32_t)(v1 >> 32);
    *(uint8_t *)&local_5c[16] = v5;
    *(uint64_u *)&local_5c[17] = 0;
    *(uint32_u *)&local_5c[24] = 0;
    *(uint64_u *)&local_5c[32] = 0;
    *(uint8_t *)&local_5c[40] = 0;
    ((void (*)(FD_ANYARGS))sub_14554d7d0)(v5);
    v6 = (struct s_14314e740_32 *)(uint64_t)*(uint8_t *)&g_1475ddbf0;
    v7 = 1;
    if (*(uint32_u *)(g_1475ddc08 + ((uint64_t)v6 << 2)) <= v4) {
        return this->f0x10_8 == v7;
    }
    v8 = ((struct s_14314e740_32 *)(*(ptr_u *)(g_1475ddbe8 + ((uint64_t)v6 << 3) + ((uint64_t)v4 << 3) + 16)));
    if (v8 == NULL) {
        return this->f0x10_8 == v7;
    }
    if (v8->f0x154_32 <= v3) {
        return this->f0x10_8 == v7;
    }
    v9 = *(uint32_u *)&g_14a94392c;
    v10 = *(uint32_u *)&g_14a943928;
    sub_14554d7d0();
    v11 = ((struct s_140120140_32 *)(*(ptr_u *)(g_1475ddbe8 + ((uint64_t)*(uint8_t *)&g_1475ddbf0 << 3) + (v10 << 3) + 16)));
    v12 = (struct s_14314e740_32 *)sub_145c46e90(((struct s_145c46eb0_0 *)(v11->f0x154_32 > v9 ? (uint64_t)v11 + (uint64_t)v9 * 320 + 344 : 0)), ((struct s_1405b6780_0 *)(local_5c)));
    if (v12 == NULL) {
        return this->f0x10_8 == v7;
    }
    if (v12->f0x0_32 >= 3840) {
        return this->f0x10_8 == (uint8_t)(v12->f0x4_32 > 2159);
    }
    return this->f0x10_8 == 0;
}
