#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141494240.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_141494240(uint64_t a1)
{
    uint32_t v1;
    struct s_141494240_32 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_141494240_33 *v5;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_141494240_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x3c0_8 & 4) == 0), 1)) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 == 0x20000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 0;
        }
    }
    v5 = (struct s_141494240_33 *)sub_144f3ea40(v2->f0x650_64, 2);
    if (v5 != NULL) {
        if (sub_140d761f0(v5->f0x140_32) != 0) {
            return sub_144e2df50(v1);
        }
    }
    return 0;
}
