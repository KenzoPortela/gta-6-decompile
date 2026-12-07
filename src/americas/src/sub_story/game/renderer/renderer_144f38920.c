#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38920.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"

void *sub_144f38920(struct s_144f38960_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4;
    uint8_t local_18[12];

    sub_144f38960(a1, local_18);
    v1 = *(uint32_u *)&local_18[8];
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = v1 - 1;
        v4 = a2;
        v2 = *(ptr_u *)(*(uint64_u *)local_18 + ((uint64_t)(uint32_t)(v4 < v3 ? v4 : v3) << 3));
    }
    return v2;
}
