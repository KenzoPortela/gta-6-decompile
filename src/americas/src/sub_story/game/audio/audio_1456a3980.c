#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a3980.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456a3980(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_149e52164;
    v4 = *(ptr_u *)&g_149e52168;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149e52168 = v2;
    *(uint32_u *)&g_149e52160 = a1;
    return;
}
