#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143732dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/audio/audio_143732d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

int8_t class_1464eec80::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143732dd0_32 *v1;
    uint64_t v2, v14, v15, v16, v17, v20;
    void *v3, *v21, *v22;
    uint8_t v4, v7, v12;
    uint32_t v5, v8, v9, v10, v11, v19;
    int32_t v6;
    struct s_143732dd0_33 *v13;
    bool v18;
    uint8_t local_458[128];
    uint8_t local_3d8[788];
    uint8_t local_a8[128];

    v1 = (struct s_143732dd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14526f770(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    sub_1410975e0(((struct class_1464029b0 *)(local_458)), ((struct s_1404e9720_34 *)(v2 + 5440)));
    *(uint128_t *)&local_458[112] = 0;
    v3 = (void *)sub_140074070(v1, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v3, 23) != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_1450e1330(v3, 85);
    }
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3d8))->ctor();
    v5 = this->f0x14_32;
    if (*(uint32_u *)&local_3d8[232] != v5) {
        *(uint32_u *)&local_3d8[232] = v5;
    }
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_458)), ((struct s_14005d3e0_40 *)(local_a8))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(local_a8)), ((struct s_140792d60_1 *)(local_458)));
        *(uint128_t *)&local_a8[112] = *(uint128_t *)&local_458[112];
    }
    v6 = this->f0x18_32;
    if (*(uint32_u *)&local_3d8[208] != (uint32_t)v6) {
        *(uint32_u *)&local_3d8[208] = v6;
    }
    v7 = this->f0x1d_8;
    v8 = *(uint32_u *)&local_3d8[64];
    if (v4 == 0) {
        v9 = 2 - (uint32_t)v7;
        if (v9 != v8) {
            *(uint32_u *)&local_3d8[64] = v9;
        }
        if (*(uint8_t *)&local_3d8[504] == 0) {
            *(uint8_t *)&local_3d8[504] = 1;
        }
        if (v6 <= -1) {
            v10 = *(uint32_u *)&local_3d8[784];
            if ((int16_t)v10 >= 0) {
                *(uint32_u *)&local_3d8[784] = v10 | 0x8000;
            }
        }
    } else {
        v11 = (uint64_t)(v7 ^ 1) * 3 + 1;
        if (v11 != v8) {
            *(uint32_u *)&local_3d8[64] = v11;
        }
        v12 = this->f0x1c_8;
        if (*(uint8_t *)&local_3d8[352] != v12) {
            *(uint8_t *)&local_3d8[352] = v12;
        }
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v22))->ctor(((struct s_141416500_1 *)(local_3d8)));
            *(ptr_u *)a3 = v22;
            return 1;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}
