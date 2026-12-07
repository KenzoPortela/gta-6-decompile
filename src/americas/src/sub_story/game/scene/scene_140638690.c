#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638690.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/audio/audio_141077450.h"

int8_t sub_140638690(void *a1)
{
    sub_1406386b0(*(uint64_u *)&g_147bc7e60, *(uint32_u *)a1);
    return 1;
}

void sub_1406386b0(void *a1, int32_t a2)
{
    struct s_141077450_0 *v1;

    v1 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 552);
    if (v1 == NULL) {
        return;
    }
    sub_141077450(v1, *(uint32_u *)&g_14ab5d01c); return;
}
