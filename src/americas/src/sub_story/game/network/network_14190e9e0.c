#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190e9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/scene/scene_1408a6810.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/task/ai_140fd98a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_14190e9e0(struct s_14190e9e0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v7, v9;
    struct s_14190e9e0_32 *v3;
    struct s_14190ead0_0 *v4;
    void *v5;
    struct s_14190e9e0_33 *v6;
    struct s_1403f1df0_0 *v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14190e9e0_32 *)sub_14526e340(local_30);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14190ead0_0 *)sub_144ef6280(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)sub_144e3bfa0(v3);
    v6 = (struct s_14190e9e0_33 *)sub_144e8f430(v5, *(uint32_u *)&g_14aae383c);
    if (v6 == NULL) {
        return;
    }
    if (VCALL(&v6->f0x8_64, 7)((void *)v6 + 8)   == 0) {
        return;
    }
    v7 = VCALL(&v6->f0x8_64, 7)((void *)v6 + 8);
    if (v7 == sub_140a54d90()) {
        v8 = (struct s_1403f1df0_0 *)sub_14190ead0(v4);
        if (v8 != NULL) {
            sub_1403f1df0(v8, 1, a2 > -1 ? (uint32_t)(uint16_t)a2 : 5000, 0);
            v9 = sub_144e591d0(v3->f0x9c_32);
            if (v9 != 0) {
                sub_1403f1db0(v9); return;
            }
        }
    }
    return;
}

void *sub_14190ead0(struct s_14190ead0_0 *a1)
{
    void *v1, *v10;
    struct s_14190ead0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x228_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = *(ptr_u *)&g_149273f20;
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                *(uint64_u *)v1 = 0x420c0000420c0000;
                *(uint32_u *)(v1 + 8) = 0x42c80000;
                *(uint8_t *)(v1 + 16) = 0;
                *(uint8_t *)(v1 + 17) = 0;
                *(uint16_u *)(v1 + 18) = 5000;
                *(uint16_u *)(v1 + 20) = 1000;
                a1->f0x228_64 = (uint64_t)v1;
                return v1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return NULL;
}
