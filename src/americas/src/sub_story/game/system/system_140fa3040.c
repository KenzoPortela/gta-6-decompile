#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa3040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_140fa3040(uint32_t a1, uint32_t a2)
{
    struct s_140fa3040_32 *v1;

    v1 = (struct s_140fa3040_32 *)sub_1411ffe60(a1);
    if (v1 != NULL) {
        if (*(uint32_u *)(v1->f0x10_64 + 44) == a2) {
            return 1;
        }
    }
    return 0;
}
