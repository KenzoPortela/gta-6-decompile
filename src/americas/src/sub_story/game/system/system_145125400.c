#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140263e90.h"

int8_t sub_145125400(struct s_140263e90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a2 - 7;
    if (v1 > 0xfffffffb) {
        if (v1 > 0xfffffffd) {
            v2 = 1;
        } else {
            v3 = sub_140263e90(a1);
            v2 = (uint32_t)v3 == 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
