#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18d50.h"

void sub_141d4c6b0(struct s_141d4c6b0_0 *a1, uint32_t a2)
{
    struct s_141d4c6b0_33 *v1;
    uint64_t v2, v3;
    void *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141d4c6b0_33 *)sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_145b18d50(v1->f0x18_32);
    if (v2 == 0) {
        return;
    }
    if (a2 == 0x2e2a846b) {
        v3 = *(uint32_u *)v2;
    } else if (a2 != 0xeba7cb66) {
        v3 = 0;
    } else {
        v4 = (void *)(v2 + 4);
        v3 = *(uint32_u *)v4;
    }
    sub_141564c90(a1, v3, 0.0, 1.0f, 0, 0, 0);
    return;
}
