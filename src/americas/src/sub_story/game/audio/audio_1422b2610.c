#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2610.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"

int8_t sub_1422b2610(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_147bc7e60;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint64_u *)(v1 + ((int64_t)*(int32_u *)a1 << 3) + 552) != 0;
}
