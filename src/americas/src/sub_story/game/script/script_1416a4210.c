#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a4210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/stats/stats_140b44d10.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_143703970.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1416a4210(struct s_1416a4210_0 *a1, uint8_t a2)
{
    bool v1;
    struct s_1416a4210_33 *v2;
    struct s_1416a4210_34 *v3;
    uint32_t v4, v14, v15;
    uint128_t v5, v13;
    struct s_144f661b0_0 *v6;
    struct s_1416a4210_35 *v7;
    void *v8, *v11;
    struct s_1416a4210_36 *v9;
    uint16_t v10;
    struct s_1416a4210_39 *v12;
    uint64_t v16, v17, v20, v22, v24, v25, v26;
    struct s_1416a4210_40 *v18;
    struct s_1416a4210_41 *v19;
    struct s_1416a4210_42 *v21;
    struct s_1416a4210_38 *v23;
    uint32_t local_268;
    uint8_t local_264[12];
    uint8_t local_258[16];
    uint8_t local_248[31];
    uint8_t local_229[89];
    uint8_t local_1a8[31];
    uint8_t local_189[89];
    uint8_t local_108[31];
    uint8_t local_e9[89];

    v1 = sub_1405486c0(a1) != 0;
    v2 = (struct s_1416a4210_33 *)sub_140548400(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2 + 16;
        v4 = v1 + v2->f0x14_32;
    } else {
        v3 = NULL;
        v4 = v1;
    }
    v5 = *(uint128_t *)&g_14abb6900;
    v6 = *(ptr_u *)&g_14ab56e38;
    if (v6 != NULL) {
        v7 = (struct s_1416a4210_35 *)sub_144f661b0(v6, 1);
        if (v7 != NULL) {
            v8 = (void *)sub_141778ed0(v7->f0x158_64, v7->f0x3a4_32);
            if (v8 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 2) {
                    v5 = *(uint128_u *)(v8 + 0x29c0);
                }
            }
        }
    }
    v9 = (struct s_1416a4210_36 *)sub_1416a4570(a1, local_264);
    if (v9 != NULL) {
        v10 = v9->f0x10_16;
        if (v10 != 0) {
            v11 = (void *)v9->f0x8_64;
            *(ptr_u *)&local_264[4] = v11 + ((uint64_t)v10 << 3);
            for (;;) {
                v12 = *(ptr_u *)v11;
                if (v12 != NULL && (a2 != 0 || v12->f0x40_32 != 0x1d2757a5)) {
                    v13 = *(uint128_u *)((void *)v12 + 32);
                    if (v13 != v5) {
                        local_268 = 1;
                        if (v3 != NULL) {
                            v14 = v3->f0x4_32;
                            if (v14 != 0) {
                                v15 = *(uint32_u *)local_264;
                                v16 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 7);
                                v17 = 0;
                                do {
                                    v18 = (struct s_1416a4210_40 *)sub_1450fb340(*(uint32_u *)((void *)v3 + v17 + 72));
                                    if (v18 == NULL) goto continue_b39;
                                    v19 = (struct s_1416a4210_41 *)sub_1450da490(v18->f0x9c_32);
                                    if (v19 == NULL || v15 != v19->f0x1030_32) goto continue_b39;
                                    if (v13 == *(uint128_u *)((void *)v19 + 4152)) {
                                        local_268 = 0;
                                        break;
                                    }
                                continue_b39:
                                    v17 = v17 + 144;
                                } while (v16 != v17);
                            }
                        }
                        v4 = v4 + local_268;
                    }
                }
                v11 = v11 + 8;
                if ((uint64_t)v11 == *(uint64_u *)&local_264[4]) break;
            }
        }
    }
    if (a2 == 0) {
        return v4;
    }
    v20 = sub_140d0c870();
    if (v20 == 0) {
        return v4;
    }
    *(uint32_u *)local_258 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_258[4] = 0xffffffff;
        if (v21->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_258[4] = 0xffffffff;
    }
    *(uint64_u *)&local_258[8] = 0xffffffff;
    sub_144f97310(local_248, v20, local_258, 0);
    sub_1400fb340(local_248, local_1a8);
    v22 = *(uint64_u *)&local_229[81];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_229 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_1a8, local_248);
    sub_1400fb0d0(local_1a8, local_108);
    for (;;) {
        if ((uint8_t)sub_144f97150(local_248, local_108) == 0) break;
        v23 = (struct s_1416a4210_38 *)sub_144f97140(local_248);
        if ((v23->f0x65_8 & 2) != 0) {
            v4 = v4 + (uint8_t)sub_1437064a0(v23, a1);
        }
        sub_144f97160(local_248);
    }
    v24 = *(uint64_u *)&local_e9[81];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)local_e9 & 0xfffffffffffffff0);
    }
    v25 = *(uint64_u *)&local_229[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_229 & 0xfffffffffffffff0);
    }
    v26 = *(uint64_u *)&local_189[81];
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)local_189 & 0xfffffffffffffff0);
    }
    return v4;
}
