#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140784650.h"

int32_t sub_140784650(struct s_140784650_0 *a1)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    v1 = a1->f0xf8_32;
    if ((v1 >> 8) & 1) {
        v2 = v1 & 0xfffffeff;
        v3 = *(uint8_t *)(a1->f0xf0_64 + 1);
        a1->f0xf0_64 = 0;
        a1->f0xf8_32 = v2;
        a1->f0xf0_8 = v3 & 3;
        v4 = v2;
    } else {
        v4 = v1;
    }
    return v4;
}
