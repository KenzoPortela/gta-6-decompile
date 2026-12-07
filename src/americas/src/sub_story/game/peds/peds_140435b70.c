#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435b70.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_1451181b0.h"

int8_t sub_140435b70(struct s_140435b80_0 *a1, struct s_140435b80_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140435b80(a1, a2) ^ 1;
    return v1;
}

int8_t sub_140435b80(struct s_140435b80_0 *a1, struct s_140435b80_1 *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_1451181b0(v1, a1->f0x8_8) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a2->f0x0_64;
        if ((uint8_t)sub_1451181b0(v3, a2->f0x8_8) == 0 || v1 != v3) {
            v2 = 0;
        } else {
            v4 = strcmp((void *)a1 + 8, (void *)a2 + 8);
            v2 = (uint32_t)v4 == 0;
        }
    }
    return v2;
}
