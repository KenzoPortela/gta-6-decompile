#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14201e770.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/script/script_144f61840.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14201e770(void *a1, uint8_t a2)
{
    uint128_t v1;
    struct s_14057c6d0_0 *v2;
    int32_t v3;
    uint64_t v4, v8;
    uint8_t v5;
    struct s_14201e770_33 *v6;
    uint32_t v7;
    struct s_14201e770_32 *v9;
    uint8_t local_8108[64];
    uint8_t local_80c8[16];
    uint128_t local_80b8;
    uint128_t local_80a8;
    uint128_t local_8098;
    uint128_t local_8088;
    uint128_t local_8078;
    uint128_t local_8068;
    uint8_t local_8058[32768];

    __chkstk();
    if (a1 == NULL) {
        return;
    }
    local_8068 = 0;
    local_8078 = 0;
    VCALL(a1, 13)(a1, &local_8068, &local_8078);
    v1 = local_8068;
    v2 = *(ptr_u *)&g_14ab5d000;
    local_8098 = local_8078;
    local_8088 = v1;
    v3 = (uint32_t)sub_14057b070(v2, &local_8088, &local_8098, local_8058, 4096, 0, 0);
    if (v3 < 1) {
        return;
    }
    if (a2 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_8108 + (v4 << 3) + 176);
            if (v6 == NULL) goto continue_b18;
            if ((v6->f0x70_32 & 0x1c02) != 2) goto continue_b18;
            sub_144f92060(v6, local_80c8);
            local_80b8 = *(uint128_t *)local_80c8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_80b8)   == 0) goto continue_b18;
            v7 = *(uint32_u *)local_80c8;
            local_80a8 = *(uint64_u *)&local_80c8[4];
            if ((uint8_t)sub_144e3bf50(v7, &local_80a8, 1.0f) == 0) {
                v5 = v5 | (uint8_t)sub_144f61840(v6, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        continue_b18:
            v4 = v4 + 1;
        } while ((uint32_t)v3 != v4);
    } else {
        v8 = 0;
        v5 = 0;
        do {
            v9 = *(ptr_u *)(local_8108 + (v8 << 3) + 176);
            if (v9 == NULL) goto continue_b8;
            if ((v9->f0x70_32 & 0x1c02) != 2) goto continue_b8;
            sub_144f92060(v9, local_80c8);
            local_80b8 = *(uint128_t *)local_80c8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_80b8)   != 0) {
                v5 = v5 | (uint8_t)sub_144f61840(v9, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        continue_b8:
            v8 = v8 + 1;
        } while ((uint32_t)v3 != v8);
    }
    if ((v5 & 1) != 0) {
        sub_140ddc770();
    }
    return;
}
