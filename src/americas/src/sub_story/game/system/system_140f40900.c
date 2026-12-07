#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f40900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404f6d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f410.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f40900(struct s_140f40900_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_140f40900_33 *v2;
    uint32_t v3, v4;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    v1 = a2 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140f40900_33 *)a1->f0x1eb0_64;
    if (((a3 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = v2->f0xe0_32;
    if (v3 != 0x438acf8c) {
        if (v3 != 0x74d02303 && v3 != 0xe13822eb) {
            return;
        }
    } else if (v2->f0x114_32 != 2) {
        return;
    }
    sub_140c2f410(&local_1c, *(uint32_u *)(v1 + 156));
    if (local_1c != 0x6f0783f5) {
        return;
    }
    v4 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_20 = (uint32_t)1 << (a4 & 0x1f);
    sub_141fdb990(a3, &local_20, v4, 2, 100);
    return;
}
