#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757820.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_145757820(struct s_145757820_0 *a1)
{
    if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 48) == 2) {
        a1->f0x10_32 = (a1->f0x10_32 & 0xffebfffd) | 2;
    }
    return;
}
