#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144641510.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/animation/animation_145f28910.h"

void sub_144641510(struct s_144641510_0 *a1, uint8_t a2)
{
    a1->f0xa86_8 = a1->f0xa86_8 & 0x3f;
    sub_140a0ac80((void *)a1 + 1472);
    sub_144fdb460((void *)a1 + 1632);
    a1->f0x8e8_64 = 0xbf800000bf800000;
    a1->f0xa74_16 = 0;
    a1->f0xa88_8 = a1->f0xa88_8 & 0xbf;
    if (a2 != 0) {
        sub_145f28910(a1, 0);
    }
    a1->f0x134_8 = a1->f0x134_8 & 0xfb;
    return;
}
