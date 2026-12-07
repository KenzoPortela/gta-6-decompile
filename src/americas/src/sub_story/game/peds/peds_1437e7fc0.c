#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/task/ai_1452fbec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437e7fc0(struct s_1437e7fc0_0 *a1, struct s_1452fbec0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_14300cfb0_0 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_14156cc80_0 *v4;
    void *v7;
    uint32_t local_3c;

    v1 = (struct s_14300cfb0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a4 != 0) {
            v2 = (uint64_t)a4 << 2;
            v3 = 0;
            do {
                v4 = *(ptr_u *)sub_14300cfb0(v1, *(uint32_u *)(a3 + v3));
                if (v4 != NULL) {
                    v5 = sub_14156cc80(v4);
                    v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 16;
                    *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)v5 & 0x3f));
                }
                v3 = v3 + 4;
            } while (v2 != v3);
        }
    }
    v7 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_3c = *(uint32_u *)v7;
    sub_1452fbec0(a1, a2, &local_3c);
    return;
}

void sub_1437e8080(struct s_1437e7fc0_0 *a1, struct s_1452fbec0_1 *a2, struct s_1437e8080_2 *a3)
{
    uint32_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 2;
    sub_1437e7fc0(a1, a2, a3->f0x0_64, a3->f0x8_32, &local_1c);
    return;
}
