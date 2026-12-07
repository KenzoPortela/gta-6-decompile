#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141190230.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"

int8_t sub_141190230(struct s_141190230_0 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x14_8;
    if ((v1 & 1) != 0) {
        sub_141b78860(a1->f0x0_64);
        v2 = a1->f0x14_8;
    } else {
        v2 = v1;
    }
    if ((v2 & 2) != 0) {
        sub_141b78860(a1->f0x8_64);
        v2 = a1->f0x14_8;
    }
    v3 = v2 & 0xfc;
    *(uint128_u *)a1 = 0;
    a1->f0x14_8 = v3;
    a1->f0x10_32 = a1->f0x10_32 & 0xc0000000;
    return v3;
}
