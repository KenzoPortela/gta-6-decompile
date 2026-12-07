#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202acf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"

void sub_14202acf0(struct s_14202acf0_0 *a1, struct s_14202acf0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;

    sub_140a8ff60(a1, a2);
    v1 = a2->f0x94_32 | a1->f0x94_32;
    v2 = a2->f0x98_32;
    a2->f0x94_32 = v1;
    v3 = v2 | a1->f0x98_32;
    a2->f0x98_32 = v3;
    a2->f0x94_32 = ~a1->f0x9c_32 & v1;
    a2->f0x98_32 = ~a1->f0xa0_32 & v3;
    v4 = a2->f0x9c_32 | a1->f0x9c_32;
    a2->f0x9c_32 = v4;
    v5 = a2->f0xa0_32 | a1->f0xa0_32;
    a2->f0xa0_32 = v5;
    a2->f0x9c_32 = ~a1->f0x94_32 & v4;
    a2->f0xa0_32 = ~a1->f0x98_32 & v5;
    a2->f0xa4_8 = 1;
    return;
}
