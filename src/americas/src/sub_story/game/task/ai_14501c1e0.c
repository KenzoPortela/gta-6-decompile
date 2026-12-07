#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c300.h"
#include "americas/src/sub_story/game/task/ai_14501c400.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_14501c1e0(void *a1, uint16_t a2, struct s_14501c1e0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v8;
    void *v3, *v4;
    uint16_t v6;
    struct s_14501c300_1 *v7;
    uint8_t v9;

    v1 = a5;
    v2 = a4;
    v3 = a1 + (uint64_t)(*(uint16_u *)(a3->f0x10_64 + v2 * 12 + 4) - (uint32_t)a2) * 24;
    v4 = v3 + 12;
    if (*(uint32_u *)v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(uint16_u *)(*(uint64_u *)(v3 + 16) + (v5 << 1));
        v7 = (struct s_14501c300_1 *)sub_14501c2d0(a3, v6, a4);
        v8 = sub_14501c400(a3, v7, v6, a4, v1);
        v9 = (uint8_t)sub_14501c300(a3, v7, v6, a4, v1);
        if (((uint8_t)v8 & v9) != 0) goto continue_b3;
        if ((uint8_t)v8 != 0) {
            sub_14501cc60(a3, v7, v6, v2);
        } else if (v9 != 0) {
            sub_14014fe30(a3, v6, a4, v1);
        }
    continue_b3:
        v5 = v5 + 1;
    } while (v5 < *(uint32_u *)v4);
    return;
}
