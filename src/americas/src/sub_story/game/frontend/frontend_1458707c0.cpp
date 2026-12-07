#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458707c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"

void sub_1458707c0(uint64_t a1, struct s_1458707c0_1 *a2)
{
    struct s_1458707c0_32 *v1;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a2))->vf61(1, 3, 0);
    v1 = (struct s_1458707c0_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x18_8 = v1->f0x18_8 | 0x40;
    ((uint64_t (*)(FD_ANYARGS))sub_1454355a0)(v1, 1, 3, 0); return;
}
