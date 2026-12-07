#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145713ae0(struct s_145713ae0_0 *a1, void *a2)
{
    struct s_143528740_1 *v1;

    v1 = (struct s_143528740_1 *)sub_1409cb7e0(a1->f0xfc0_32, a1->f0x1010_8);
    sub_145713c70(a2, a1->f0x8_64, v1); return;
}

void sub_145713b20(struct s_145713b20_0 *a1, uint8_t a2, void *a3, uint128_t a4)
{
    struct s_145713b20_32 *v1;
    uint32_t v2, v6, v7, v10, v12, v13;
    int32_t v3, v4, v5, v8, v16, v17, v18;
    uint64_t v9, v11, v15, v20, v21, v22;
    struct s_1407e7cc0_0 *v14;
    void *v19;
    uint8_t local_2088[72];
    uint32_t local_2040;
    uint32_t local_203c;
    uint128_t local_2038;
    uint8_t local_2028[8192];

    __chkstk();
    if (a2 == 0) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1->f0x8000_32;
        v3 = v1->f0xc_32;
        v4 = 4096 - v2;
        v5 = v4 >= v3 ? v3 : v4;
        if (v5 < 1) {
            return;
        }
        v6 = v1->f0x30_32;
        v7 = 0;
        v8 = v2;
        do {
            v9 = v1->f0x0_64;
            v10 = v7 & 0x1ffff;
            if (((v9 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v10 << 2)) & v6) != 0)) == 0) {
                v11 = v9 + v10 * v1->f0x8_32;
                v12 = v8 + 1;
                a1->f0x8000_32 = v12;
                *(uint64_u *)((void *)a1 + ((int64_t)v8 << 3)) = v11;
                v8 = v12;
            }
            v13 = v7 + 1;
            v7 = v13;
        } while ((uint32_t)v5 != v7);
    } else {
        v14 = *(ptr_u *)&g_14a9ec940;
        local_203c = 128;
        local_2040 = 0;
        local_2038 = *(uint128_t *)a3;
        v15 = sub_1453e2820(v14, &local_2038, a4, local_2028, 1024, &local_203c, &local_2040, 0);
        v16 = a1->f0x8000_32;
        v17 = 4096 - v16;
        v18 = (int32_t)v15 < v17 ? (uint32_t)v15 : (uint32_t)v17;
        if (v18 >= 1) {
            v19 = (void *)a1 + ((int64_t)v16 << 3);
            v20 = 0;
            for (;;) {
                v21 = v20 << 3;
                *(uint64_u *)(v19 + v21) = sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2088 + v21 + 96) - 1780));
                v22 = v20 + 1;
                if ((uint32_t)v18 != v22) {
                    v20 = v22;
                } else {
                    break;
                }
            }
            a1->f0x8000_32 = v16 + v20 + 1;
        }
    }
    return;
}

void sub_145713c70(void *a1, struct s_145713c70_1 *a2, struct s_143528740_1 *a3)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_145713c70_32 *v6;
    uint8_t v7;

    if ((uint8_t)sub_1404f6220(a2) != 0) {
        v1 = 0x8935;
    } else {
        v1 = 0x8135;
    }
    v2 = v1 | 0x2000;
    *(uint32_u *)a1 = v2;
    if (a3 != NULL) {
        if ((uint8_t)sub_143528740(a2, a3) == 0) {
            v3 = v2;
        } else {
            v4 = v1 | 0x2040;
            *(uint32_u *)a1 = v4;
            v3 = v4;
        }
    } else {
        v3 = v2;
    }
    if (*(uint8_t *)&g_1499f76d0 == 0) {
        v5 = v3 | 0x4000;
        *(uint32_u *)a1 = v5;
        v3 = v5;
    }
    v6 = (struct s_145713c70_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0xfa_8;
        if (v7 <= 6 && ((uint32_t)98 >> ((uint32_t)v7 & 0x1f)) & 1) {
            *(uint32_u *)a1 = v3 | 0x4000000;
        }
    }
    return;
}
