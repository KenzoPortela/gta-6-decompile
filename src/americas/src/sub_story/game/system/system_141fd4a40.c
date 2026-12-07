#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd4a40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t sub_141fd4a40(uint32_t a1)
{
    struct s_141fd4a40_32 *v1;
    uint64_t v2;

    v1 = (struct s_141fd4a40_32 *)sub_144e371c0(a1);
    if (v1 != NULL) {
        v2 = sub_144def740(v1->f0x10_32, 8);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
