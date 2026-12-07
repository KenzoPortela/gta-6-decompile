#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14266b7f0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326eb80.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_145154180.h"
#include "americas/src/sub_story/game/peds/peds_145406f90.h"
#include "americas/src/sub_story/game/streaming/streaming_14544e7b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_144da28d0_16 *sub_14266b7f0(int32_t a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v3, v13, v14, v15, v18, v19, v21, v22;
    uint8_t v2, v23, v25;
    struct s_14266b7f0_32 *v4;
    int32_t v5, v6, v7, v8, v10, v11;
    bool v9, v24;
    uint32_t v12, v17, v20, v26, v27, v28;
    void *v16;
    uint8_t local_4088[48];
    uint8_t local_4058[24];
    uint8_t local_4040[16384];

    __chkstk();
    sub_144fab4b0(0x8000);
    v1 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    v2 = *(uint8_t *)&g_1476d5588;
    v3 = sub_144f2b4c0(5);
    if (*(uint8_t *)&g_148d59c28 != 0) {
        v3 = sub_144f2b4c0(0) | v3;
    } else if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
        v3 = sub_144f2b4c0(0) | v3;
    } else {
        v4 = *(ptr_u *)&g_148fdc570;
        if ((uint8_t)sub_144fd1a30(v4->f0x8_32, v4->f0x248_64) != 0) {
            v3 = sub_144f2b4c0(0) | v3;
        }
    }
    *(uint8_t *)&local_4088[43] = (uint8_t)sub_145154180();
    *(uint32_u *)&local_4088[44] = (uint32_t)sub_14544e7b0();
    *(uint64_u *)&local_4058[16] = 2048;
    sub_145406f90(local_4058);
    v5 = (uint32_t)((*(uint64_u *)local_4058 + 0xfffffffeb6bf4010) >> 5);
    v6 = v5 / a1;
    v7 = v5 % a1;
    v8 = v6 * a2;
    v9 = v7 > a2;
    v10 = v7 >= a2 ? a2 : v7;
    v11 = v10 + v8;
    if (v11 >= (int32_t)((uint32_t)((uint32_t)v6 + (uint64_t)v9) + v11)) {
        v12 = 0;
        v13 = 0;
        v14 = (uint64_t)&g_1493f6820;
    } else {
        v15 = v1 | ((uint64_t)1 << (v2 & 0x3f));
        v16 = (void *)&g_14940c008 + ((v8 + (int64_t)v10) << 5);
        v13 = 0;
        v12 = 0;
        v17 = v9 + (uint32_t)v10 + v6 * (a2 + 1) - v11;
        do {
            v18 = *(uint64_u *)(v16 - 8);
            v14 = v18 >> 8;
            if ((v14 & v3) == 0) goto continue_b10;
            v19 = *(uint64_u *)v16;
            if (((uint32_t)12 >> ((uint32_t)(v19 >> 33) & 0xf)) & 1) goto continue_b10;
            v20 = *(uint32_u *)(v16 - 12);
            v21 = *(uint64_u *)(v16 - 24);
            if (((v21 == 0) | (((uint8_t)v20 & 1) == 0)) != 0) goto continue_b10;
            if (((uint32_t)0x32000 >> ((v20 >> 18) & 0x1f)) & 1) goto continue_b10;
            v14 = v14 & v15;
            v22 = (v19 >> 30) & 7;
            if (((v22 ^ 5) | v14) == 0 && (*(uint8_t *)&g_1498d7814 & 1) != 0) goto continue_b10;
            v23 = v22 != 6;
            v24 = *(uint32_u *)(g_146207d80 + (v22 << 2)) > *(uint32_u *)&local_4088[44];
            if ((int8_t)v18 < 0) {
                v14 = (v14 & 0xffffffffffffff00) | v23;
            } else {
                v25 = v23 & *(uint8_t *)&local_4088[43] & v24;
                v14 = (v14 & 0xffffffffffffff00) | v25;
                if (v25 == 0) goto continue_b10;
            }
            v26 = v13 + 1;
            *(uint32_u *)&local_4058[20] = v26;
            *(uint64_u *)(local_4088 + ((uint64_t)(uint32_t)v13 << 3) + 72) = v21;
            if (v26 != *(uint32_u *)&local_4058[16]) {
                v27 = v26;
            } else {
                sub_14326eb80(local_4040, v26, v14, a4);
                *(uint32_u *)&local_4058[20] = 0;
                v27 = 0;
                a4 = __clobbered_xmm3;
                v14 = __clobbered_r8;
            }
            v13 = v27;
            v12 = v12 + 1;
        continue_b10:
            v16 = v16 + 32;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    v28 = atomic_add32((uint64_t)&g_1476d5444, v12);
    sub_14326eb80(local_4040, v13, v14, a4);
    return (struct s_144da28d0_16 *)sub_144da28d0(0x8000);
}
