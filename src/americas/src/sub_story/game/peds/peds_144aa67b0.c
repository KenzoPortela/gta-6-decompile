#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa67b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_144aa67b0(uint32_t a1)
{
    struct s_144aa67b0_32 *v1;
    uint8_t v2;
    struct s_144aa67b0_33 *v3;

    v1 = (struct s_144aa67b0_32 *)sub_1411ffe60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144aa67b0_33 *)v1->f0x10_64;
        v2 = (v3->f0x348_32 & 0x410) == 16;
    }
    return v2;
}
