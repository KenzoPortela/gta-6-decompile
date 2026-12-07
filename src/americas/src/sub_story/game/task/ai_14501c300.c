#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501c300.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_14501c300(struct s_14501c300_0 *a1, struct s_14501c300_1 *a2, int16_t a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1, v3, v5, v6, v7, v8;
    uint64_t v2, v9, v10;
    struct s_14501c300_33 *v4;
    uint16_t v11;
    uint8_t local_a8[48];
    uint8_t local_78[64];

    if ((a2->f0x1_8 & 4) != 0) {
        v1 = 1;
    } else {
        v2 = a5;
        sub_14501c6b0(a1, a2, (uint16_t)a3, a4, v2);
        v3 = a2->f0x1_8;
        if ((v3 & 0x10) == 0) {
            v4 = (struct s_14501c300_33 *)sub_14501c540(*(uint64_u *)(a1->f0x78_64 + 3936), local_78, (uint16_t)a3, 32, 0, 0);
            if ((uint32_t)(uint64_t)v4 == 0) {
                v5 = v3;
                v6 = v5 | 4;
                v1 = 1;
                a2->f0x1_8 = v6;
                return v1;
            }
            v7 = v3 | 0x40;
            a2->f0x1_8 = v7;
            if ((int32_t)(uint64_t)v4 < 1) {
                v8 = v7;
                v5 = v8 & 0xbf;
                v6 = v5 | 4;
                v1 = 1;
                a2->f0x1_8 = v6;
                return v1;
            }
            v9 = (uint32_t)(uint64_t)v4;
            v10 = 0;
            do {
                v11 = *(uint16_u *)(local_a8 + (v10 << 1) + 48);
                v4 = (struct s_14501c300_33 *)sub_14501c2d0(a1, v11, a4);
                if ((v4->f0x1_8 & 0x40) != 0) goto continue_b11;
                v4 = (struct s_14501c300_33 *)sub_14501c300(a1, v4, v11, a4, v2);
                if ((uint8_t)(uint64_t)v4 == 0) {
                    v6 = (a2->f0x1_8 & 0xaf) | 0x10;
                    v1 = 0;
                    a2->f0x1_8 = v6;
                    return v1;
                }
            continue_b11:
                v10 = v10 + 1;
            } while (v9 != v10);
            v8 = a2->f0x1_8;
            v5 = v8 & 0xbf;
            v6 = v5 | 4;
            v1 = 1;
            a2->f0x1_8 = v6;
            return v1;
        }
        v1 = 0;
    }
    return v1;
}
