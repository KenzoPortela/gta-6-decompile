#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444885e0.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_1444885e0(void)
{
    uint32_t v1, v3, v5;
    struct s_145996880_0 *v2;
    void *v4;
    uint64_t v6;

    v1 = *(uint32_u *)&g_149dd7d14;
    v2 = (struct s_145996880_0 *)(*(uint64_u *)&g_149dd7d18 + 8);
    v3 = v1;
    while (v3 != 0) {
        v4 = (void *)v2 - 8;
        if (*(uint64_u *)v4 != 0) {
            *(uint64_u *)v4 = 0;
            sub_145996880(v2);
            v5 = *(uint32_u *)&g_149dd7d14 - 1;
            *(uint32_u *)&g_149dd7d14 = v5;
            v3 = v5;
        }
        v2 = (void *)v2 + 24;
    }
    if (*(uint32_u *)&g_149dd7d10 != 0) {
        v6 = *(uint64_u *)&g_149dd7d18;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_149dd7d18 = 0;
        *(uint32_u *)&g_149dd7d10 = 0;
    }
    return;
}
