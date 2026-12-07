#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213b9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_14213b9f0(uint32_t a1)
{
    struct s_14213b9f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14213b9f0_32 *)sub_1411ffe60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ~*(uint32_u *)(v1->f0x10_64 + 840);
        v2 = (v3 & 0x410) == 0;
    }
    return v2;
}
