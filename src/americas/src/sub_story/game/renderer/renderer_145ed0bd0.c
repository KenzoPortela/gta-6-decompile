#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_145ed0bd0(struct s_145ed0bd0_0 *a1, struct s_145ed0bd0_1 *a2)
{
    int32_t v1;
    struct s_1452e2b10_0 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        v2 = (struct s_1452e2b10_0 *)a1->f0x10_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_1452e2b10(v2, a1->f0x8_16);
            v3 = a1->f0x4_32;
        }
        a1->f0x10_64 = 0;
        a1->f0x4_32 = v3 & 0x7fffffff;
    } else {
        v4 = a1->f0x8_64 ^ a2->f0x0_64;
        if (((a1->f0x10_32 ^ a2->f0x8_32) | v4) == 0) {
            return v4;
        }
    }
    a1->f0x10_32 = a2->f0x8_32;
    v4 = a2->f0x0_64;
    a1->f0x8_64 = v4;
    return v4;
}
