#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400577d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1400577d0(struct s_144e258f0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_14010a630_0 *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14010a630_0 *)sub_144e258f0(a1);
        a2 = (uint32_t)a2;
    }
    sub_143354390(v1, a2, a3, a4); return;
}
