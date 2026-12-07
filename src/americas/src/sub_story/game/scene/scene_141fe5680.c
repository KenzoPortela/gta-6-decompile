#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe5680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fe5680(void *a1, struct s_141fe5680_1 *a2, struct s_141fe5680_2 *a3)
{
    uint64_t v1, v3;
    struct s_141fe5680_35 *v2;
    void *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = __clobbered_rcx;
    } else {
        v1 = (uint64_t)a1;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a1 = 0;
    }
    v2 = (struct s_141fe5680_35 *)a2->f0x30_64;
    if (v2 != NULL) {
        v1 = v2->f0x28_64;
        if (v1 != a3->f0x18_64) {
            *(uint8_t *)a1 = *(uint8_t *)a1 | 0x10;
        } else {
            v1 = a3->f0x10_64;
            if (v2->f0x20_64 != v1) {
                *(uint8_t *)a1 = *(uint8_t *)a1 | 0x10;
            }
        }
    }
    if (a2->f0x40_32 != a3->f0x3c_32) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 8;
    }
    if (a3->f0x20_64 != a2->f0x18_64) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 1;
    }
    v3 = sub_144da4370((v1 & 0xffffffffffffff00) | a2->f0x44_8);
    if ((uint8_t)v3 != (a3->f0x45_8 & 1)) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 2;
    }
    if (a3->f0x48_64 == 0) {
        return;
    }
    if (VCALL(a2, 7)(a2)   == 0) {
        if (VCALL(a2, 7)(a2)   == 0) {
            return;
        }
    }
    v4 = (void *)VCALL(a2, 7)(a2);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, a3->f0x48_64)   == 0) {
        *(uint8_t *)a1 = *(uint8_t *)a1 | 4;
    }
    return;
}
