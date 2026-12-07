#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413bcbf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140976860.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

void sub_1413bcbf0(struct s_1413bcbf0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1413bcbf0_32 *v1;

    v1 = (struct s_1413bcbf0_32 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140976de0(a1, *(uint64_u *)(v1->f0x98_64 + ((uint64_t)a2 << 3)), a3); return;
}
