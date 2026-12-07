#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fb10.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"

void sub_1450a0c20(struct s_1450a0c20_0 *a1)
{
    uint64_t v1, v3, v14;
    void *v2, *v5, *v13, *v15;
    struct s_1450a0c20_33 *v4;
    struct s_1450a0c20_34 *v6;
    uint128_t v7, v8;
    struct s_1401e76d0_1 *v9;
    float v10, v17, v18;
    uint32_t v11;
    struct s_1450a0c20_35 *v12;
    struct s_1450a0c20_36 *v16;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144f205e0(v1) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 648));
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1450a0c20_33 *)sub_144f205d0(*(uint32_u *)v3);
    if (v4 == NULL) {
        return;
    }
    v5 = v2 + 156;
    v6 = (struct s_1450a0c20_34 *)sub_1450ea6d0(*(uint32_u *)v5);
    if (v6 != NULL) {
        v7 = v6->f0x6c_32;
    } else {
        v7 = 0;
    }
    v8 = sub_144e8f130(v7, v4->f0x124_32, v4->f0x128_32);
    v9 = *(ptr_u *)&g_14ab56e38;
    if (v9 == NULL) {
        v10 = 0.0f;
    } else if ((uint8_t)sub_1450a0e20(v2, 0) != 0) {
        v11 = (uint32_t)sub_1401e76d0(*(uint32_u *)v5, v9);
        if (v11 == 1) {
            v10 = 1.0f;
        } else {
            v10 = 0.0f;
        }
        if (v11 == 4) {
            v10 = 1.0f;
        }
    } else {
        v10 = 0.0f;
    }
    a1->f0x250_f32 = f32_max_x86(as_f32((uint32_t)v8), f32_max_x86(v10, a1->f0x24c_f32));
    v12 = (struct s_1450a0c20_35 *)sub_1450a16e0(*(uint32_u *)v5);
    if (v12 == NULL || v12->f0x154_32 == 0) {
        sub_1450a0eb0(v2, v4, a1->f0x250_32); return;
    }
    if ((uint8_t)sub_1401e8110(v12->f0x2d0_32, v12->f0x2d8_64, 0x3f60d3e1) == 0) {
        sub_1450a0eb0(v2, v4, a1->f0x250_32); return;
    }
    v13 = v2 + 40;
    v14 = ((int32_t (*)(FD_ANYARGS))sub_1427aa990)(*(uint64_u *)v13, 0x3f60d3e1, 0x3f60d3e1);
    v15 = *(ptr_u *)v13;
    if ((uint8_t)sub_144d9db40(v15) == 0) {
        sub_1450a0eb0(v2, v4, a1->f0x250_32); return;
    }
    v16 = (struct s_1450a0c20_36 *)sub_144e586e0(v15);
    if (v16 == NULL) {
        sub_1450a0eb0(v2, v4, a1->f0x250_32); return;
    }
    v17 = a1->f0x250_f32;
    v18 = v16->f0xac_f32;
    if (v18 != v17) {
        v16->f0xac_f32 = v17;
        sub_1450b6bd0(v16);
    }
    if (v16->f0x190_32 != (uint32_t)v14) {
        v16->f0x190_32 = v14;
        sub_1450b6bd0(v16);
    }
    sub_1450a0eb0(v2, v4, a1->f0x250_32); return;
}

int8_t sub_1450a0e20(struct s_1450a0e20_0 *a1, void *a2)
{
    struct s_1450a0e20_32 *v1;
    struct s_1450a0e20_33 *v2;

    v1 = (struct s_1450a0e20_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return sub_1401e7170(a1, a2);
    }
    v2 = (struct s_1450a0e20_33 *)v1->f0x1078_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1450a0e90(v2->f0x180_32) == 0) {
            if (v2->f0x1a0_32 + v2->f0x1ac_32 == 0) {
                return sub_1401e7170(a1, a2);
            }
        }
        return 1;
    }
    return sub_1401e7170(a1, a2);
}

int8_t sub_1450a0e90(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    return sub_144e3f230(a1, (uint32_t)v1);
}

void sub_1450a0eb0(struct s_1450a0eb0_0 *a1, struct s_1450a0eb0_1 *a2, uint128_t a3)
{
    uint128_t v1;
    float v2, v3;
    uint32_t v4, v5, v9;
    uint8_t v6;
    struct s_1450a0eb0_32 *v7;
    uint64_t v8;
    struct s_140b6c9d0_0 *v10;
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[24];

    if (!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) && !f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        return;
    }
    if (a2->f0x118_32 == 0) {
        return;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v1);
    v2 = a2->f0x11c_f32;
    v3 = v2 * v2;
    if (as_f32((uint32_t)v1) > v3) {
        return;
    }
    v4 = a2->f0x120_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v3)   == 0) {
        return;
    }
    sub_14006e840(VCALL(a1, 21)(a1), local_80, v4);
    if (*(uint8_t *)local_80 == 0) {
        return;
    }
    v5 = *(uint32_u *)&local_80[4];
    if (v5 != -1) {
        v6 = a1->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = a2->f0x118_32;
        v9 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_50 = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_50[4] = 0;
        *(ptr_u *)&local_50[8] = a1;
        *(uint64_u *)&local_50[16] = 90;
        v10 = (struct s_140b6c9d0_0 *)sub_140058310(local_50, v8, local_80, 0, 0, 0);
        if (v10 != NULL) {
            sub_144e90590(v10, a1, v5, 0, 0);
            sub_144e90390(v10, 0xd05abb22, a3);
            if (*(uint8_t *)local_80 == 1) {
                sub_140b6c9d0(v10);
            }
        }
    }
    return;
}
