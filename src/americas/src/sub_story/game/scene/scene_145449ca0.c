#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145449ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145449ca0(void)
{
    struct s_145449ca0_33 *v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4, v6;

    v1 = *(ptr_u *)&g_149e40e48;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)&g_14875f7c0;
    v3 = 0;
    v4 = 0;
    do {
        if (*(uint32_u *)v2 == 0) goto continue_b4;
        if (*(int32_u *)&g_148764e8c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148764e8c);
            if (*(uint32_u *)&g_148764e8c == -1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)&g_148764e88 = 0;
                }
                sub_1455db934(&g_148764e8c);
            }
        }
        v5 = sub_140a01db0((uint32_t)v3);
        v4 = v4 | *(uint32_u *)(v5 == 0 ? (uint64_t)&g_148764e88 : v5 + 8);
    continue_b4:
        v2 = v2 + 4;
        v3 = v3 + 1;
    } while (v3 != 37);
    v6 = (((*(uint32_u *)&g_14875f860 | *(uint32_u *)&g_14875f864) == 0 ? v4 : v4 | 0x20) & 0x72) | (v1->f0x0_32 & 0xffffff8d) | v1->f0x4_32;
    v1->f0x0_32 = v6;
    v1->f0x8_32 = v6;
    return;
}
