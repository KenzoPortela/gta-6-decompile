#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444869e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/script/script_144486950.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1444869e0(uint32_t a1, void *a2, int32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1444869e0_32 *v1;
    uint32_t v2, v18, v19, v21, v33, v36;
    uint128_t v3, v6;
    struct s_14057c6d0_0 *v4;
    void *v5, *v10, *v14, *v23;
    int32_t v7, v11, v15, v24, v25;
    uint64_t v8, v9, v12, v16, v20, v28, v29, v30, v31, v34;
    struct s_1444869e0_35 *v13;
    struct s_1444869e0_33 *v17;
    struct s_1444869e0_34 *v22;
    uint8_t v26;
    struct s_1444869e0_36 *v27, *v32;
    float v35;
    uint8_t local_88e8[64];
    uint8_t local_88a8[16];
    uint128_t local_8898;
    uint128_t local_8888;
    uint128_t local_8878;
    uint8_t local_8868[16];
    uint8_t local_8858[2048];
    uint8_t local_8058[32768];

    __chkstk();
    v1 = (struct s_1444869e0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    if (a3 < 1) {
        v2 = 0;
    } else {
        v2 = (uint16_t)sub_1404a56a0((uint32_t)a3);
    }
    v3 = v1->f0x88_32;
    v4 = *(ptr_u *)&g_14ab5d000;
    v5 = (void *)v1->f0x18_64;
    if (v5 == NULL) {
        local_8898 = 0;
        v6 = 0;
    } else {
        VCALL(v5, 4)(v5, &local_8898);
        v6 = local_8898;
    }
    local_8888 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_8878 = v6;
    v7 = (uint32_t)sub_14057b070(v4, &local_8878, &local_8888, local_8058, 4096, 0, 0);
    if (v7 < 1) {
        return;
    }
    if (a4 == 0) {
        if (v2 == 0) {
            *(uint32_u *)&local_88e8[60] = 0;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(local_88e8 + (v8 << 3) + 2192);
                sub_144f92060(v9, local_88a8);
                v10 = (void *)v1->f0x18_64;
                if (v10 == NULL) goto continue_b38;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10, local_88a8)   != 0) {
                    v11 = *(uint32_u *)&local_88e8[60];
                    *(uint32_u *)&local_88e8[60] = v11 + 1;
                    *(uint64_u *)(local_88e8 + ((int64_t)v11 << 3) + 144) = v9;
                }
            continue_b38:
                v8 = v8 + 1;
            } while ((uint32_t)v7 != v8);
        } else {
            *(uint32_u *)&local_88e8[60] = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(local_88e8 + (v12 << 3) + 2192);
                if (v2 != v13->f0x4c_16) goto continue_b32;
                sub_144f92060(v13, local_88a8);
                v14 = (void *)v1->f0x18_64;
                if (v14 == NULL) goto continue_b32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, local_88a8)   != 0) {
                    v15 = *(uint32_u *)&local_88e8[60];
                    *(uint32_u *)&local_88e8[60] = v15 + 1;
                    *(ptr_u *)(local_88e8 + ((int64_t)v15 << 3) + 144) = v13;
                }
            continue_b32:
                v12 = v12 + 1;
            } while ((uint32_t)v7 != v12);
        }
    } else {
        *(uint32_u *)&local_88e8[60] = 0;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(local_88e8 + (v16 << 3) + 2192);
            if (v2 != 0) {
                if (v2 != v17->f0x4c_16) goto continue_b20;
            }
            v18 = v17->f0x70_32;
            if ((uint8_t)sub_1453ff470(v18) != 0) goto continue_b20;
            v19 = v17->f0x48_32;
            if (v19 != 0) {
                v20 = 0;
                do {
                    v21 = *(uint32_u *)((void *)v17 + (v20 << 2) + 40);
                    if ((v21 & 0x3f8000) != 0x48000) goto continue_144486b0b;
                    v22 = *(ptr_u *)&g_14ab7f6d8;
                    if ((~*(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x7fff) << 2)) & v22->f0x30_32) != 0 || v22->f0x0_64 == 0) break;
                    if ((uint8_t)sub_140005970(v18) == 0) break;
                    goto continue_b20;
                continue_144486b0b:
                    v20 = v20 + 1;
                } while (v19 != v20);
            }
            sub_144f92060(v17, local_88a8);
            v23 = (void *)v1->f0x18_64;
            if (v23 == NULL) goto continue_b20;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23, local_88a8)   != 0) {
                v24 = *(uint32_u *)&local_88e8[60];
                *(uint32_u *)&local_88e8[60] = v24 + 1;
                *(ptr_u *)(local_88e8 + ((int64_t)v24 << 3) + 144) = v17;
            }
        continue_b20:
            v16 = v16 + 1;
        } while (v16 != (uint32_t)v7);
    }
    v25 = *(uint32_u *)&local_88e8[60];
    if (v25 < 1) {
        return;
    }
    v26 = a5;
    if (*(uint64_u *)a2 == 0) {
        v27 = (struct s_1444869e0_36 *)sub_140aeb590(0, (uint32_t)v25, &g_14abc47d8);
        *(ptr_u *)a2 = v27;
        v28 = *(uint64_u *)&g_14abce178;
        if (((v28 + 0x1fffff >= (uint64_t)v27) & (v28 <= (uint64_t)v27)) == 1) {
            v29 = *(uint64_u *)&g_14abce1e8;
            v30 = (uint64_t)a2 - v29;
            if (((v30 > 0xffffff) | ((uint64_t)a2 < v29)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
            }
        }
    }
    if (v26 != 0) {
        qsort(local_8858, (uint32_t)v25, 8, sub_144486950);
    }
    v31 = 0;
    do {
        sub_141b258c0(*(uint64_u *)(*(uint64_u *)(local_88e8 + (v31 << 3) + 144) + 16), local_8868);
        v32 = *(ptr_u *)a2;
        v33 = v32->f0x8_32;
        if (v33 != v32->f0xc_32) goto continue_b51;
        if (v33 < 32) {
            v34 = 32;
        } else {
            v35 = (float)(int64_t)(uint64_t)v33;
            v36 = f32_to_i64_trunc(v35 + v35);
            v34 = (v33 == v36) + v36;
        }
        v32 = (struct s_1444869e0_36 *)sub_140aeb590(v33, v34, v32->f0x20_64);
        sub_1410752f0(v32, *(uint64_u *)a2);
    continue_b51:
        sub_140e5eee0(v32, local_8868);
        sub_1414a2360(a2, v32);
        v31 = v31 + 1;
    } while ((uint32_t)v25 != v31);
    return;
}
