#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454817e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7ff00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

void *sub_1454817e0(struct s_1454817e0_0 *a1)
{
    void *v1, *v11;
    struct s_1454817e0_32 *v2;
    uint64_t v3, v5, v6, v7, v10;
    struct s_140b7ff00_0 *v4;
    bool v8, v12;
    uint32_t v9;

    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        return v1;
    }
    if ((uint8_t)sub_144fc30b0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1d8_8) == 0 && (a1->f0x1a2_8 & 0x20) == 0) {
        sub_140004b40(&g_14875b688);
        v2 = *(ptr_u *)&g_14875b648;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                v4 = NULL;
                break;
            }
            v5 = (uint64_t)(uint32_t)v3 << 2;
            v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0xffffff) | (v3 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v6);
            v8 = v3 == v7;
            if (v3 == v7) {
                v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v10 = v2->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                v11 = (void *)v2->f0x0_64;
                v4 = v11 + v2->f0x8_32 * (uint32_t)v3;
                v12 = v11 == NULL;
                if (v12 || v2->f0x18_64 == 0) {
                    if (v12) break;
                } else {
                    sub_14004c030(v2, v4);
                }
                sub_140b7ff00(v4, a1);
                break;
            }
            v3 = v8 ? v3 : v7;
        }
        a1->f0xe0_64 = (uint64_t)v4;
        sub_144d9dab0(&g_14875b688);
        v1 = (void *)a1->f0xe0_64;
    } else {
        v1 = NULL;
    }
    return v1;
}
