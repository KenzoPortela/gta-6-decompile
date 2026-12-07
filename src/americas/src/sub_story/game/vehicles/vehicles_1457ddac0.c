#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ddac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"

void *sub_1457ddac0(struct s_1457ddac0_0 *a1, void *a2, float a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_1457ddac0_32 *v3;
    uint32_t v4;
    uint128_t local_48;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = a5;
        v3 = (struct s_1457ddac0_32 *)sub_144f94160(a1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x118_32;
        }
        local_48 = *(uint128_t *)a2;
        v1 = (void *)sub_141916650(a1->f0x20_64, a1, v4, &local_48, a3, a4, v2);
    }
    return v1;
}
