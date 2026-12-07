#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_1411da5c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1402bbd90(struct s_1402bbd90_0 *a1)
{
    struct s_1402bbd90_32 *v1;
    struct s_1402bbd90_33 *v2;
    uint32_t v3;
    struct s_1402bbd90_34 *v4;
    struct s_144fb8950_0 *v5;
    uint8_t v6;
    struct s_1400b25e0_0 *v7;

    if (a1->f0x42e8_8 != 1) {
        return;
    }
    a1->f0x42e8_8 = 0;
    v1 = (struct s_1402bbd90_32 *)a1->f0x180_64;
    if (v1 != NULL && v1->f0x118_8 == 1) {
        *(v256_u *)((void *)a1 + 3712) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 3680) = v256(0, 0, 0, 0);
    }
    a1->f0x25e4_32 = 5;
    sub_1402bbf70(a1);
    v2 = (struct s_1402bbd90_33 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_1402bbd90_34 *)sub_144d9f7c0(v3);
        if (v4 != NULL) {
            v5 = (struct s_144fb8950_0 *)sub_144fab120(v3);
            if (v5 != NULL) {
                v6 = (uint8_t)sub_144fb8930(v5);
            } else {
                v6 = 0;
            }
            if ((uint8_t)sub_140aef940(v3) == 0) {
                if ((v6 | (uint8_t)sub_144ead890(a1->f0x0_64)) == 0 && v4->f0x14_32 - 3 < 2) {
                    if ((uint8_t)sub_14077bc60(v4, 0) != 0) {
                        sub_1409c49d0(v4, 0, 0);
                    }
                }
            }
            sub_14004ceb0(v4);
            sub_14004dc80(v4);
            sub_14004f4c0(v4);
            v7 = (struct s_1400b25e0_0 *)sub_1452c44c0(a1->f0x0_64);
            if (v7 != NULL) {
                sub_1402bbf80((void *)v4 + 440, v7, 1);
            }
        }
    }
    a1->f0xab0_64 = 0;
    sub_1402bc050(a1);
    sub_1402bbf50((void *)a1 + 0x4368);
    sub_1409981c0(a1, 0);
    a1->f0x434c_8 = 0;
    a1->f0x4350_32 = 0;
    sub_14087c370((void *)a1 + 0x3004);
    a1->f0x42b0_32 = 0;
    sub_140997eb0(a1);
    sub_140997fe0(a1);
    sub_1402bbf60(a1);
    a1->f0x42eb_8 = 0;
    a1->f0x440d_8 = 0;
    sub_1409c48a0(a1); return;
}

void sub_1402bbf50(struct s_1411da5c0_0 *a1)
{
    sub_1411da5c0(a1, 1); return;
}

void sub_1402bbf60(struct s_1402bbf60_0 *a1)
{
    a1->f0x42b5_8 = 0;
    return;
}

void sub_1402bbf70(struct s_1402bbf70_0 *a1)
{
    a1->f0x430c_64 = 0;
    return;
}

void sub_1402bbf80(struct s_1402bbf80_0 *a1, struct s_1400b25e0_0 *a2, uint8_t a3)
{
    if (a3 == 0) {
        if ((a1->f0x1_8 & 2) != 0) {
            return;
        }
        if (a1->f0x8_32 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_1401ff310(a2, 0x7603e029) != 0) {
        sub_1400b25e0(a2, 0x7603e029);
    }
    if ((uint8_t)sub_14044d3a0(a2, 0x5358aee0) != 0) {
        sub_1402191e0(a2, 0x5358aee0);
    }
    sub_1402191e0(a2, 0x27d8b73e);
    sub_1402191e0(a2, 0x51f06b7);
    a1->f0x0_32 = a1->f0x0_32 & 0xffc0fb7f;
    *(uint128_u *)((void *)a1 + 20) = 0;
    a1->f0x24_32 = 0x3f800000;
    a1->f0x30_32 = 0;
    a1->f0x4_32 = 0;
    if (a1->f0x1fc_32 == 1) {
        sub_140d83a90((void *)a1 + 488);
        a1->f0x1e4_32 = 0;
    }
    return;
}

void sub_1402bc050(struct s_1402bc050_0 *a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;
    uint32_t local_34;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
        sub_1404b8950(v2, 0x739c90e9, &g_1465c48d8, 0x8000);
        sub_1404b8950(v2, 0x7a354bc0, &g_1465c48d8, 0x8000);
        local_34 = 0;
        sub_1404b8950(v2, 0x6e2a4a53, &local_34, 0x8000);
        sub_1404b8950(v2, 0xbe145210, &g_1465c48d8, 0x8000);
        local_34 = 0;
        sub_1404b8950(v2, 0x5e84e55, &local_34, 0x8000);
        local_34 = 0;
        sub_1404b8950(v2, 0x870e2794, &local_34, 0x8000);
        local_34 = 0;
        sub_1404b8950(v2, 0xeef41498, &local_34, 0x8000);
        sub_1400b25e0(v2, 0x99555959);
        sub_1400b25e0(v2, 0x179dc4f9);
    }
    a1->f0x4394_64 = 0;
    return;
}
