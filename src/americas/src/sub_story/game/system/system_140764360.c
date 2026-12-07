#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140764360.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_140764360(uint32_t a1)
{
    return sub_140764370(a1);
}

int8_t sub_140764370(uint32_t a1)
{
    struct s_140764370_33 *v1;
    uint8_t v2;

    v1 = (struct s_140764370_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1) + 1632), 68);
    if (v1 != NULL) {
        v2 = (v1->f0x231_8 & 0x10) >> 4;
    } else {
        v2 = 0;
    }
    return v2;
}
