#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144ffe960(struct s_144ffe960_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    if ((a1->f0x5d_8 & 1) == 0) {
        v4 = 0;
    } else if ((uint8_t)sub_144ffea40(a1->f0x54_32) == 0) {
        v4 = 0;
    } else {
        sub_140a9ae40(a1->f0x8_64 & 0xfffffffffffffff0, 0, 0, 0);
        a1->f0x5d_8 = a1->f0x5d_8 & 0xfe;
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v4;
}
