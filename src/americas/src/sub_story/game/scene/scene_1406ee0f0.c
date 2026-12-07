#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"

void sub_1406ee0f0(struct s_1406ee0f0_0 *a1, int32_t a2)
{
    void *v1;

    if ((int32_t)((uint32_t)sub_144eb6c10(a1) - 1) <= a2) {
        *(uint16_u *)((void *)a1 + ((int64_t)a2 << 3) + 4) = 0xffff;
    } else {
        v1 = (void *)a1 + ((int64_t)a2 << 3);
        *(uint16_u *)(v1 + 4) = (uint16_t)sub_1406ee160(*(uint64_u *)&g_14a9e88c0, *(uint32_u *)v1, *(uint32_u *)(v1 + 8));
    }
    a1->f0x11c_64 = 0;
    a1->f0x124_32 = 0x7f7fffff;
    a1->f0x12c_32 = 0xffffffff;
    return;
}
