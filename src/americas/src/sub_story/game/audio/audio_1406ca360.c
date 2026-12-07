#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406ca360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140549630.h"
#include "americas/src/sub_story/game/script/script_14080e010.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/scene/scene_141025070.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_14156b2d0.h"
#include "americas/src/sub_story/game/audio/audio_141b7b1e0.h"
#include "americas/src/sub_story/game/system/system_141b7ea20.h"
#include "americas/src/sub_story/game/peds/peds_143d48880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/stats/stats_145db02a0.h"
#include "americas/src/sub_story/game/physics/physics_145ebd5d0.h"

void sub_1406ca360(struct s_1406ca360_0 *a1)
{
    uint64_t v1, v3, v21, v22;
    void *v2, *v18, *v19, *v23, *v24;
    uint8_t v4, v5, v16;
    uint32_t v6, v8, v9, v11, v12, v13, v20, v25, v27;
    struct s_1406ca360_33 *v7;
    struct s_1406ca360_34 *v10;
    uint128_t v14, v15;
    int32_t v17, v26;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[56];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_14156b550(v1) == 0) {
        return;
    }
    if ((a1->f0xf4_32 | a1->f0xf0_32) == 0) {
        return;
    }
    if ((uint8_t)sub_143d488f0(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_143d48940(a1) != 0 || (a1->f0x10_8 & 8) != 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if ((*(uint32_u *)(v2 + 164) & 0xfffe) == 0x7ffe) {
        return;
    }
    if ((uint8_t)sub_144ed5040() == 0) {
        local_d0 = 0;
        a1->f0x524_32 = 0xffffffff;
        if ((uint8_t)sub_141b7b1e0(a1, v2, &local_d0, (void *)a1 + 1316) == 0 || a1->f0x524_32 == 0) {
            return;
        }
        v3 = local_d0;
        v4 = a1->f0x529_8;
        v5 = v4;
        if (v4 == 0) {
            v6 = a1->f0xf0_32;
            if ((uint8_t)sub_14080e010(v6, 1) != 0) {
                *(ptr_u *)local_b8 = local_c8;
                *(ptr_u *)&local_b8[8] = (void *)sub_143d489b0;
                *(ptr_u *)local_c8 = v2;
                *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_c8[8] = v6;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_b8);
                a1->f0x529_8 = 1;
                v5 = 1;
            }
        }
        v7 = (struct s_1406ca360_33 *)sub_1400f85a0(*(uint32_u *)(v2 + 156));
        if (v7 == NULL) {
            return;
        }
        if (((v5 ^ 1) | (v7->f0x58_64 == 0)) != 0) {
            return;
        }
        if (a1->f0x528_8 == 0) {
            v8 = a1->f0x504_32;
            v9 = v8 < 64 ? v8 : 64;
            sub_141025070((void *)a1 + 1280);
        } else {
            v9 = a1->f0x524_32;
        }
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        local_d4 = v12;
        local_d8 = v12;
        v13 = *(uint32_u *)(*(uint64_u *)(v2 + 32) + 92);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc6490)(v13, __noarg)   != 0) {
            ((void (*)(FD_ANYARGS))sub_145ebd5d0)(  &v14);
            v9 = 1.0f > as_f32((uint32_t)v14) ? f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v14) * (float)(int32_t)v9)) : v9;
        } else if ((uint8_t)sub_144fc64b0(v13) != 0) {
            ((void (*)(FD_ANYARGS))sub_145ebd5d0)(  &v15);
            v9 = 1.0f > as_f32((uint32_t)v15) ? f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v15) * (float)(int32_t)v9)) : v9;
        }
        *(ptr_u *)local_b8 = v2;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint32_u *)&local_b8[39] = 0;
        *(uint64_u *)&local_b8[48] = 0;
        *(uint32_u *)&local_b8[8] = a1->f0xf0_32;
        *(uint64_u *)&local_b8[24] = v3 == 0 ? v3 : (uint64_t)&local_d0;
        *(uint32_u *)&local_b8[16] = v9;
        *(uint32_u *)&local_b8[12] = (uint32_t)sub_145db02a0(v2, v9);
        *(uint8_t *)&local_b8[40] = 1;
        v16 = a1->f0x528_8;
        *(ptr_u *)local_60 = &local_d8;
        *(ptr_u *)&local_60[8] = (void *)sub_143d489d0;
        *(uint128_t *)local_c8 = 0;
        *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(ptr_u *)local_80 = &local_d4;
        *(ptr_u *)&local_80[8] = (void *)sub_143d48a70;
        *(ptr_u *)&local_80[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_80[24] = (void *)sub_140004380;
        *(uint8_t *)&local_b8[43] = v16;
        sub_140b728c0(local_b8, local_c8, local_80, local_60);
        a1->f0xf8_64 = 64;
        v17 = *(uint32_u *)&local_c8[4];
        v18 = *(ptr_u *)&local_c8[8];
        if (v17 < 1) {
            a1->f0x528_8 = 0;
            if (v18 != NULL) {
                sub_144d9c130(v18);
            }
        } else {
            v19 = (void *)a1 + 256;
            v20 = 0;
            v21 = 0;
            do {
                v22 = v20;
                for (;;) {
                    v23 = v18 + (v22 << 3);
                    if (*(uint32_u *)v23 != -1) break;
                    v22 = v22 + 1;
                    if (v17 <= (int32_t)v22) {
                        a1->f0x528_8 = 0;
                        sub_144d9c130(v18);
                        goto L_b7;
                    }
                }
                a1->f0xfc_32 = v21 + 1;
                v24 = v19 + ((uint64_t)(uint32_t)v21 << 4);
                sub_141b7ea20(v24);
                sub_143d48b20(v24, *(uint32_u *)v23, *(uint32_u *)(v23 + 4));
                sub_143d48b40(a1);
                v25 = a1->f0xfc_32;
                if (v25 != a1->f0xf8_32) goto continue_1406ca6ee;
                a1->f0x528_8 = 0;
                sub_144d9c130(v18);
                goto L_b7;
            continue_1406ca6ee:
                v26 = (uint32_t)v22 + 1;
                v20 = v26;
                v21 = v25;
            } while ((int32_t)v20 < v17);
            a1->f0x528_8 = 0;
            sub_144d9c130(v18);
        }
    }
L_b7:
    v27 = *(uint32_u *)(*(uint64_u *)(v2 + 32) + 92);
    if ((uint8_t)sub_144fc6490(v27) == 0) {
        if ((uint8_t)sub_144fc64b0(v27) == 0) {
            a1->f0x514_32 = 0;
            return;
        }
    }
    sub_1411dabf0(*(uint64_u *)&g_14ab5d000, v2);
    a1->f0x514_32 = 0;
    return;
}
