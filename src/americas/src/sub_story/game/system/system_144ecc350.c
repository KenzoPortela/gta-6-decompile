#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecc350.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/control/control_14006fb00.h"

void sub_144ecc350(struct s_144ecc350_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t v2;

    a1->f0x298_64 = a2;
    a1->f0x2a0_64 = a3;
    v1 = a1->f0x84_32;
    if (v1 == 2 || v1 == 32) {
        __unknown("unlifted vcvtps2ph",   sub_14006fb00(a2),   &v2);
        a1->f0x334_16 = v2;
    }
    return;
}
