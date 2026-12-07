#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141924000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141924080.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t sub_141924000(struct s_141924000_0 *a1, uint32_t a2)
{
    struct s_141924000_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v6;

    if ((a1->f0xed_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_141924000_32 *)sub_14546d520(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xc8_8 & 2) != 0) {
        return 0;
    }
    if (a2 != 0) {
        v2 = a2;
    } else {
        v2 = (uint32_t)sub_141924080(a1);
    }
    v3 = v2 - 2;
    if (v3 <= 1) {
        v4 = v3;
        return (v4 & 0xffffffffffffff00) | (uint8_t)((v1->f0xc4_8 & 4) == 0);
    }
    v5 = v2 - 4;
    if (v5 <= 1) {
        v6 = v1->f0xc4_32;
        if (((uint8_t)v6 & 2) != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        return (v6 & 4) >> 2;
    }
    if ((uint32_t)v2 != 0) {
        return 0;
    }
    v4 = v5;
    return (v4 & 0xffffffffffffff00) | (uint8_t)((v1->f0xc4_8 & 4) == 0);
}
