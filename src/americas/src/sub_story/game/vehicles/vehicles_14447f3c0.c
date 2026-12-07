#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14447f3c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/physics/physics_14445c040.h"

int8_t sub_14447f3c0(struct s_14447f3c0_0 *a1)
{
    struct s_14447f3c0_32 *v1, *v4;
    uint32_t v2, v3, v17;
    uint64_t v5, v6;
    void *v7, *v9, *v10, *v12, *v13, *v15, *v16;
    struct s_14447f3c0_35 *v8;
    struct s_14447f3c0_34 *v11;
    struct s_14447f3c0_33 *v14;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = *(ptr_u *)&g_149dd7bb8;
    v2 = *(uint32_u *)&g_149dd7bb4;
    if (v2 != 0) {
        v3 = a1->f0x0_32;
        v4 = (void *)v1 + (uint64_t)v2 * 40;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        while (v1->f0x24_32 != v3) {
            if (v5 == 40) {
                v1 = v4;
                break;
            }
            v1 = (void *)v1 + 40;
            v5 = v5 - 40;
        }
    }
    if ((uint8_t)sub_1413a4ce0(v1) == 0) {
        if (*(uint32_u *)&g_14a943768 >= v1->f0x20_32) {
            local_1a = 0;
            sub_141fba640(v1, &local_1a);
            v6 = *(uint32_u *)&g_149dd7bb4;
            v7 = *(ptr_u *)&g_149dd7bb8;
            v8 = (void *)v1 + 40;
            v9 = v7 + v6 * 40;
            if (v8 != v9) {
                do {
                    v10 = (void *)v8 - 40;
                    sub_140d957a0(v10);
                    sub_14192d780(v10, v8);
                    *(uint64_u *)((void *)v8 - 8) = v8->f0x20_64;
                    v8 = (void *)v8 + 40;
                } while (v8 != v9);
                v6 = *(uint32_u *)&g_149dd7bb4;
                v7 = *(ptr_u *)&g_149dd7bb8;
            }
        } else {
            if ((uint8_t)sub_141c69b70(a1->f0x4_32) == 0) {
                return 0;
            }
            local_19 = 1;
            sub_141fba640(v1, &local_19);
            v6 = *(uint32_u *)&g_149dd7bb4;
            v7 = *(ptr_u *)&g_149dd7bb8;
            v11 = (void *)v1 + 40;
            v12 = v7 + v6 * 40;
            if (v11 != v12) {
                do {
                    v13 = (void *)v11 - 40;
                    sub_140d957a0(v13);
                    sub_14192d780(v13, v11);
                    *(uint64_u *)((void *)v11 - 8) = v11->f0x20_64;
                    v11 = (void *)v11 + 40;
                } while (v11 != v12);
                v6 = *(uint32_u *)&g_149dd7bb4;
                v7 = *(ptr_u *)&g_149dd7bb8;
            }
        }
    } else {
        local_1b = 0;
        sub_141fba640(v1, &local_1b);
        v6 = *(uint32_u *)&g_149dd7bb4;
        v7 = *(ptr_u *)&g_149dd7bb8;
        v14 = (void *)v1 + 40;
        v15 = v7 + v6 * 40;
        if (v14 != v15) {
            do {
                v16 = (void *)v14 - 40;
                sub_140d957a0(v16);
                sub_14192d780(v16, v14);
                *(uint64_u *)((void *)v14 - 8) = v14->f0x20_64;
                v14 = (void *)v14 + 40;
            } while (v14 != v15);
            v6 = *(uint32_u *)&g_149dd7bb4;
            v7 = *(ptr_u *)&g_149dd7bb8;
        }
    }
    v17 = (uint32_t)v6 - 1;
    *(uint32_u *)&g_149dd7bb4 = v17;
    sub_140d95680(v7 + (uint64_t)v17 * 40);
    return 1;
}
