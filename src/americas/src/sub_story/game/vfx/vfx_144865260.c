#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144865260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/camera/camera_1440f1df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144865260(void *a1, struct s_1413bbbb0_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_144865260_32 *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    sub_1440f2160(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4208), a2, a3, a4);
    sub_1413bbbb0(a1 + 248, a2); return;
}
