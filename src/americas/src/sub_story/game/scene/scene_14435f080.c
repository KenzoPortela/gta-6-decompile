#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14435f080.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void sub_14435f080(void *a1, struct s_1451e8ce0_0 *a2, void *a3, int32_t a4)
{
    void *v1, *v2;

    v1 = a1 + (uint64_t)(uint32_t)(int16_t)sub_1451e8ce0(a2) * 48;
    v2 = v1 + 48;
    if (*(int32_u *)v2 <= a4) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a3;
        *(uint32_u *)v2 = a4;
    }
    return;
}
