#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452efea0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"

void sub_1452efea0(struct s_1452efea0_0 *a1, uint16_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14501c540_0 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    int32_t v5;
    uint64_t v6, v7;
    uint8_t local_f8[66];
    uint8_t local_78[64];

    *(uint16_u *)&local_f8[64] = a2;
    v1 = *(ptr_u *)(a1->f0x78_64 + 3936);
    v2 = 1;
    do {
        v3 = v2 - 1;
        v4 = *(uint16_u *)(local_f8 + ((uint64_t)v3 << 1) + 64);
        sub_14014fd80(a1, v4);
        v5 = (uint32_t)sub_14501c540(v1, local_78, v4, a3, a4, 0);
        if (v5 < 1) {
            v2 = v3;
            continue;
        }
        v6 = 0;
        do {
            v7 = v6 + 1;
            *(uint16_u *)(local_f8 + ((uint64_t)(uint32_t)(v3 + v6) << 1) + 64) = *(uint16_u *)(local_f8 + (v6 << 1) + 128);
            v6 = v7;
        } while ((uint32_t)v5 != v6);
        v2 = v3 + (uint32_t)v7;
    } while (v2 != 0);
    return;
}
