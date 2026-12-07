#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc35d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bc35d0(struct s_14112c880_0 *a1)
{
    uint32_t local_c;

    if (a1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_c = 1;
    sub_145bc3640(a1, &local_c);
    return;
}

void sub_145bc3640(struct s_14112c880_0 *a1, void *a2)
{
    uint32_t v1, v5, v6;
    struct s_145bc3640_32 *v2;
    uint64_t v3, v4;
    struct s_145bc3640_33 *v7;
    uint8_t local_e8[40];
    uint8_t local_c0[8];

    *(uint64_u *)local_c0 = 32;
    sub_14112c880(a1, local_c0);
    v1 = *(uint32_u *)&local_c0[4];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e8908;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(local_e8 + v4 + 48);
        v6 = *(uint32_u *)a2;
        if (v6 != 0) {
            v7 = (struct s_145bc3640_33 *)sub_14112c830(v2->f0x500_64, v2->f0x508_16, v5);
            if (v7 != NULL && (v7->f0x10_32 & v6) != 0) goto continue_b5;
        }
        sub_141bee840(a1, v5);
    continue_b5:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}
