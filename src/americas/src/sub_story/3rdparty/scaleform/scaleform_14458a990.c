#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a990.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"

void sub_14458a990(struct s_14458a990_0 *a1, struct s_14458a990_1 *a2)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v6;

    v1 = a2->f0xc_8;
    v2 = v1 & 7;
    if (v2 == 0) {
        v3 = v1;
    } else {
        a1->f0xc_8 = (a1->f0xc_8 & 0xf8) | v2;
        v3 = a2->f0xc_8;
    }
    if ((v3 & 8) != 0) {
        v4 = a2->f0x0_32;
        a1->f0xc_8 = a1->f0xc_8 | 8;
        a1->f0x0_32 = v4;
        v3 = a2->f0xc_8;
    }
    if ((v3 & 0x10) != 0) {
        v5 = a2->f0x4_32;
        a1->f0xc_8 = a1->f0xc_8 | 0x10;
        a1->f0x4_32 = v5;
        v3 = a2->f0xc_8;
    }
    if ((v3 & 0x20) != 0) {
        v6 = a2->f0x8_32;
        a1->f0xc_8 = a1->f0xc_8 | 0x20;
        a1->f0x8_32 = v6;
    }
    return;
}
