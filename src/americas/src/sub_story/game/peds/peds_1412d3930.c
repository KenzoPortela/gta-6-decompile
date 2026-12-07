#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d3930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_1420a4b30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_1412d3930(struct s_1412d3930_0 *a1, void *a2, uint8_t a3)
{
    struct s_1412d3930_32 *v1;
    struct s_1412d3930_33 *v2;
    uint16_t v3, v4;

    v1 = (struct s_1412d3930_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_1412d3930_33 *)sub_1420a4b30(*(uint64_u *)&g_14ab56e30, a1);
        if (v2 == NULL) {
            if (a2 != NULL) {
                VCALL(a2, 0)(a2, 1); return;
            }
        } else {
            sub_1412d39c0(v2, a2, a3);
            v3 = atomic_or16((uint64_t)&v2->f0x14_16, 2);
        }
    } else {
        sub_1412d39c0(v1, a2, a3);
        v4 = atomic_or16((uint64_t)&v1->f0x14_16, 2);
    }
    return;
}

void sub_1412d39c0(struct s_140871cb0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1412d39c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_1490996a0;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1408718a0(v10, a2);
            *(uint8_t *)(v10 + 8) = a3;
            sub_140871cb0(a1, v10); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
