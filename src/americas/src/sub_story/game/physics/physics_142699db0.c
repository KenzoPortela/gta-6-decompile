#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142699db0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_142699db0(struct s_142699db0_0 *a1, struct s_142699db0_1 *a2)
{
    void *v1;

    if (a1 != NULL) {
        a1->f0x38_64 = 0;
        v1 = (void *)a2->f0x38_64;
        if (v1 != NULL) {
            a1->f0x38_64 = VCALL(v1, 0)(v1, a1);
        }
    }
    return;
}
