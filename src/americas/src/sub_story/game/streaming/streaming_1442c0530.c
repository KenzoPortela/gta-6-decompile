#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442c0530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465d7e90__vf1(uint64_t a1, struct s_1442c0530_1 *a2)
{
    struct s_1442c0530_32 *v1;
    struct s_1442c0530_33 *v2;
    struct s_1442c0530_34 *v3;
    struct s_1442c0530_35 *v4;
    uint32_t v5, v13, v16;
    void *v6;
    uint64_t v7, v8, v10;
    struct s_1442c0530_36 *v9;
    struct s_1442c0530_37 *v11;
    float v12, v17;
    uint8_t v14;
    uint128_t v15;
    struct s_1416a3ba0_0 *v18;
    uint128_t local_c8;
    uint8_t local_b8[57];

    v1 = (struct s_1442c0530_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1442c0530_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442c0530_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v3 = (struct s_1442c0530_34 *)v2->f0x10_64;
        if (v3 == NULL) {
            return;
        }
    }
    v4 = (struct s_1442c0530_35 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b8;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x287804cb)   == 0) goto continue_b7;
            v10 = sub_140845a20(v1);
            v11 = (struct s_1442c0530_37 *)v9->f0x80_64;
            v12 = v9->f0x94_f32;
            v13 = v1->f0x9c_32;
            v14 = v11->f0xa0_8;
            v15 = *(uint128_t *)(sub_144e63d10(v13) + 1568);
            v16 = v11->f0x94_32;
            local_c8 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_c8, local_b8);
            v17 = *(float_u *)&local_b8[8];
            v18 = (struct s_1416a3ba0_0 *)sub_1405295a0(v13);
            if (v18 == NULL) {
                return;
            }
            *(uint64_u *)&local_b8[48] = 0;
            *(uint8_t *)&local_b8[56] = 1;
            *(uint128_t *)local_b8 = v15;
            *(uint64_u *)&local_b8[16] = 0xbf800000;
            *(float_u *)&local_b8[24] = v12;
            *(uint32_u *)&local_b8[28] = 0xff7fffff;
            *(uint32_u *)&local_b8[32] = v16;
            *(uint32_u *)&local_b8[36] = 0;
            *(float_u *)&local_b8[40] = v12 - v17;
            *(uint32_u *)&local_b8[44] = ((uint32_t)(uint8_t)v10 << 10) + (uint64_t)((uint32_t)v14 << 15) + 0x1000002;
            sub_1416a3ba0(v18, local_b8);
            return;
        continue_b7:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b8:
        v4 = (struct s_1442c0530_35 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}
