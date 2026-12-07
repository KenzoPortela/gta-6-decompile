#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792300.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_140792300(struct s_140792300_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140792300_32 *v2;
    uint64_t v3;
    uint16_t v4;

    a1->f0x70_8 = 1;
    v1 = *(uint32_u *)a2;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = (struct s_140792300_32 *)sub_144e929d0(v1);
        if (v2 != NULL) {
            v3 = v2->f0xf8_64 + 2264;
            v4 = atomic_add16(v3, 1);
        }
    }
    return;
}
