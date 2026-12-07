#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9cea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/task/ai_14201ee30.h"
#include "americas/src/sub_story/game/task/ai_142672fb0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142d9cea0(struct s_142d9cea0_0 *a1, uint32_t a2, struct s_142d9cea0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    struct s_142d9cea0_32 *v6;
    struct s_142d9cea0_33 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[9];
    uint8_t local_a8[40];
    uint8_t local_80[41];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = (void *)a1->f0x20_64;
    v4 = (uint64_t)v1 << 3;
    local_e8 = (uint64_t)a3 + 48;
    local_e0 = v2 & 0xfffffffffffffff0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if ((v6->f0xfc_8 & 1) == 0) goto continue_b14;
        if ((v6->f0x28_64 | v6->f0x20_64) != 0) goto continue_b14;
        if (a2 != 0) {
            sub_1403696c0(v6, local_d8);
            if (*(uint32_u *)local_d8 != a2) goto continue_b14;
        }
        sub_14201ee30(local_d8, local_e0);
        *(uint8_t *)&local_d8[8] = *(uint8_t *)&local_d8[8] | 2;
        if (a3 != NULL) {
            *(uint64_u *)&local_a8[32] = a3->f0x20_64;
            *(v256_u *)local_a8 = *(v256_u *)a3;
            if ((void *)local_a8 != a3) {
                sub_141801c90(local_80, a3->f0x28_64);
            }
            v7 = (struct s_142d9cea0_33 *)local_e8;
            *(uint8_t *)&local_80[40] = v7->f0x20_8;
            *(v256_u *)&local_80[8] = *(v256_u *)v7;
        }
        sub_1433ec9e0(v6, local_d8);
        v8 = *(ptr_u *)local_80;
        if (v8 != NULL) {
            sub_1450cb0e0(v8, local_80);
        }
        *(uint64_u *)local_80 = 0;
        v9 = *(ptr_u *)local_d8;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, local_d8);
        }
    continue_b14:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}
