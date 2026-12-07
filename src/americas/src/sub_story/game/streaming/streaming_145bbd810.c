#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd810.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"

uint64_t sub_145bbd810(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = a1 + 0x85cd0;
    v2 = sub_145bbd840(v1);
    *(ptr_u *)&g_147bc7e78 = v1;
    return v2;
}

uint64_t sub_145bbd840(struct s_145bbd840_0 *a1)
{
    uint64_t v1;

    v1 = sub_145852eb0(a1->f0xc_32);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    return sub_141dc3d50((void *)a1 + 8, sub_14504c1b0());
}
