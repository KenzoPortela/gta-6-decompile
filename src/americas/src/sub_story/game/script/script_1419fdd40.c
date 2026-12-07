#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fdd40.h"

int32_t sub_1419fdd40(struct s_1419fdd40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0xc0000) {
        return v1;
    }
    v2 = a1->f0x950_32;
    if (v2 > 1) {
        if (v2 != 2) {
            return v1;
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 4;
        if (a2 != 0x5589eab0) {
            return v3;
        }
    } else if (a2 == 0xcc60dd73) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 4;
    } else {
        if (a2 != 0xb44d698e) {
            return v1;
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    }
    a1->f0x96f_8 = a1->f0x96f_8 | (uint8_t)v3;
    return v3;
}
