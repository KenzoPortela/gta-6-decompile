#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264a5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"

uint64_t sub_14264a5a0(struct s_14264a5a0_0 *a1)
{
    struct s_14264a5a0_32 *v1;

    v1 = (struct s_14264a5a0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14513b8b0(v1->f0x18_32);
}
