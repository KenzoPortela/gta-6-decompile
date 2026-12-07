#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454ba7a0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013e510.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/physics/physics_140bfca20.h"
#include "americas/src/sub_story/game/audio/audio_140d28ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/streaming/streaming_140d292c0.h"
#include "americas/src/sub_story/game/system/system_140d29520.h"
#include "americas/src/sub_story/game/script/script_1414a2700.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_1454ba7a0(void)
{
    uint64_t v1, v2, v8, v10, v24, v25, v26, v27;
    struct s_1454ba7a0_32 *v3;
    int32_t v4;
    uint8_t v5, v13, v28;
    uint16_t v6;
    uint32_t v7, v22, v29, v30, v31;
    void *v9, *v11, *v12, *v23;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t local_d4;
    uint8_t local_d0[17];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    v1 = sub_1451ed070();
    sub_144da3570(local_d0);
    v2 = sub_144da3550(*(uint64_u *)&local_d0[8]);
    v3 = *(ptr_u *)&g_14a04ec10;
    v4 = v3->f0xc_32;
    if (v4 < 1) {
        return;
    }
    v5 = (uint8_t)v2 | (uint8_t)v1;
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6;
        v9 = (void *)v3->f0x0_64;
        if (((v9 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + (v8 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b5;
        v10 = v3->f0x8_32 * v7;
        v11 = v9 + v10;
        v12 = v11 + 3224;
        if (*(uint32_u *)v12 != 0 || *(uint32_u *)(v11 + 3228) == 0) {
            if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v8) == 0) {
                if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c8 + v8) != 1) goto continue_b5;
            }
            v13 = 0;
        } else {
            v13 = 1;
        }
        if (v5 != 0) {
            v14 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
        } else {
            v15 = *(uint32_u *)(v11 + 3180);
            v14 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        }
        if (v13 == 0 && *(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v8) == 0) {
            local_a8 = *(uint128_t *)*(uint64_u *)(v11 + 3112);
            local_b8 = v14;
            if ((uint32_t)sub_140d29130(&local_a8, &local_b8, &g_146516580, 1, 1) == 5) goto continue_b5;
            sub_140bfca20(v7);
        }
        if ((uint8_t)v1 != 0) {
            v16 = *(uint128_t *)(v11 + 3088);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
            local_78 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            local_88 = *(uint128_t *)*(uint64_u *)(v11 + 3112);
            local_98 = v14;
            if ((uint32_t)sub_140d29130(&local_88, &local_98, &local_78, 0, 1) == 5) goto continue_b5;
        }
        if (*(uint32_u *)v12 == 0) {
            v22 = *(uint32_u *)&g_14a15abf4;
            if (v22 != 0) {
                v23 = (void *)g_14a15abf8;
                v24 = (uint64_t)v22 << 1;
                for (;;) {
                    if (*(uint16_u *)v23 == v6) {
                        v25 = v22 - 1;
                        v26 = (v25 << 1) + (uint64_t)g_14a15abf8;
                        if (v26 != (uint64_t)v23) {
                            *(uint16_u *)v23 = *(uint16_u *)v26;
                            v25 = *(uint32_u *)&g_14a15abf4 - 1;
                        }
                        *(uint32_u *)&g_14a15abf4 = v25;
                        break;
                    }
                    v23 = v23 + 2;
                    v27 = v24 - 2;
                    if (v24 == 2) break;
                    v24 = v27;
                }
            }
        }
        v28 = *(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v8);
        sub_140d29520(v11, 1);
        if (v28 != 1) goto continue_b5;
        sub_140d28ef0(*(uint32_u *)(v11 + 3176), v7);
        sub_1452b6580(local_d0, v11);
        v29 = *(uint32_u *)local_d0;
        local_d4 = v29;
        sub_140d292c0(local_d0, &local_d4);
        if (*(uint8_t *)&local_d0[16] == 1) {
            v30 = *(uint32_u *)&local_d0[12];
            *(uint32_u *)((uint64_t)(v30 >> 4) * 80 + *(uint64_u *)local_d0 + ((uint64_t)(v30 & 0xf) << 2) + 16) = v29;
        }
        sub_140d28f20(v11);
    continue_b5:
        v31 = (uint32_t)v6 + 1;
        v6 = v31;
        v7 = (uint16_t)v31;
    } while (v4 > (uint16_t)v31);
    return;
}
