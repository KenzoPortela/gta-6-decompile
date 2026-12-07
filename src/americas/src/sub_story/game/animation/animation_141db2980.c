#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db2980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141db2980(struct s_141db2980_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11;
    struct s_1408f9c10_0 *v9;
    uint8_t local_108[16];
    uint8_t local_e9[97];
    uint8_t local_71[89];

    if (*(uint32_u *)&g_147eff2cc == 0) {
        return;
    }
    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = a1->f0x8_64;
    sub_144d9dab0(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = a1;
        *(ptr_u *)(v3 + 8) = (void *)&g_147eff2c8;
    }
    *(uint128_t *)local_108 = 0;
    v4 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    *(ptr_u *)&local_71[65] = (void *)sub_142ef3390;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    if (v4 == 0) {
        *(ptr_u *)&local_e9[65] = (void *)sub_142ef3390;
        *(ptr_u *)&local_e9[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
        *(uint64_u *)&local_e9[89] = 0;
        v5 = (uint64_t)sub_140004380;
        v6 = (uint64_t)sub_142ef3390;
        ((fn_t)v5)(v3, sub_1408d04c0, v6);
    } else {
        *(uint128_t *)v4 = *(uint128_t *)v3;
        v7 = *(uint64_u *)&local_71[65];
        v8 = *(uint64_u *)&local_71[81];
        *(uint64_u *)&local_e9[65] = v7;
        *(ptr_u *)&local_e9[73] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_e9[81] = v8;
        *(uint64_u *)&local_e9[89] = 0;
        if (v8 != 0) {
            ((fn_t)v8)(v3, sub_1408d04c0, v7);
        }
    }
    sub_140004b40(v1);
    v9 = (struct s_1408f9c10_0 *)a1->f0x8_64;
    sub_144d9dab0(v1);
    sub_1408f9c10(v9, local_108);
    v10 = *(uint64_u *)&local_e9[81];
    if (v10 != 0) {
        ((fn_t)v10)(v4);
    }
    *(uint32_u *)&local_108[4] = 0;
    v11 = *(uint64_u *)&local_108[8];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return;
}
