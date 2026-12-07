#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144486620.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/script/script_144486950.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144486620(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    void *v1;
    uint64_t v2, v6, v8, v9, v11, v14, v19, v20, v21, v22, v23, v26;
    uint128_t v3;
    struct s_14057c6d0_0 *v4;
    int32_t v5;
    uint32_t v7, v13, v15, v25, v28;
    struct s_144486620_34 *v10;
    struct s_144486620_32 *v12;
    struct s_144486620_33 *v16;
    uint8_t v17;
    struct s_144486620_35 *v18, *v24;
    float v27;
    uint8_t local_88e8[64];
    uint8_t local_88a8[16];
    uint128_t local_8898;
    uint128_t local_8888;
    uint128_t local_8878;
    uint128_t local_8868;
    uint8_t local_8858[16];
    uint8_t local_8848[2048];
    uint8_t local_8048[32776];

    __chkstk();
    v1 = (void *)sub_1415a98f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404a56a0(a3);
    VCALL(v1, 13)(v1, &local_8868, &local_8878);
    v3 = local_8868;
    v4 = *(ptr_u *)&g_14ab5d000;
    local_8898 = local_8878;
    local_8888 = v3;
    v5 = (uint32_t)sub_14057b070(v4, &local_8888, &local_8898, local_8048, 4096, 0, 0);
    if (v5 < 1) {
        return;
    }
    if (a4 == 0) {
        if ((uint16_t)v2 == 0) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(uint64_u *)(local_88e8 + (v6 << 3) + 2208);
                sub_144f92060(v8, local_88a8);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, local_88a8)   != 0) {
                    *(uint64_u *)(local_88e8 + ((int64_t)(int32_t)v7 << 3) + 160) = v8;
                    v7 = v7 + 1;
                }
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        } else {
            v9 = 0;
            v7 = 0;
            do {
                v10 = *(ptr_u *)(local_88e8 + (v9 << 3) + 2208);
                if (v10->f0x4c_16 != (uint16_t)v2) goto continue_b23;
                sub_144f92060(v10, local_88a8);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, local_88a8)   != 0) {
                    *(ptr_u *)(local_88e8 + ((int64_t)(int32_t)v7 << 3) + 160) = v10;
                    v7 = v7 + 1;
                }
            continue_b23:
                v9 = v9 + 1;
            } while ((uint32_t)v5 != v9);
        }
    } else {
        v11 = 0;
        v7 = 0;
        do {
            v12 = *(ptr_u *)(local_88e8 + (v11 << 3) + 2208);
            if ((uint16_t)v2 != 0 && v12->f0x4c_16 != (uint16_t)v2) goto continue_b13;
            if ((uint8_t)sub_1453b7c50(v12) != 0) goto continue_b13;
            v13 = v12->f0x48_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    v15 = *(uint32_u *)((void *)v12 + (v14 << 2) + 40);
                    if ((v15 & 0x3f8000) != 0x48000) goto continue_14448671f;
                    v16 = *(ptr_u *)&g_14ab7f6d8;
                    if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x7fff) << 2)) & v16->f0x30_32) != 0 || v16->f0x0_64 == 0) break;
                    if ((uint8_t)sub_140005970(v12->f0x70_32) == 0) break;
                    goto continue_b13;
                continue_14448671f:
                    v14 = v14 + 1;
                } while (v13 != v14);
            }
            sub_144f92060(v12, local_88a8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, local_88a8)   != 0) {
                *(ptr_u *)(local_88e8 + ((int64_t)(int32_t)v7 << 3) + 160) = v12;
                v7 = v7 + 1;
            }
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != (uint32_t)v5);
    }
    if ((int32_t)v7 < 1) {
        return;
    }
    v17 = a5;
    if (*(uint64_u *)a2 == 0) {
        v18 = (struct s_144486620_35 *)sub_140aeb590(0, v7, &g_14abc47d8);
        *(ptr_u *)a2 = v18;
        v19 = *(uint64_u *)&g_14abce178;
        if (((v19 + 0x1fffff >= (uint64_t)v18) & (v19 <= (uint64_t)v18)) == 1) {
            v20 = *(uint64_u *)&g_14abce1e8;
            v21 = (uint64_t)a2 - v20;
            if (((v21 > 0xffffff) | ((uint64_t)a2 < v20)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
            }
        }
    }
    v22 = v7;
    if (v17 != 0) {
        qsort(local_8848, v22, 8, sub_144486950);
    }
    v23 = 0;
    do {
        sub_141b258c0(*(uint64_u *)(*(uint64_u *)(local_88e8 + (v23 << 3) + 160) + 16), local_8858);
        v24 = *(ptr_u *)a2;
        v25 = v24->f0x8_32;
        if (v25 != v24->f0xc_32) goto continue_b40;
        if (v25 < 32) {
            v26 = 32;
        } else {
            v27 = (float)(int64_t)(uint64_t)v25;
            v28 = f32_to_i64_trunc(v27 + v27);
            v26 = (v25 == v28) + v28;
        }
        v24 = (struct s_144486620_35 *)sub_140aeb590(v25, v26, v24->f0x20_64);
        sub_1410752f0(v24, *(uint64_u *)a2);
    continue_b40:
        sub_140e5eee0(v24, local_8858);
        sub_1414a2360(a2, v24);
        v23 = v23 + 1;
    } while (v22 != v23);
    return;
}
