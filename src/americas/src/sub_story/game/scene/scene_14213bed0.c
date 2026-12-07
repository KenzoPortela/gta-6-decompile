#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213bed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/text/text_141890420.h"

uint64_t sub_14213bed0(uint32_t a1)
{
    struct s_14213bed0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6;
    uint8_t local_10[16];

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        v4 = 5;
    } else {
        v5 = v1->f0x0_64;
        if (v5 == 0) {
            v4 = 5;
        } else {
            v6 = v2 * v1->f0x8_32;
            *(uint64_u *)local_10 = 1;
            *(uint64_u *)&local_10[8] = v5 + v6;
            v4 = sub_141890420(local_10, 0);
        }
    }
    return v4;
}
