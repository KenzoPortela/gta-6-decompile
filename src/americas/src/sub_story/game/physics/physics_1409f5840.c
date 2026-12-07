#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f5840.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void *sub_1409f5840(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0x3fffff;
    sub_1400bf7d0(a1 + (uint64_t)a2 * 72, &local_18);
    sub_1400bf810(local_18, &local_1c, 0);
    v1 = local_1c;
    if ((~v1 & 0x3fffff) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144e929d0(v1);
    }
    return v2;
}
