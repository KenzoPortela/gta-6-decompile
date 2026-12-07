#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66c60.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/script/script_142aa46d0.h"

int32_t sub_144c66c60(struct s_144c66c60_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x28_64;
    return sub_142aa46d0(v1, a1->f0x30_16);
}
