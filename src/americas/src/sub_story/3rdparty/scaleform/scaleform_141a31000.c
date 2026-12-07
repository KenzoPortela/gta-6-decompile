#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31000.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"

uint64_t sub_141a31000(struct s_141a31000_0 *a1, uint8_t a2)
{
    uint64_t v1;

    sub_1417bbfc0(a1, a2);
    a1->f0x208_64 = ((uint32_t)a2 << 8) | (a1->f0x208_64 & 0xfffffffffffffeff);
    a1->f0x0_8 = (a1->f0x0_8 & 0xfe) | a2;
    if (a2 == 0) {
        sub_143059f30(a1);
        v1 = a1->f0x208_64 | 0x8000000;
    } else {
        sub_143059f20(a1);
        v1 = a1->f0x208_64 & 0xfffffffff7ffffff;
    }
    a1->f0x208_64 = v1;
    return v1;
}
