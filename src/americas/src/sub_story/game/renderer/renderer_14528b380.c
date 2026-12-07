#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c400.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_14528b380(struct s_14528b380_0 *a1, struct s_14528b380_1 *a2, int16_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v7, v9;
    uint32_t v2;
    uint8_t v4;
    uint16_t v6;
    struct s_14528b380_33 *v8;
    uint8_t local_c8[64];
    uint8_t local_88[72];

    v1 = sub_14501c540(*(uint64_u *)(a1->f0x78_64 + 3936), local_88, (uint16_t)a3, 4, 0, 0);
    a2->f0x1_8 = a2->f0x1_8 | 0x40;
    v2 = v1;
    do {
        if ((int32_t)v2 < 1) break;
        *(ptr_u *)&local_c8[56] = a2;
        v3 = (uint64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = (uint64_t)local_c8 + (v3 << 1) + 60;
            v6 = *(uint16_u *)v5;
            v7 = a4;
            v8 = (struct s_14528b380_33 *)sub_14501c2d0(a1, v6, a4);
            if ((v8->f0x1_8 & 0x40) == 0) {
                v9 = a5;
                if ((uint8_t)sub_14501c400(a1, v8, v6, a4, v9) == 0) goto continue_b7;
                sub_14501cc60(a1, v8, v6, v7);
                sub_14528b380(a1, v8, v6, v7, v9);
                v4 = 1;
            }
            *(uint16_u *)v5 = *(uint16_u *)(local_c8 + ((int64_t)(int32_t)v2 << 1) + 62);
            v2 = v2 - 1;
        continue_b7:
            v3 = v3 - 1;
        } while (v3 > 1);
        a2 = *(ptr_u *)&local_c8[56];
    } while ((v4 & 1) != 0);
    a2->f0x1_8 = a2->f0x1_8 & 0xbf;
    return;
}
