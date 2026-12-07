#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1439b0670.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_1439b0670(struct s_1439b0670_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e371c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 99;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xbd) | 0x40;
    a1->f0x11_8 = 9;
    a1->f0x2d_8 = 1;
    a1->f0x2a_8 = 1;
    return;
}
