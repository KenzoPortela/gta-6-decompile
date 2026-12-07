#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140392a50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140392ab0.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140392a50(struct s_140392a50_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v3;

    sub_140004b40(a1);
    if (a1->f0x2dca_8 != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)sub_140392b40(a1) != 0) {
        v1 = 0;
    } else {
        v2 = sub_140392ab0((void *)a1 + 32);
        v3 = sub_140392ab0((void *)a1 + 3872);
        v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)v2);
    }
    sub_144d9dab0(a1);
    return v1;
}
