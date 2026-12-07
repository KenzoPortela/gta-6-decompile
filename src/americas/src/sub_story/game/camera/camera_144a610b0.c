#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a610b0.h"

int32_t sub_144a610b0(struct s_144a610b0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)(a1->f0x8_64 + 250);
    if (v1 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1) || v1 > 11 || a1->f0x34_32 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x50_8;
    }
    return v2;
}
