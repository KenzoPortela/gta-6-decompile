#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b85350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14587e400.h"

void sub_141b85350(struct s_141b85350_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 < (uint32_t)a2) {
        sub_14587f3d0(a1, (uint32_t)a2);
        v2 = a1->f0x4_32;
        a2 = (uint32_t)a2;
    } else {
        v2 = v1;
    }
    if (v2 == (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 2;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = (void *)(a1->f0x8_64 + v3);
    v6 = ((uint64_t)(uint32_t)a2 << 2) - v3;
    do {
        if (v5 == NULL) goto continue_b8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a2 = (uint32_t)a2;
        }
        if (*(uint64_u *)v4 == 0) {
            *(uint32_u *)v5 = 0;
        }
    continue_b8:
        v5 = v5 + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    a1->f0x4_32 = a2;
    return;
}
