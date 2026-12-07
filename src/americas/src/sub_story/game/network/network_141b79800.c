#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b79800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/audio/audio_140454c40.h"
#include "americas/src/sub_story/game/audio/audio_140454ee0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/network/network_140d4fcd0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/script/script_141793bb0.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cd8f0.h"
#include "americas/src/sub_story/game/physics/physics_143c8b740.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"

void sub_141b79800(struct class_14650a270 *a1, uint64_t a2)
{
    uint128_t v1, v2, v3, v24;
    struct s_14057c6d0_0 *v4;
    uint64_t v5, v8, v9, v12, v13, v14, v17, v19, v23, v27, v29, v33, v37;
    void *v6, *v10, *v28, *v34, *v35;
    int32_t v7, v11, v32, v36, v38;
    struct s_141b79800_32 *v15;
    uint16_t v16, v26;
    struct s_141b79800_33 *v18;
    uint32_t v20, v21, v30, v31;
    struct s_14096b6e0_1 *v22;
    struct s_1437cd8f0_0 *v25;
    uint8_t local_608[80];
    uint8_t local_5b8[64];
    uint128_t local_578;
    uint8_t local_568[21];
    uint8_t local_550[32];
    uint8_t local_528[21];
    uint8_t local_510[32];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint8_t local_4b8[16];
    uint128_t local_4a8;
    uint8_t local_498[48];
    uint8_t local_458[1024];

    a1->vt->vf6(a1, 1);
    v1 = sub_140d4fcd0();
    v2 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_148fe3b78, as_f32((uint32_t)v1)));
    local_4c8 = *(uint128_t *)(a1->f0x38_64 + 112);
    sub_144dc3790(&local_4c8, &local_4a8);
    v3 = local_4a8;
    v4 = *(ptr_u *)&g_14ab5d000;
    local_4e8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_4d8 = v3;
    v5 = sub_14057b070(v4, &local_4d8, &local_4e8, local_458, 128, 0xc9362768, 0);
    v6 = (void *)a1 + 112;
    sub_140003970(v6);
    v7 = a1->f0xa4_32;
    if (v7 != 0) {
        v8 = (int64_t)v7 << 2;
        v9 = 0;
        for (;;) {
            sub_140c3c590(*(uint32_u *)((void *)a1 + v9 + 152));
            v9 = v9 + 4;
            if (v8 == v9) break;
        }
    }
    a1->f0xa4_32 = 0;
    v10 = (void *)a1 + 168;
    v11 = a1->f0xc0_32;
    if (v11 != 0) {
        v12 = (int64_t)v11 << 2;
        v13 = 0;
        for (;;) {
            sub_143c8b7a0(*(uint32_u *)(v10 + v13));
            v13 = v13 + 4;
            if (v12 == v13) break;
        }
    }
    a1->f0xc0_32 = 0;
    if ((uint32_t)v5 == 0) {
        return;
    }
    sub_140003f60(v6, 7);
    *(uint64_u *)&local_608[72] = (uint32_t)v5;
    v14 = 0;
    do {
        v15 = *(ptr_u *)(local_608 + (v14 << 3) + 432);
        v16 = v15->f0x4c_16;
        v17 = sub_144f1b9b0(v16);
        *(uint64_u *)&local_608[56] = v17;
        if (v17 == 0) goto continue_b15;
        if ((uint8_t)sub_140bae2c0(v15, v16) != 0) goto continue_b15;
        if ((uint8_t)sub_140bae580(v15, v16) != 0) goto continue_b15;
        if ((uint8_t)sub_140bae8d0(v15, v16, 1) != 0) goto continue_b15;
        v18 = *(ptr_u *)&g_14ab7f648;
        v19 = (uint32_t)(((uint64_t)v15 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + (v19 << 2));
        *(uint64_u *)&local_608[64] = v19;
        v21 = v20 & 0xfffe0000;
        sub_144f92060(v15, local_4b8);
        sub_14060d1c0(local_568, local_4b8);
        sub_140454c40(v15, local_498);
        v22 = (struct s_14096b6e0_1 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v15->f0x1c_8, v15->f0x20_64);
        if (v22 != NULL) {
            sub_140454ee0(v15, local_5b8);
            local_578 = *(uint128_t *)&local_5b8[48];
            sub_145430d40(local_528, v22, &local_578, 1);
            v23 = *(uint64_u *)&local_528[13];
            *(uint128_t *)local_568 = *(uint128_t *)local_528;
            *(uint64_u *)&local_568[13] = v23;
            sub_1453c60b0(local_550, local_510);
            *(uint64_u *)&local_550[24] = *(uint64_u *)&local_510[24];
            *(uint8_t *)&local_568[20] = *(uint8_t *)&local_568[20] | 1;
        }
        v24 = *(uint128_t *)&local_498[32];
        *(v256_u *)local_5b8 = *(v256_u *)local_498;
        *(uint128_t *)&local_5b8[32] = v24;
        v25 = (struct s_1437cd8f0_0 *)sub_1412b3ec0(a1, local_568, local_5b8, 0.0);
        if (v25 != NULL) {
            sub_1437cd8f0(v25, v21 + *(uint32_u *)&local_608[64]);
        }
        v26 = *(uint16_u *)(*(uint64_u *)&local_608[56] + 224);
        if (v26 != 0) {
            v27 = (uint32_t)v26 << 2;
            v28 = *(ptr_u *)(*(uint64_u *)&local_608[56] + 216);
            v29 = 0;
            do {
                v30 = *(uint32_u *)(v28 + v29);
                if ((uint8_t)sub_1400fd5a0(a1->f0x74_32, a1->f0x78_64, v30) == 0) {
                    sub_1400fd650(v6, v30);
                }
                v29 = v29 + 4;
            } while (v27 != v29);
        }
        v31 = *(uint32_u *)(*(uint64_u *)&local_608[56] + 212);
        if (v31 != 0) {
            v32 = a1->f0xc0_32;
            v33 = (int64_t)v32 << 2;
            v34 = v10 + v33;
            if (v32 == 0) {
                v35 = v10;
            } else {
                v35 = v10;
                while (*(uint32_u *)v35 != v31) {
                    if (v33 == 4) {
                        v35 = v34;
                        break;
                    }
                    v35 = v35 + 4;
                    v33 = v33 - 4;
                }
            }
            if (((v35 != v34) | (v32 == 6)) == 0) {
                sub_143c8b810(v31, ((uint64_t)v35 & 0xffffffffffffff00) | 1);
                v36 = a1->f0xc0_32;
                a1->f0xc0_32 = v36 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)v36 << 2) + 168) = v31;
            }
        }
        if (*(uint32_u *)(*(uint64_u *)&local_608[56] + 144) == 0 || *(uint8_t *)(*(uint64_u *)&local_608[56] + 233) != 0) goto continue_b15;
        v37 = sub_1404a56a0(*(uint32_u *)(*(uint64_u *)&local_608[56] + 8));
        if ((uint16_t)v37 == 0) goto continue_b15;
        sub_14378ae30(a1, local_5b8, (uint16_t)v37);
        if ((uint8_t)sub_1450c0880(*(uint32_u *)local_5b8) == 0 && a1->f0xa4_32 != 3) {
            sub_141793bb0(local_5b8, a1->f0x38_64, (uint16_t)v37, 7, 0, 0xffffffff);
            v38 = a1->f0xa4_32;
            a1->f0xa4_32 = v38 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v38 << 2) + 152) = *(uint32_u *)local_5b8;
        }
    continue_b15:
        v14 = v14 + 1;
    } while (v14 != *(uint64_u *)&local_608[72]);
    sub_140003d30(v6, 0, 0);
    sub_140f90160(a1);
    return;
}
