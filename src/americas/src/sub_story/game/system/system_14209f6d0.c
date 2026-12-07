#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14209f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144dee940.h"

int8_t sub_14209f6d0(void *a1)
{
    struct s_14209f6d0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14209f6d0_32 *)sub_144dee940(a1);
    if (v1 == NULL) {
        v2 = 4;
    } else {
        v3 = v1->f0x4_32 >> 26;
        v2 = (uint8_t)v3 & 7;
    }
    return v2;
}
