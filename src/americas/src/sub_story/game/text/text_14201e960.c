#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14201e960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/script/script_144f61840.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14201e960(struct s_14201e960_0 *a1, uint8_t a2)
{
    uint128_t v1, v4;
    struct s_14057c6d0_0 *v2;
    void *v3, *v9, *v13;
    int32_t v5;
    uint64_t v6, v11;
    uint8_t v7;
    struct s_14201e960_33 *v8;
    uint32_t v10;
    struct s_14201e960_32 *v12;
    uint8_t local_80f8[64];
    uint8_t local_80b8[16];
    uint128_t local_80a8;
    uint128_t local_8098;
    uint128_t local_8088;
    uint128_t local_8078;
    uint128_t local_8068;
    uint8_t local_8058[32768];

    __chkstk();
    v1 = a1->f0x88_32;
    v2 = *(ptr_u *)&g_14ab5d000;
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        local_8088 = 0;
        v4 = 0;
    } else {
        VCALL(v3, 4)(v3, &local_8088);
        v4 = local_8088;
    }
    local_8078 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_8068 = v4;
    v5 = (uint32_t)sub_14057b070(v2, &local_8068, &local_8078, local_8058, 4096, 0, 0);
    if (v5 < 1) {
        return;
    }
    if (a2 != 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(local_80f8 + (v6 << 3) + 160);
            if (v8 == NULL) goto continue_b16;
            if ((v8->f0x70_32 & 0x1c02) != 2) goto continue_b16;
            sub_144f92060(v8, local_80b8);
            local_80a8 = *(uint128_t *)local_80b8;
            v9 = (void *)a1->f0x18_64;
            if (v9 == NULL) goto continue_b16;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_80a8)   == 0) goto continue_b16;
            v10 = *(uint32_u *)local_80b8;
            local_8098 = *(uint64_u *)&local_80b8[4];
            if ((uint8_t)sub_144e3bf50(v10, &local_8098, 1.0f) == 0) {
                v7 = v7 | (uint8_t)sub_144f61840(v8, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        continue_b16:
            v6 = v6 + 1;
        } while ((uint32_t)v5 != v6);
    } else {
        v11 = 0;
        v7 = 0;
        do {
            v12 = *(ptr_u *)(local_80f8 + (v11 << 3) + 160);
            if (v12 == NULL) goto continue_b7;
            if ((v12->f0x70_32 & 0x1c02) != 2) goto continue_b7;
            sub_144f92060(v12, local_80b8);
            local_80a8 = *(uint128_t *)local_80b8;
            v13 = (void *)a1->f0x18_64;
            if (v13 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, &local_80a8)   != 0) {
                v7 = v7 | (uint8_t)sub_144f61840(v12, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            }
        continue_b7:
            v11 = v11 + 1;
        } while ((uint32_t)v5 != v11);
    }
    if ((v7 & 1) != 0) {
        sub_140ddc770();
    }
    return;
}
