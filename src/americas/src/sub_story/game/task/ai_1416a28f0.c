#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_14050b8f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69310.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b590.h"
#include "americas/src/sub_story/game/task/ai_1451c8cc0.h"
#include "americas/src/sub_story/game/physics/physics_1452f16e0.h"
#include "americas/src/sub_story/game/network/network_14553b7a0.h"

int8_t sub_1416a28f0(void *a1)
{
    sub_1416a2910(*(uint64_u *)a1);
    return 1;
}

void sub_1416a2910(struct s_1416a2910_0 *a1)
{
    struct s_1416a2910_32 *v1;
    uint32_t v2;
    struct s_1416a2910_33 *v3;
    int32_t v4, v6, v11, v13, v16, v17, v19, v20, v31, v32, v33, v35;
    void *v5, *v7, *v9, *v23, *v25, *v26, *v28;
    uint64_t v8, v21, v22, v24, v27, v29, v38;
    struct s_1416a2910_34 *v10;
    int64_t v12, v34;
    struct s_1416a2910_35 *v14;
    struct s_1416a2910_36 *v15;
    uint16_t v18, v30;
    struct s_14052a7e0_0 *v36;
    struct s_140c69450_0 *v37;
    uint64_t local_30;

    sub_143f2ebb0(a1);
    v1 = (struct s_1416a2910_32 *)a1->f0x3960_64;
    if (v1->f0x4b1_8 == 0) {
        v2 = atomic_xchg32((uint64_t)&a1->f0x394c_32, 0);
        if (v2 != 0) {
            sub_14050b8f0(v1);
        }
    }
    v3 = (struct s_1416a2910_33 *)a1->f0x18_64;
    if ((int32_t)a1->f0x3878_32 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x3868_64 + ((uint32_t)((uint64_t)(uint16_t)v4 * 3) << 4));
            if ((*(uint8_t *)(v5 + 16) & 1) == 0) {
                sub_1451c8e00(a1, v5);
            }
            v6 = v4 + 1;
            v4 = v6;
        } while (v4 < (int32_t)a1->f0x3878_32);
    }
    if (a1->f0x3474_32 != 0) {
        v7 = (void *)a1 + 1088;
        v8 = 0;
        do {
            v9 = v7 + (uint64_t)*(uint16_u *)((void *)a1 + (v8 << 1) + 0x3478) * 24;
            v10 = (struct s_1416a2910_34 *)sub_144dd0bd0(*(uint32_u *)(v9 + 4));
            if (v10 != NULL && *(uint8_t *)v9 == 0) {
                v10->f0xc0_16 = v10->f0xc2_16;
            }
            v8 = v8 + 1;
        } while (v8 < a1->f0x3474_32);
    }
    a1->f0x3474_32 = 0;
    v11 = a1->f0x396c_32;
    if (v11 >= 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = *(ptr_u *)(a1->f0x3970_64 + (v12 << 3));
            if (v14 != NULL) {
                v14->f0x72_8 = 0;
                sub_14052a7e0(v14);
                v13 = a1->f0x396c_32;
            }
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v15 = (struct s_1416a2910_36 *)v3->f0xf98_64;
    sub_1452f16e0(v15->f0x4_32, v15->f0x8_64);
    sub_14553b7a0(a1->f0x3868_64, (uint16_t)a1->f0x3878_32);
    a1->f0x3878_32 = 0;
    v16 = a1->f0x3994_32;
    v17 = a1->f0x3998_32;
    v18 = a1->f0x3950_16;
    *(uint128_u *)((void *)a1 + 0x387c) = 0;
    v19 = v18 < 460 ? (uint32_t)v18 : 460;
    if (v17 >= v19) {
        v20 = v16;
    } else {
        v21 = ((int64_t)v17 << 3) + ((int64_t)v17 << 4);
        v22 = ((int64_t)v16 << 3) + ((int64_t)v16 << 4);
        v20 = (uint32_t)v19 + (uint64_t)v16 - v17;
        v23 = (void *)a1 + 1088;
        v24 = (uint32_t)v19 - (uint64_t)v17;
        do {
            v25 = v23 + v21;
            v26 = v23 + v22;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
            *(uint128_u *)v26 = *(uint128_u *)v25;
            v23 = v23 + 24;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    if (v20 < v19) {
        v27 = v20;
        v28 = (void *)a1 + v27 * 24 + 1104;
        v29 = (uint32_t)v19 - v27;
        do {
            *(uint8_t *)(v28 - 16) = 4;
            *(uint32_u *)(v28 - 12) = 0x1ffff;
            *(uint64_u *)(v28 - 8) = 0;
            *(uint16_u *)v28 = 0;
            v28 = v28 + 24;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    a1->f0x3950_16 = v20;
    v30 = a1->f0x3952_16;
    v31 = v30 < 100 ? (uint32_t)v30 : 100;
    if (v30 != 0) {
        v32 = v17 - v16;
        if (v32 >= v31) {
            a1->f0x3952_16 = 0;
            a1->f0x388c_64 = 0;
        } else {
            a1->f0x3952_16 = v31 - v32;
        }
    }
    if (a1->f0x39a5_8 == 1) {
        if (v3->f0xfb4_8 == 1) {
            v33 = v3->f0xf8c_32;
            if (v33 >= 1) {
                v34 = 0;
                v35 = v33;
                do {
                    v36 = *(ptr_u *)(v3->f0xf90_64 + (v34 << 3));
                    if (v36 != NULL) {
                        sub_14052a7e0(v36);
                        v35 = v3->f0xf8c_32;
                    }
                    v34 = v34 + 1;
                } while (v34 < v35);
            }
            v3->f0xfb4_8 = 0;
        }
    }
    a1->f0x3870_32 = 0;
    a1->f0x3948_32 = 0;
    a1->f0x3874_32 = 0;
    a1->f0x3854_32 = 0;
    a1->f0x3988_32 = 0;
    a1->f0x398c_32 = 0;
    a1->f0x3990_32 = 2;
    a1->f0x399e_8 = 0;
    v37 = *(ptr_u *)&g_14a210cb0;
    v38 = sub_144f4b590(v37, *(uint32_u *)&g_149930888);
    local_30 = v38;
    if (v38 != 0) {
        sub_140c69310(v37, &local_30);
    }
    return;
}
