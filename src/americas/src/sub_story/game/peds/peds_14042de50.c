#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042de50.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

int8_t sub_14042de50(struct s_14042de50_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xf4_8;
    if (__builtin_expect(!!((v1 & 1) != a2), 0)) {
        v2 = (v1 & 0xfc) | a2 | 2;
        a1->f0xf4_8 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}
