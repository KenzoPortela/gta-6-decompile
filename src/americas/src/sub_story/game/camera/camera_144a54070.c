#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a54070.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"

void sub_144a54070(struct s_144a54070_0 *a1)
{
    struct s_144a54070_32 *v1;

    a1->f0x3f8_32 = 0x3fc00000;
    v1 = (struct s_144a54070_32 *)a1->f0x178_64;
    if (v1 == NULL) {
        return;
    }
    sub_14042fa70(v1->f0x50_64, 0xb1444d9c, 1.5f); return;
}
