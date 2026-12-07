#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c21c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/peds/peds_1437fe7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143c21c10(struct s_143c21c10_0 *a1)
{
    uint64_t v1, v3;
    struct s_143c21c10_34 *v2, *v4, *v5;
    uint8_t local_20[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = (struct s_143c21c10_34 *)a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(ptr_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 != NULL) {
        v4 = (struct s_143c21c10_34 *)sub_1407ba630(local_20);
        if (v4 != NULL) {
            v5 = (struct s_143c21c10_34 *)sub_14111dc50(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_1437fe7e0(v5);
            }
        }
    }
    return v1 != 0;
}
