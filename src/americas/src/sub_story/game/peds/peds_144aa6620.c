#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6620.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_144aa6620(uint32_t a1)
{
    struct s_144aa6620_32 *v1;
    uint8_t v2;

    v1 = (struct s_144aa6620_32 *)sub_1411ffe60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 == 0xf591e1d5;
    }
    return v2;
}
