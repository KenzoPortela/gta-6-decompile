#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587aab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/scene/scene_141581510.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/system/system_141b7ea50.h"
#include "americas/src/sub_story/game/camera/camera_142f7f2a0.h"
#include "americas/src/sub_story/game/camera/camera_142fc37b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_14587aab0(struct class_1463b0070 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_141b7ea50)(a1,   &v1);
    sub_14587ab00(a1, sub_1412eab00(a1, 1, 1), v1, 1.0f, 0);
    return;
}

void sub_14587ab00(struct class_1463b0070 *a1, struct s_14587ab00_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    struct s_142f7f520_0 *v1;
    uint8_t v2;
    struct s_14587ab00_32 *v3;
    int32_t v4, v5, v8, v12, v13;
    void *v6, *v11, *v16, *v19;
    uint32_t v7;
    uint64_t v9, v10, v17;
    struct s_14587ab00_33 *v14;
    uint16_t v15, v18;
    uint8_t local_b0[44];
    uint32_t local_80;

    if ((a1->f0x164_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_142f7f520_0 *)sub_1416a4a50(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    if (a2 != NULL) {
        *(uint64_u *)local_b0 = a2->f0x40_64;
        *(uint64_u *)&local_b0[8] = 0xffffffff;
        *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_b0[24] = 0;
        *(float_u *)&local_b0[32] = f32_max_x86(0.0f, as_f32((uint32_t)a3));
        *(float_u *)&local_b0[36] = f32_min_x86(1.0f, as_f32((uint32_t)a4));
        *(uint32_u *)&local_b0[40] = 0x7d4ba488;
        sub_144dd6e40(local_b0);
        v3 = *(ptr_u *)local_b0;
        v4 = *(uint32_u *)&local_b0[8];
        v5 = v3->f0x1c_32 & 0x7fffffff;
        if (((v4 >= v5) | (v4 < *(int32_u *)&local_b0[16])) == 0) {
            v6 = (void *)a1 + 2064;
            v7 = v4;
            v8 = v5;
            for (;;) {
                v9 = v3->f0x20_64;
                if (((v9 == 0xffffffffffffffe0 - (uint64_t)v3) | (v9 == 1)) != 0) break;
                v10 = v9 + (uint64_t)&v3->f0x20_64;
                if (v10 != 0) {
                    v11 = (void *)(v10 + (uint64_t)(uint32_t)((int32_t)(v7 + *(uint32_u *)&local_b0[12]) % v8) * 80);
                    sub_141581510(&local_80);
                    if ((uint8_t)sub_142f7f3f0(v11, &local_80) != 0) {
                        if ((uint8_t)sub_1404deaa0(v6, local_80) == 0) {
                            sub_142f7f520(v1, &local_80, v6);
                        }
                    }
                }
                sub_14549f490(local_b0);
                v3 = *(ptr_u *)local_b0;
                v12 = *(uint32_u *)&local_b0[8];
                v13 = v3->f0x1c_32 & 0x7fffffff;
                if (((v12 >= *(int32_u *)&local_b0[16]) & (v12 < v13)) == 0) break;
                v7 = v12;
                v8 = v13;
            }
        }
    }
    if (v2 != 0) {
        return;
    }
    v14 = (struct s_14587ab00_33 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x280_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1 + 2064;
    v17 = 0;
    v18 = v15;
    for (;;) {
        v19 = *(ptr_u *)(v14->f0x278_64 + (v17 << 3));
        if (v19 != NULL) {
            if ((uint8_t)sub_1404deaa0(v16, *(uint32_u *)v19) == 0) {
                sub_142f7f520(v1, v19, v16);
                v18 = v14->f0x280_16;
            }
        }
        v17 = v17 + 1;
        if (v17 >= v18) break;
    }
    return;
}
