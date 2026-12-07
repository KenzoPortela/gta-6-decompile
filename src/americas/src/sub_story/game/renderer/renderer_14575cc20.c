#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/weapons/weapons_142c142c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_14575cc20(struct s_14575cc20_0 *a1, uint128_t a2, struct s_14575cc20_2 *a3, struct s_14575cc20_3 *a4)
{
    struct s_14575cc20_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;
    float v5, v7;
    int32_t v6;
    uint8_t local_4c[4];

    v1 = (struct s_14575cc20_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        return;
    }
    if ((a4->f0x8_8 & 1) == 0 || a1->f0x18c_8 != 1) {
        return;
    }
    v2 = sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = a2;
    } else {
        v3 = sub_144e2d5a0(v2 + 5264, v1, local_4c, 0, 0);
    }
    if (!(as_f32((uint32_t)v3) >= as_f32((uint32_t)a2))) {
        v4 = a1->f0x158_32;
        if (v4 == 0) {
            v5 = 0.0f;
        } else {
            v6 = a1->f0x15c_32;
            if (v6 < 0) {
                v7 = -1.0f;
            } else {
                v7 = (float)(int32_t)sub_144dc06d0((uint32_t)v6, *(uint32_u *)&g_14abbef40) * 0.001f;
            }
            v5 = v7 / ((float)(int64_t)(uint64_t)v4 * 0.001f);
        }
        a4->f0x4_f32 = f32_fma(v5, as_f32((uint32_t)a2) - as_f32((uint32_t)v3), as_f32((uint32_t)v3));
        a4->f0x0_32 = (uint32_t)as_u128(atan2f((uint128_t)a3->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32));
    } else {
        sub_14575cd50(a1);
        a4->f0x8_8 = a4->f0x8_8 & 0xfe;
    }
    return;
}

void sub_14575cd50(struct s_14575cd50_0 *a1)
{
    uint64_t v1;

    a1->f0x15c_32 = 0xffffffff;
    a1->f0x18c_8 = 0;
    v1 = sub_144d9f7c0(*(uint32_u *)(a1->f0x150_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_1416075d0(v1 + 8144, &g_14647acf8, 1); return;
}
