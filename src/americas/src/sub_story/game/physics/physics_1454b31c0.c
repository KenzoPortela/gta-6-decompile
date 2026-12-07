#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454b31c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_140ca0050.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_1454b31c0(struct s_1454b31c0_0 *a1, struct s_1454b31c0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v8, v9;
    struct s_140004b40_0 *v3;
    uint8_t v4, v5;
    struct s_1454b31c0_33 *v6;
    struct s_1454b31c0_32 *v7;
    uint8_t local_78[64];

    v1 = a5;
    v2 = *(uint64_u *)(a2->f0x0_64 + 1064);
    if (v2 != (uint64_t)sub_1450bb750) {
        v3 = (struct s_140004b40_0 *)((fn_t)v2)(a2);
    } else {
        v3 = (struct s_140004b40_0 *)sub_1450bb750(a2);
    }
    *(uint8_t *)&local_78[16] = 0;
    *(ptr_u *)&local_78[24] = a1;
    *(ptr_u *)&local_78[32] = a4;
    *(uint64_u *)&local_78[40] = v1;
    *(ptr_u *)&local_78[48] = a1;
    *(uint32_u *)&local_78[8] = 0;
    v4 = a1->f0x8b_8;
    *(uint32_u *)&local_78[12] = v4;
    if (v4 == 0) {
        do {
            a1 = (struct s_1454b31c0_0 *)a1->f0x20_64;
            if (a1 == NULL) {
                *(uint32_u *)&local_78[8] = v4;
                *(uint64_u *)&local_78[48] = 0;
                goto L_1454b3256;
            }
            v5 = a1->f0x8b_8;
        } while (v5 == 0);
        v6 = (struct s_1454b31c0_33 *)sub_145165400();
        *(uint64_u *)&local_78[56] = a1->f0x70_16 * v6->f0x14_32 + v6->f0x8_64;
        *(uint32_u *)&local_78[12] = v5;
        *(ptr_u *)&local_78[48] = a1;
    } else {
        v7 = (struct s_1454b31c0_32 *)sub_145165400();
        *(uint64_u *)&local_78[56] = a1->f0x70_16 * v7->f0x14_32 + v7->f0x8_64;
    }
L_1454b3256:
    if (v3 == NULL) {
        *(uint32_u *)local_78 = a3;
        *(uint32_u *)&local_78[4] = 1 - a3;
        v8 = *(uint64_u *)(a2->f0x0_64 + 576);
        if (v8 != (uint64_t)sub_140ca0050) {
            ((fn_t)v8)(a2, local_78);
        } else {
            sub_140ca0050(a2, local_78);
        }
    } else {
        sub_140004b40(v3);
        *(uint32_u *)local_78 = a3;
        *(uint32_u *)&local_78[4] = 1 - a3;
        v9 = *(uint64_u *)(a2->f0x0_64 + 576);
        if (v9 != (uint64_t)sub_140ca0050) {
            ((fn_t)v9)(a2, local_78);
        } else {
            sub_140ca0050(a2, local_78);
        }
        sub_144d9dab0(v3);
    }
    return;
}
