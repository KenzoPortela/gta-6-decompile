#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501c400.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c520.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_14501c400(struct s_14501c400_0 *a1, struct s_14501c400_1 *a2, int16_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v9, v10;
    uint8_t v2, v4, v5, v6, v7, v8;
    struct s_14501c400_33 *v3;
    uint16_t v11;
    uint8_t local_b8[48];
    uint8_t local_88[72];

    v1 = a5;
    sub_14501c6b0(a1, a2, (uint16_t)a3, a4, v1);
    v2 = a2->f0x1_8;
    if ((v2 & 0x20) == 0) {
        v3 = (struct s_14501c400_33 *)sub_14501c540(*(uint64_u *)(a1->f0x78_64 + 3936), local_88, (uint16_t)a3, 0, 32, 0);
        if ((uint32_t)(uint64_t)v3 == 0) {
            v4 = v2;
            v5 = v4 | 8;
            v6 = 1;
            a2->f0x1_8 = v5;
            return v6;
        }
        v7 = v2 | 0x40;
        a2->f0x1_8 = v7;
        if ((int32_t)(uint64_t)v3 < 1) {
            v8 = v7;
            v4 = v8 & 0xbf;
            v5 = v4 | 8;
            v6 = 1;
            a2->f0x1_8 = v5;
            return v6;
        }
        v9 = (uint32_t)(uint64_t)v3;
        v10 = 0;
        do {
            v11 = *(uint16_u *)(local_b8 + (v10 << 1) + 48);
            v3 = (struct s_14501c400_33 *)sub_14501c520(*(uint64_u *)(a1->f0x78_64 + 104), v11, (*(uint32_u *)(a1->f0x10_64 + (uint64_t)a4 * 12) >> 17) & 0x1f);
            if ((uint8_t)(uint64_t)v3 == 0) goto continue_b11;
            v3 = (struct s_14501c400_33 *)sub_14501c2d0(a1, v11, a4);
            if ((v3->f0x1_8 & 0x40) != 0) goto continue_b11;
            v3 = (struct s_14501c400_33 *)sub_144ecafc0(a1, v3, v11, a4, v1);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v5 = a2->f0x1_8 & 0xbf;
                v6 = 0;
                a2->f0x1_8 = v5;
                return v6;
            }
        continue_b11:
            v10 = v10 + 1;
        } while (v9 != v10);
        v8 = a2->f0x1_8;
        v4 = v8 & 0xbf;
        v5 = v4 | 8;
        v6 = 1;
        a2->f0x1_8 = v5;
        return v6;
    }
    return 0;
}
