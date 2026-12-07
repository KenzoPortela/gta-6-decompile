#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c1ed70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

uint64_t sub_145c1ed70(struct s_145c1ed70_0 *a1, struct s_140fc3930_1 *a2)
{
    uint64_t v1;
    struct s_145c1ed70_33 *v2;
    struct s_145c1ed70_34 *v3;
    uint8_t local_458[16];
    uint8_t local_448[32];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = sub_145311e80(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_145c1eeb0(a1);
    sub_1452a2590(local_428);
    *(uint32_u *)&local_428[144] = 0xd4a7a4c9;
    sub_140fc3930(local_428, a2);
    sub_14048acc0(local_288, 0, 93, local_428, 1);
    sub_1452a2530(a1->f0x150_64, (void *)a1 + 352, local_288, 1);
    v2 = (struct s_145c1ed70_33 *)sub_14073f770(a1->f0x18_64);
    if (v2 != NULL && v2->f0x7a_8 == 1) {
        v3 = (struct s_145c1ed70_34 *)sub_145226dc0(*(uint32_u *)(a1->f0x150_64 + 156));
        if (v3 != NULL) {
            *(uint32_u *)&local_428[144] = 0xea00a5da;
            if ((uint32_t)sub_1439a6a70(v3->f0x680_32) <= 4) {
                *(ptr_u *)local_448 = local_458;
                *(ptr_u *)&local_448[8] = (void *)sub_1436228e0;
                *(ptr_u *)local_458 = local_428;
                *(ptr_u *)&local_448[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_458[8] = a1;
                *(ptr_u *)&local_448[24] = (void *)sub_140004380;
                sub_14399c030(v3, local_448);
            }
        }
    }
    sub_1452a2430(local_100);
    v1 = sub_1452a2430(local_2a0);
    return v1;
}

void sub_145c1eeb0(struct s_145c1eeb0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2, *v9;
    uint64_t v3;
    struct s_145c1eeb0_33 *v6;

    sub_14541a710(*(uint32_u *)(a1->f0x150_64 + 156), (void *)a1 + 352, 0);
    if (sub_145226dc0(*(uint32_u *)(a1->f0x150_64 + 156)) == 0) {
        a1->f0x168_32 = 0;
        return;
    }
    v1 = a1->f0x168_32;
    if (v1 == 0) {
        a1->f0x168_32 = 0;
        return;
    }
    v2 = (void *)a1 + 364;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(v2 + 4);
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b9;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_14541a710(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156), v2, 0);
            v4 = a1->f0x168_32;
        }
    continue_b9:
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    a1->f0x168_32 = 0;
    return;
}
