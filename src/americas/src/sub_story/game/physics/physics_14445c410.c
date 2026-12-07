#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445c410.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_14445c410(void)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_145996880_0 *v3;

    v1 = *(ptr_u *)&g_149dd7d18;
    v2 = *(uint32_u *)&g_149dd7d14;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint64_u *)v5 != 0) {
                *(uint64_u *)v5 = 0;
                sub_145996880(v3);
                v6 = *(uint32_u *)&g_149dd7d14 - 1;
                *(uint32_u *)&g_149dd7d14 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 24;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_149dd7d18;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149dd7d10 = 0;
    *(uint64_u *)&g_149dd7d18 = 0;
    return;
}
