#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad72b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc300.h"
#include "americas/src/sub_story/game/script/script_1418517d0.h"
#include "americas/src/sub_story/game/network/network_141a61c00.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fc6d00.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ceebc0.h"

int32_t sub_145ad72b0(struct s_145ad72b0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v5, v8, v9, v11, v12, v13;
    struct s_145ad72b0_32 *v3;
    uint32_t v4, v6;
    struct s_145ad72b0_33 *v7;
    void *v10;
    uint64_t local_60;
    uint8_t local_58[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_145ad72b0_32 *)sub_140d35050(local_58);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) != 0) {
        v5 = sub_145049640(v4);
    } else {
        v5 = sub_141a61c00(*(uint64_u *)&g_14ab56e30, v3);
    }
    if (v5 == 0 || *(uint64_u *)a4 == 0) {
        return 0;
    }
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_1403dd990(local_58, &g_14a020cb0, v3, a2);
    v6 = *(uint32_u *)&g_14a020ce0;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a020cd8 + ((uint64_t)(a3 % v6) << 3));
    if (v7 == NULL) {
        return 0;
    }
    while (v7->f0x0_32 != a3) {
        v7 = (struct s_145ad72b0_33 *)v7->f0x30_64;
        if (v7 == NULL) {
            return 0;
        }
    }
    v8 = *(uint64_u *)a4;
    v9 = *(uint64_u *)&g_14abce178;
    v10 = (void *)v7 + 8;
    local_60 = v8;
    if (v9 <= v8 && v9 + 0x1fffff >= v8) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&local_60 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&local_60 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
        }
    }
    v13 = sub_145ad7410(v10, local_58, &local_60);
    return v13;
}

int32_t sub_145ad7410(struct s_145ad7410_0 *a1, struct s_145ad7410_1 *a2, void *a3)
{
    struct s_1412cc300_0 *v1, *v11;
    struct s_145105650_0 *v2;
    void *v3;
    uint64_t v4, v6, v8, v9, v10, v13, v14;
    struct s_145ad7540_0 *v5;
    struct s_145ad7540_1 *v7;
    uint32_t v12;
    uint8_t local_29;
    uint64_t local_28;

    if (a2->f0x0_64 == 0 || a2->f0x18_64 == 0) {
        return 0;
    }
    v1 = (struct s_1412cc300_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145105650_0 *)sub_1451053d0(v1);
    v3 = (void *)a2->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)*(uint64_u *)v3;
    }
    v5 = (struct s_145ad7540_0 *)sub_145105650(v2, a1, v4);
    local_29 = 0;
    v6 = *(uint64_u *)&g_14abce178;
    v7 = *(ptr_u *)a3;
    local_28 = (uint64_t)v7;
    if (v6 <= (uint64_t)v7 && v6 + 0x1fffff >= (uint64_t)v7) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_28 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_28 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v7 = (struct s_145ad7540_1 *)local_28;
        }
    }
    v10 = sub_145ad7540(v5, v7, &local_29);
    v11 = (struct s_1412cc300_0 *)a2->f0x20_64;
    v12 = v10;
    v13 = sub_145105480(a2);
    if (v13 != 0) {
        v14 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v13 + 16) + 4);
    } else {
        v14 = 0;
    }
    sub_145105450(v11, a1->f0x24_32, v14);
    if (local_29 == 1) {
        if (a1->f0x10_8 == 1) {
            sub_1412cc300(a2->f0x20_64);
        }
        sub_1451053e0(a2->f0x20_64);
    }
    return v12;
}

int32_t sub_145ad7540(struct s_145ad7540_0 *a1, struct s_145ad7540_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_4;

    v1 = a1->f0x4_32;
    if ((v1 & 0xf) != 2) {
        v2 = (int32_t)(v1 << 28) >> 28;
        if (v2 != 4) {
            if (v2 != 3) {
                if (v2 == 1 && a2->f0x0_64 == (uint64_t)&g_14abc45b8) {
                    return sub_141fc6d00(a1, (void *)a2 + 8, a3);
                }
            } else if (a2->f0x0_64 == (uint64_t)&g_14abc4288) {
                return sub_145ceebc0(a1, (void *)a2 + 8, a3);
            }
        } else if (a2->f0x0_64 == (uint64_t)&g_14abc4288) {
            local_4 = a2->f0x8_32;
            v3 = sub_142b796d0(a1, &local_4, a3);
            return v3;
        }
    } else if (a2->f0x0_64 == (uint64_t)&g_14abc44a8) {
        return sub_145ad75e0(a1, (void *)a2 + 8, a3);
    }
    return 0;
}

int8_t sub_145ad75e0(struct s_145ad75e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;
    float v6, v7;

    v1 = a1->f0x4_32;
    if (((uint8_t)v1 & 0xf) == 0) {
        v2 = v1 | 2;
        a1->f0x4_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v3 & 0xf;
    if (v4 == 2) {
        v5 = a1->f0x8_8;
        if ((v5 & 2) == 0) {
            a1->f0x8_8 = v5 & 0xfc;
            v6 = *(float_u *)a2;
            v7 = a1->f0x0_f32;
            *(uint8_t *)a3 = f32_lessgreater(v7, v6) | f32_unordered(v7, v6);
            sub_144edcae0(a1, v6);
            return 1;
        }
    }
    return 0;
}
