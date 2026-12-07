#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fcc220.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14184dc80.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"

void sub_141fcc220(struct s_141fcc220_0 *a1, struct s_144da54f0_1 *a2)
{
    struct s_141fcc220_32 *v1;
    struct s_141fcc220_33 *v2;
    uint64_t v3, v4;
    uint8_t local_28[16];

    v1 = (struct s_141fcc220_32 *)sub_144db7870(a1->f0x8_64);
    v2 = (struct s_141fcc220_33 *)v1->f0x80_64;
    v3 = v1->f0xa8_64;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x40_64;
    }
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v3;
    sub_144da54f0(a1->f0x80_64, a2, 0, local_28);
    sub_144da54f0(a1->f0x88_64, a2, 0, local_28);
    return;
}
