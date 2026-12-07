#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038d810.h"
#include "americas/src/sub_story/game/peds/peds_14038d850.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_14664ab90__vf4(uint64_t a1)
{
    uint64_t v1, v2;
    uint8_t local_18[16];

    v1 = sub_14520d610();
    if (v1 == 0) {
        v2 = v1;
    } else {
        a1 = *(uint64_u *)(sub_144fd3950() + 88);
        v2 = sub_14038d850(a1, local_18);
    }
    return (a1 & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}
