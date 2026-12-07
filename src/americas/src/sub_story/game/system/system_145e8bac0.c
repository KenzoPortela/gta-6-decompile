#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8bac0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_145e8bac0(uint32_t a1)
{
    struct s_145e8bac0_32 *v1;
    struct s_145e8bac0_33 *v2;
    uint32_t v3;

    v1 = (struct s_145e8bac0_32 *)sub_1411ffe60(a1);
    if (v1 != NULL) {
        v2 = (struct s_145e8bac0_33 *)v1->f0x10_64;
        v3 = v2->f0x348_32;
        if (((uint8_t)v3 & 0x10) != 0 || (v2->f0x34c_8 & 0x20) != 0) {
            return !((v3 >> 10) & 1);
        }
    }
    return 0;
}
