#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424190c0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"

uint64_t sub_1424190c0(struct s_14241c590_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 != 0xac0c83bc) {
        v1 = 0;
    } else {
        local_30 = 0;
        sub_14241c590(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    }
    return v1;
}
