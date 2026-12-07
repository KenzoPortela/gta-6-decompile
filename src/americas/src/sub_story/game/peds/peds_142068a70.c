#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142068a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_140bb07b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"

int8_t sub_142068a70(struct s_142068a70_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_142068a70_32 *v1;
    void *v2;
    float v3, v4, v6;
    uint128_t v5, v7, v10;
    uint64_t v8, v9, v11, v12;
    struct s_142068a70_33 *v13;
    struct s_142068a70_34 *v14;
    struct s_142068a70_35 *v15;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_142068a70_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1 + 1600;
        sub_1406e5a30(v2, local_108);
        v3 = *(float_u *)&local_108[8];
        if (v3 != -1000000.0f) {
            v4 = v1->f0x648_f32;
            if (v4 != -1000000.0f) {
                v5 = *(uint128_t *)v2;
                v6 = *(float_u *)&g_14abbd850;
                if (v1->f0x698_8 != 1 || !(v1->f0x668_f32 >= v6)) {
                    if (!(v1->f0x6a8_f32 >= v6)) goto L_b12;
                    *(uint128_t *)a3 = v5;
                    v7 = *(uint128_t *)((void *)v1 + 1696);
                    v8 = (uint64_t)local_68;
                    v9 = (uint64_t)local_78;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = (uint64_t)local_d8;
                    v12 = (uint64_t)local_c8;
                } else {
                    *(uint128_t *)a3 = v5;
                    v7 = *(uint128_t *)((void *)v1 + 1632);
                    v8 = (uint64_t)local_48;
                    v9 = (uint64_t)local_58;
                    v10 = u128(0x3f800000, 0x0);
                    v11 = (uint64_t)local_b8;
                    v12 = (uint64_t)local_a8;
                }
                *(uint128_t *)a4 = v7;
                *(uint128_t *)v8 = *(uint128_t *)a2;
                goto L_b9;
            }
        }
    }
L_b12:
    v13 = (struct s_142068a70_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_142068a70_34 *)sub_144f46ef0(v13->f0x1d70_64, v13->f0x1d78_16);
    if (v14->f0x8_16 == 0) {
        return 0;
    }
    v15 = (struct s_142068a70_35 *)v14->f0x0_64;
    if ((v15->f0x70_8 & 1) == 0) {
        return 0;
    }
    *(uint128_t *)a3 = *(uint128_t *)((void *)v15 + 80);
    sub_144f632d0((void *)v13 + 7536, local_108);
    *(uint128_t *)a4 = *(uint128_t *)local_108;
    local_88 = *(uint128_t *)a2;
    v9 = (uint64_t)local_98;
    v10 = u128(0x3f800000, 0x0);
    v11 = (uint64_t)local_f8;
    v7 = *(uint128_t *)a4;
    v12 = (uint64_t)local_e8;
    v8 = (uint64_t)&local_88;
L_b9:
    *(uint128_t *)v9 = *(uint128_t *)a3;
    *(uint128_t *)v11 = v10;
    *(uint128_t *)v12 = v7;
    sub_140bb07b0(local_108, v9, v12, v8, v11);
    *(uint128_t *)a3 = *(uint128_t *)local_108;
    return 1;
}
