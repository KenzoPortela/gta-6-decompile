#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_1411254c0(struct s_1411254c0_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
        if (v1 != NULL) {
            VCALL(v1, 8)(v1); return;
        }
    }
    return;
}
