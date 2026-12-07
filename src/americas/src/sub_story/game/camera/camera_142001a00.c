#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142001a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dce0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_142001a00(struct s_142001a00_0 *a1, void *a2, struct s_142001a00_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_142001a00_32 *v1;
    int32_t v2, v3, v5, v14, v15, v23, v24;
    uint32_t v4, v6, v12, v20, v21;
    uint64_t v7, v8, v9, v16, v17;
    void *v10, *v22;
    struct s_14148dbc0_0 *v11;
    struct s_142001a00_33 *v13;
    int64_t v18, v19;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[44];
    uint8_t local_88[44];

    if (a3->f0x4_32 != 0) {
        return;
    }
    *(uint64_u *)local_88 = a1->f0x40_64;
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0x3f80000000000000;
    *(uint32_u *)&local_88[40] = 0x36419eca;
    sub_144dd6e40(local_88);
    v1 = *(ptr_u *)local_88;
    v2 = *(uint32_u *)&local_88[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_88[16])) != 0) {
        return;
    }
    v4 = v2;
    v5 = v3;
    v6 = 0;
    for (;;) {
        v7 = v1->f0x20_64;
        if (((v7 == 0xffffffffffffffe0 - (uint64_t)v1) | (v7 == 1)) != 0) break;
        v8 = (uint32_t)((int32_t)(v4 + *(uint32_u *)&local_88[12]) % v5);
        v9 = v7 + (uint64_t)&v1->f0x20_64;
        if (v9 != 0) {
            v10 = (void *)(v9 + v8 * 80);
            sub_1431a68a0(v10, &local_bc);
            if (local_bc != 0) {
                if (v6 > 3) break;
                sub_1431a68a0(v10, local_b8);
                local_c4 = *(uint32_u *)local_b8;
                v11 = (struct s_14148dbc0_0 *)sub_144f97130(80);
                if (v11 != NULL) {
                    sub_14148dce0(v11, local_c4, 1, a2, a4, a5);
                }
                v12 = *(uint32_u *)(v10 + 76);
                *(uint64_u *)local_b8 = a1->f0x40_64;
                *(uint64_u *)&local_b8[8] = 0xffffffff;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint32_u *)&local_b8[32] = v12;
                *(uint32_u *)&local_b8[36] = v12;
                *(uint32_u *)&local_b8[40] = 0xe2623a6;
                sub_1453eec50(local_b8);
                v13 = *(ptr_u *)local_b8;
                v14 = *(uint32_u *)&local_b8[8];
                v15 = v13->f0x1c_32 & 0x7fffffff;
                if (((v14 >= v15) | (v14 < *(int32_u *)&local_b8[16])) == 0) {
                    v16 = v13->f0x20_64;
                    if (((v16 == 0xffffffffffffffe0 - (uint64_t)v13) | (v16 == 1)) == 0) {
                        v17 = v16 + (uint64_t)&v13->f0x20_64;
                        if (v17 != 0) {
                            v18 = (int32_t)(v14 + *(uint32_u *)&local_b8[12]);
                            v19 = v18 / (uint32_t)v15;
                            if ((int32_t)v19 != v19) __trap("de");
                            sub_1403b4d70(v17 + (uint64_t)(uint32_t)(v18 % (uint32_t)v15) * 80, &local_c0);
                            sub_14148dbc0(v11, local_c0);
                        }
                    }
                }
                sub_14148dbc0(v11, 0xff387e65);
                v20 = a3->f0x4_32;
                v21 = local_c4;
                a3->f0x4_32 = v20 + 1;
                v22 = (void *)a3 + ((uint64_t)v20 << 5);
                *(uint32_u *)(v22 + 8) = 0;
                *(uint64_u *)(v22 + 16) = 0;
                *(uint32_u *)(v22 + 24) = 0;
                *(uint32_u *)(v22 + 28) = v21;
                *(ptr_u *)(v22 + 32) = v11;
            }
        }
        v6 = v6 + 1;
        sub_14549f490(local_88);
        v1 = *(ptr_u *)local_88;
        v23 = *(uint32_u *)&local_88[8];
        v24 = v1->f0x1c_32 & 0x7fffffff;
        if (((v23 >= *(int32_u *)&local_88[16]) & (v23 < v24)) == 0) break;
        v4 = v23;
        v5 = v24;
    }
    return;
}
