#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140003ab0(uint64_t a1)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;
    struct s_140003ab0_36 *v7;
    uint8_t local_28[16];

    if (a1 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = *(ptr_u *)&g_14aad45b0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)v1 = v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 25))(v2, a1)   != 0) {
        sub_140093420(v2, a1); return;
    }
    v3 = *(uint64_u *)&g_149e1dac0;
    if (v3 <= a1) {
        if (v3 + *(uint64_u *)&g_149e1dac8 > a1) {
            return;
        }
    }
    v4 = *(uint64_u *)&g_149e1dad0;
    if (v4 <= a1) {
        if (v4 + *(uint64_u *)&g_149e1dac8 > a1) {
            return;
        }
    }
    sub_14005a140(local_28);
    v5 = *(ptr_u *)local_28;
    for (;;) {
        if (v5 == NULL) {
            sub_14005a120(local_28);
            __trap("bp");
        }
        v6 = VCALL(v5, 25)(v5, a1);
        v7 = *(ptr_u *)local_28;
        if ((uint8_t)v6 != 0) {
            sub_14005a120(local_28);
            if (v7 == NULL) break;
            sub_140093420(v7, a1);
            return;
        }
        if ((uint64_t)v7 != *(uint64_u *)&local_28[8]) goto continue_140003bba;
        *(uint64_u *)local_28 = 0;
        sub_14005a120(local_28);
        __trap("bp");
    continue_140003bba:
        v5 = (void *)v7->f0x8_64;
        *(ptr_u *)local_28 = v5;
    }
    __trap("bp");
}
