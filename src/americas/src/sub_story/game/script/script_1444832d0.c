#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444832d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1444832d0(void *a1, float a2, void *a3)
{
    uint128_t v1, v3;
    struct s_14057c6d0_0 *v2;
    uint64_t v4, v7, v8, v9, v10, v13;
    uint32_t v5, v12, v15;
    struct s_1444832d0_32 *v6, *v11;
    float v14;
    uint8_t local_80a8[64];
    uint128_t local_8068;
    uint128_t local_8058;
    uint128_t local_8048;
    uint8_t local_8038[32776];

    __chkstk();
    v1 = *(uint128_t *)a1;
    v2 = *(ptr_u *)&g_14ab5d000;
    v3 = (uint128_t)as_u32(a2);
    local_8058 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_8048 = v1;
    v4 = sub_14057b070(v2, &local_8048, &local_8058, local_8038, 4096, 0, 0);
    if ((uint32_t)v4 == 0) {
        v5 = 0;
    } else {
        if (*(uint64_u *)a3 == 0) {
            v4 = (uint32_t)v4;
            v6 = (struct s_1444832d0_32 *)sub_140aeb590(0, 32, &g_14abc47d8);
            *(ptr_u *)a3 = v6;
            v7 = *(uint64_u *)&g_14abce178;
            if (((v7 + 0x1fffff >= (uint64_t)v6) & (v7 <= (uint64_t)v6)) == 1) {
                v8 = *(uint64_u *)&g_14abce1e8;
                v9 = (uint64_t)a3 - v8;
                if (((v9 > 0xffffff) | ((uint64_t)a3 < v8)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                }
            }
        }
        v10 = 0;
        v5 = 0;
        do {
            sub_141b258c0(*(uint64_u *)(*(uint64_u *)(local_80a8 + (v10 << 3) + 112) + 16), &local_8068);
            if (local_8068 == 0) goto continue_b12;
            v11 = *(ptr_u *)a3;
            v12 = v11->f0x8_32;
            if (v12 == v11->f0xc_32) {
                if (v12 < 32) {
                    v13 = 32;
                } else {
                    v14 = (float)(int64_t)(uint64_t)v12;
                    v15 = f32_to_i64_trunc(v14 + v14);
                    v13 = (v12 == v15) + v15;
                }
                v11 = (struct s_1444832d0_32 *)sub_140aeb590(v12, v13, v11->f0x20_64);
                sub_1410752f0(v11, *(uint64_u *)a3);
            }
            sub_140e5eee0(v11, &local_8068);
            sub_1414a2360(a3, v11);
            v5 = v5 + 1;
        continue_b12:
            v10 = v10 + 1;
        } while ((uint32_t)v4 != v10);
    }
    return v5;
}
