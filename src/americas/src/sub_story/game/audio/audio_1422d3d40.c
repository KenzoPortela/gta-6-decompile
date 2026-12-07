#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d3d40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"

void sub_1422d3d40(struct s_1422d3d40_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v2;
    v4 = (uint32_t)v1 << 3;
    while (*(uint64_u *)v3 != a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14147b9e0)((void *)a1 + 40, v2 + ((int64_t)(int32_t)(uint32_t)(v5 >> 3) << 3), __noarg); return;
    }
    return;
}
