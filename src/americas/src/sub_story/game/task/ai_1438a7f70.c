#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a7f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2070.h"
#include "americas/src/sub_story/game/streaming/streaming_141787dd0.h"
#include "americas/src/sub_story/game/task/ai_1438a7510.h"
#include "americas/src/sub_story/game/task/ai_1438a7750.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_1438a7f70(struct s_1438a7f70_0 *a1)
{
    uint64_t r13;
    struct s_1438a7f70_32 *v1;
    uint32_t v2, v4, v6, v7, v12, v16, v19, v20;
    uint64_t v3, v11, v13, v14, v17;
    int32_t v5, v10;
    struct s_1438a7f70_34 *v8;
    struct s_141787dd0_0 *v9;
    struct s_1438a7f70_33 *v15;
    struct s_141787dd0_0 *v18;
    uint8_t local_128[32];
    uint8_t local_108[12];
    uint8_t local_f8[24];
    uint8_t local_e0[160];

    sub_144f92f10(local_f8, a1->f0x0_64);
    v1 = (struct s_1438a7f70_32 *)sub_1404df9f0(local_f8);
    if (v1 == NULL) {
        sub_1450422a0(local_f8);
        return;
    }
    v2 = v1->f0xc_32;
    v3 = sub_1407d3490(v2, v1->f0x10_64, v1->f0x1c_32);
    v4 = a1->f0x8_32;
    if (a1->f0xe_8 != 1) {
        v5 = v2 - 1;
        if (((v4 != 0) & (v5 > -1)) != 1) {
            sub_1450422a0(local_f8);
            return;
        }
        v6 = v5;
        v7 = v4;
        do {
            v8 = (struct s_1438a7f70_34 *)sub_144f92f40(v1->f0xc_32, v1->f0x10_64, v6);
            if (v8 != NULL) {
                if (v3 == (uint64_t)v8) {
                    v7 = v7 + 1;
                } else {
                    if (a1->f0xd_8 == 1) {
                        v9 = (struct s_141787dd0_0 *)sub_1410f2070(v8->f0x9c_32);
                        if (v9 != NULL) {
                            sub_141787dd0(v9, 26, 1);
                        }
                    }
                    sub_1438a78d0(v8, a1->f0xc_8);
                }
            }
            if ((int32_t)v6 < 1) break;
            v6 = v6 - 1;
            v7 = v7 - 1;
        } while (v7 != 0);
    } else {
        *(uint64_u *)&local_f8[16] = 20;
        v10 = v4 > 4 ? (uint32_t)f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v4 * 0.25f)) : 1;
        if (v10 < 1) {
            sub_1450422a0(local_f8);
            return;
        }
        v11 = v2 - 1;
        v12 = v4;
        v13 = (uint32_t)v10;
        for (;;) {
            if ((int32_t)v11 < 0 || v12 == 0) {
                v14 = (uint32_t)v11;
            } else {
                r13 = (r13 & 0xffffffffffffff00) | 4;
                for (;;) {
                    v15 = (struct s_1438a7f70_33 *)sub_144f92f40(v1->f0xc_32, v1->f0x10_64, (uint32_t)v11);
                    if (v15 == NULL) {
                        v16 = v12;
                        v17 = r13;
                        goto continue_b14;
                    }
                    if (v3 == (uint64_t)v15) {
                        v16 = v12 + 1;
                        v17 = (r13 & 0xffffffffffffff00) | (uint8_t)((uint8_t)r13 + 1);
                    } else {
                        if (a1->f0xd_8 == 1) {
                            v18 = (struct s_141787dd0_0 *)sub_1410f2070(v15->f0x9c_32);
                            if (v18 != NULL) {
                                sub_141787dd0(v18, 26, 1);
                            }
                        }
                        v19 = *(uint32_u *)&local_f8[20];
                        *(uint32_u *)&local_f8[20] = v19 + 1;
                        *(ptr_u *)(local_128 + ((uint64_t)v19 << 3) + 72) = v15;
                        sub_1438a78d0(v15, a1->f0xc_8);
                        v16 = v12;
                        v17 = r13;
                    }
                continue_b14:
                    v12 = v16 - 1;
                    v14 = (uint32_t)(v11 - 1);
                    r13 = (v17 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v17 - 1);
                    if ((uint8_t)v17 == 1 || (int32_t)v11 < 1 || v16 == 1) {
                        break;
                    } else {
                        v11 = v14;
                    }
                }
                v20 = *(uint32_u *)&local_f8[20];
                if (v20 >= 2) {
                    *(ptr_u *)local_108 = local_e0;
                    *(uint32_u *)&local_108[8] = v20;
                    sub_1438a7510(local_108, 0);
                    *(uint32_u *)&local_f8[20] = 0;
                }
            }
            if ((int32_t)v13 > 1) {
                v11 = (uint32_t)v14;
                v13 = (uint32_t)(v13 - 1);
            } else {
                break;
            }
        }
    }
    sub_1450422a0(local_f8);
    return;
}
