#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fb8020.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/control/control_1417f4e30.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/peds/peds_145070490.h"

uint64_t sub_141fb8020(struct s_141fb8020_0 *a1)
{
    uint32_t v1;
    struct s_141fb8020_32 *v2;
    uint8_t v3, v5;
    int8_t v4;
    uint64_t v6;

    v1 = a1->f0x18cc_32;
    v2 = (struct s_141fb8020_32 *)sub_145070490(a1, v1, 0);
    if (v2 == NULL) {
        a1->f0x18cc_32 = 0xffffffff;
        return (uint64_t)v2;
    }
    v3 = v2->f0x254_8;
    v4 = v2->f0x256_8;
    if (v4 < 0) {
        v5 = v4 & 0x7f;
        v2->f0x254_8 = v3 & 0x7f;
        v2->f0x256_8 = v5;
        v2 = (struct s_141fb8020_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v5);
    } else if ((v3 & 8) != 0) {
        if (v1 == a1->f0x1800_32) {
            v2 = (struct s_141fb8020_32 *)((struct s_140c0a390_16 * (*)(FD_ANYARGS))sub_140c0a390)(a1, 1, 0);
        } else {
            v2 = (struct s_141fb8020_32 *)sub_1450703d0(a1, (void *)a1 + 6348, 0);
        }
    } else {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_1417f4e90)(v2, 0, 0);
        v2->f0x254_8 = v2->f0x254_8 | 8;
        v2 = (struct s_141fb8020_32 *)v6;
    }
    a1->f0x18cc_32 = 0xffffffff;
    return (uint64_t)v2;
}
