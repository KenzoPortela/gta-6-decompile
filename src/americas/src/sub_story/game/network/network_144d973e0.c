#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d973e0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"

void sub_144d973e0(struct class_1465a04e0 *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_144d973e0_32 *v3;
    void *v5;
    uint32_t v6;

    v1 = 124;
    while ((uint32_t)v1 != 123) {
        v2 = a1->f0x490_32;
        if (v2 < 1) {
            v3 = (struct s_144d973e0_32 *)a1->f0x8_64;
            v4 = v3->f0x20_32;
            if (v4 >= (int32_t)v3->f0x24_32) {
                v1 = sub_1406ab7d0(v3);
                if ((uint32_t)v1 == -1) {
                    a1->f0x4bd_8 = 1;
                    break;
                }
            } else {
                v5 = (void *)v3->f0x10_64;
                v3->f0x20_32 = v4 + 1;
                v1 = *(uint8_t *)(v5 + v4);
            }
        } else {
            v6 = v2 - 1;
            v1 = *(uint8_t *)((void *)a1 + v6 + 144);
            a1->f0x490_32 = v6;
        }
    }
    return;
}
