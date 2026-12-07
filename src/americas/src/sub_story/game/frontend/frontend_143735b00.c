#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143735b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/frontend/frontend_145801880.h"

int32_t sub_143735b00(struct s_143735b00_0 *a1, struct s_143735b00_1 *a2)
{
    struct s_143735b00_32 *v1;
    struct s_143735b00_33 *v2;
    float v3, v11;
    struct s_1452a2f40_0 *v4;
    struct s_1406b8d70_0 *v5;
    struct s_143735b00_35 *v6;
    uint8_t v7, v8;
    uint64_t v9;
    struct s_1406b8d70_0 *v10;
    int32_t v12;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[392];
    uint8_t local_120[216];

    v1 = (struct s_143735b00_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143735b00_33 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x20_f32;
    v4 = (struct s_1452a2f40_0 *)sub_14048cfc0(v1);
    if (v4 == NULL) {
        return 0;
    }
    sub_1452a2590(local_448);
    *(uint32_u *)&local_448[144] = a1->f0x14_32;
    v5 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v5 != NULL) {
        *(uint32_u *)&local_448[144] = *(uint32_u *)(sub_1406b8d70(v5) + 632);
    }
    v6 = (struct s_143735b00_35 *)VCALL(a1, 13)(a1, a2);
    v7 = a1->f0x2d_8;
    v8 = v7;
    if (v7 != 1) {
        local_468 = 0;
    } else {
        VCALL(a1, 14)(a1, &local_468, a2);
        v8 = a1->f0x2d_8;
    }
    if ((v8 & 1) == 0) {
        if (v6 == NULL) {
            v9 = (uint64_t)local_2c0;
            sub_1452a2430(v9);
            return 0;
        }
        sub_145224ba0(local_448, v6, 0);
    } else {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_468)) & 7) == 0) {
            v9 = (uint64_t)local_2c0;
            sub_1452a2430(v9);
            return 0;
        }
        local_458 = local_468;
        sub_145338810(local_448, &local_458);
        if (v6 == NULL) goto L_b19;
    }
    if (a1->f0x10_8 == 1) {
        sub_140e5b7d0(v1, v6, 0, 0);
    }
    if (a1->f0x2c_8 == 1 && v6->f0x30_8 == 3) {
        v10 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
        if (v10 != NULL) {
            sub_145801a50((void *)v10 + 24, v6, v2->f0x10_32);
            v11 = a1->f0x20_f32;
            if (v11 != -1.0f) {
                v3 = *(float_u *)(sub_1406b8d70(v10) + 192);
            } else {
                v3 = -1.0f;
            }
        }
    }
L_b19:
    v12 = f32_to_i32_trunc(v3 * 1000.0f);
    sub_140908a10(local_2a8, 0, a1->f0x28_32, (uint32_t)(f32_unordered(v3, -1.0f) ? v12 : (f32_lessgreater(v3, -1.0f) ? v12 : -1)), local_448, 1, 1);
    sub_1452a2f40(v4, (void *)v4 + 6328, local_2a8);
    sub_1452a2430(local_120);
    v9 = (uint64_t)local_2c0;
    sub_1452a2430(v9);
    return 0;
}
