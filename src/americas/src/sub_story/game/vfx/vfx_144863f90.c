#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863f90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f620.h"

uint64_t sub_144863f90(struct s_144863f90_0 *a1)
{
    void *v1;
    uint64_t v2;

    *(uint32_u *)&g_149e70c3c = 0;
    *(uint32_u *)&g_149e70ce4 = 0;
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 5)(v1);
        if ((uint8_t)v2 != 0) {
            return VCALL(a1, 16)(a1);
        }
    }
    return v2;
}
