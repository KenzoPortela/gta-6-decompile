#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f3f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct s_1413b00a0_0 *sub_141393340(uint64_t a1, struct s_141393340_1 *a2, struct s_141393340_2 *a3)
{
    struct s_1413b00a0_0 *v1;
    struct s_1450caf90_0 *v2, *v7;
    struct s_1450caf90_0 *v3, *v6;
    struct s_1450caf90_0 *v4, *v5;
    uint8_t local_70[12];
    uint16_t local_60;
    uint8_t local_58[18];
    uint8_t local_40[24];

    v1 = (struct s_1413b00a0_0 *)sub_141393460();
    if (v1 != NULL) {
        v2 = (struct s_1450caf90_0 *)a3->f0x8_64;
        *(ptr_u *)local_58 = v2;
        if (v2 != NULL) {
            local_60 = (uint16_t)sub_1450caf90(v2, local_58);
        }
        *(uint64_u *)&local_58[8] = a3->f0x10_64;
        v3 = (struct s_1450caf90_0 *)a3->f0x20_64;
        *(ptr_u *)local_40 = v3;
        if (v3 != NULL) {
            *(uint16_u *)&local_58[16] = (uint16_t)sub_1450caf90(v3, local_40);
        }
        *(uint128_u *)&local_40[8] = *(uint128_u *)(((char *)((void *)a3)) + 40);
        v4 = (struct s_1450caf90_0 *)a2->f0x0_64;
        *(ptr_u *)local_70 = v4;
        if (v4 != NULL) {
            sub_1450caf90(v4, local_70);
        }
        *(uint32_u *)&local_70[8] = a2->f0x8_32;
        sub_1413b00a0(v1, a1, ((struct s_14012fcd0_2 *)(local_70)), ((struct s_141393340_2 *)(&local_60)));
    }
    v5 = (struct s_1450caf90_0 *)a2->f0x0_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, a2);
    }
    a2->f0x0_64 = 0;
    v6 = (struct s_1450caf90_0 *)a3->f0x20_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a3->f0x18_16);
    }
    a3->f0x20_64 = 0;
    v7 = (struct s_1450caf90_0 *)a3->f0x8_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, a3->f0x0_16);
    }
    a3->f0x8_64 = 0;
    return v1;
}

void *sub_141393460(void)
{
    struct s_141393460_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = ((char *)(v10)) + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
            }
            ((struct class_1461f6560 *)((struct class_1461f6560 *)v3))->ctor();
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}
