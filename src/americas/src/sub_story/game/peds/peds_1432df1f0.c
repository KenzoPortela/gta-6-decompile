#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432df1f0.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432df230_0 *sub_1432df1f0(void)
{
    struct s_1432df230_0 *v1;

    v1 = (struct s_1432df230_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1432df230(v1);
    }
    return v1;
}

void sub_1432df220(uint64_t a1, struct s_1432df230_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432df230(a2); return;
}

struct s_1432df230_0 *sub_1432df230(struct s_1432df230_0 *a1)
{
    uint128_t v1, v2, v3;

    a1->f0x0_32 = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    v2 = (uint16_t)v1;
    a1->f0x4_32 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   &v3);
    a1->f0x8_16 = v3;
    return a1;
}
