#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd2d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/stats/stats_145b61340.h"

int8_t sub_1410323c0(void *a1, struct s_141032460_2 *a2, void *a3, void *a4)
{
    struct s_143039420_0 *v1;
    uint64_t v2, v3;
    uint8_t local_41[1];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    *(uint8_t *)a4 = 1;
    local_40 = 0;
    if ((uint8_t)sub_141032530(local_28, &local_40, local_41, a2, a3, a4) != 0) {
        v1 = (struct s_143039420_0 *)local_40;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = sub_143039420(v1);
            *(uint32_u *)a1 = v3;
            v2 = (v3 & 0xffffffffffffff00) | 1;
        }
    } else {
        local_30 = 0;
        local_38 = 0;
        v2 = sub_141032460(&local_30, &local_38, a2, a3);
        if ((uint8_t)v2 != 0) {
            *(uint8_t *)a4 = 1;
            *(uint32_u *)a1 = 4;
        }
    }
    return v2;
}

int8_t sub_141032460(void *a1, void *a2, struct s_141032460_2 *a3, void *a4)
{
    struct s_141032510_0 *v1;
    struct s_141032460_32 *v2;
    uint32_t v3;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_141032510_0 *)sub_140c7b450(a3, a4);
    if (v1 == NULL) {
        v2 = (struct s_141032460_32 *)sub_1417b2360(a3->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_145b61340(v2, a4) == 0) {
            return 0;
        }
        v3 = v2->f0xd0_32 & 0x1fc0000;
        if (v3 == 0x1c0000) {
            return 1;
        }
        sub_141a8b6c0(v2, a1, a2);
        if (*(uint64_u *)a1 == 0) {
            return 0;
        }
        if (*(uint64_u *)a2 != 0) {
            return 1;
        }
        return 0;
    }
    sub_141032510(v1, a1, a2);
    return 1;
}

void sub_141032510(struct s_141032510_0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = a1->f0xf8_64;
    *(uint64_u *)a3 = a1->f0x100_64;
    return;
}

int8_t sub_141032530(void *a1, void *a2, void *a3, struct s_144f661b0_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v8, v10;
    void *v2;
    bool v3, v6;
    uint8_t v4, v7;
    struct s_141032530_32 *v5;
    uint32_t v9;

    v1 = a5;
    v2 = (void *)a6;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    *(uint8_t *)a3 = 255;
    v3 = v2 == NULL;
    if (!v3) {
        *(uint8_t *)v2 = 0;
    }
    if (a4 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_141032530_32 *)sub_144f661b0(a4, 1);
        v6 = v5 != NULL;
        if (!v6) {
            v7 = __clobbered_rdx;
            return v6 & v7;
        }
        sub_141778e60(v5, a1, a2);
        *(uint8_t *)a3 = (uint8_t)sub_1412eb2d0(v5->f0x158_64, v5->f0x3a4_32);
        if (v1 != 0) {
            if (sub_1416a4a50(v5) != v1) {
                v8 = sub_1412f15d0(v5->f0x158_64, v5->f0x3a4_32);
                v7 = v8 == v1;
                if (((v8 != v1) | v3) != 0) {
                    return v6 & v7;
                }
                goto L_b12;
            }
        }
        if (v3) {
            v7 = __clobbered_rdx;
            v7 = 1;
            return v6 & v7;
        }
        v7 = __clobbered_rdx;
    L_b12:
        v9 = (int32_t)(v5->f0xd0_32 << 7) >> 25;
        if (v9 != 2) {
            v10 = sub_141690830(v9);
            v7 = 1;
            if ((uint8_t)v10 == 0) {
                return v6 & v7;
            }
        }
        *(uint8_t *)v2 = 1;
        v7 = 1;
        v4 = v6 & v7;
    }
    return v4;
}
