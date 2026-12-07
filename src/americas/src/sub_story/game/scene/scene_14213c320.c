#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213c320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int32_t sub_14213c320(uint32_t a1)
{
    struct s_14213c320_32 *v1;
    uint32_t v2;

    v1 = (struct s_14213c320_32 *)sub_1411ffe60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x10_64 + 44);
    }
    return v2;
}
