#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb2f90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_141cb2f90(void *a1, uint32_t a2)
{
    void *v1, *v11;
    struct s_141cb2f90_32 *v2;
    struct s_141cb2f90_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141cb2f90_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae388c);
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14999e840;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v2 = v11 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                *(uint64_u *)&v2->f0x8_32 = 0;
                *(ptr_u *)v2 = (void *)&g_14659d770;
                goto L_b8;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b8:
    sub_145290d80(sub_144e3bfa0(a1), v2);
    v2->f0x8_32 = a2;
    return;
}
