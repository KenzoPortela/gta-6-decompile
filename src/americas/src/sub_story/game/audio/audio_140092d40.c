#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140092d40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t sub_140092d40(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14001c590_0 *v2;
    uint64_t v3;
    uint8_t local_28[16];

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_140092f40(local_28, a3, a1);
    v1 = *(uint32_u *)local_28;
    v2 = *(ptr_u *)&local_28[8];
    if ((uint8_t)sub_14505bd10(v1, v2) == 0) {
        return 0;
    }
    v3 = sub_144e0b0e0(v1, v2);
    return sub_14505bd30(a2, (uint32_t)v3);
}
