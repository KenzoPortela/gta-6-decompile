#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e72c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

uint64_t sub_144e72c70(struct s_144e72c80_0 *a1)
{
    return sub_144e72c80(a1, a1);
}

uint64_t sub_144e72c80(struct s_144e72c80_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144e72c80_0 *v2;
    struct s_144e72c80_32 *v3;

    for (;;) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_144e72c80_0 *)sub_144e72cf0(v1);
        if (v2 != NULL) goto continue_144e72cdb;
        if ((uint8_t)sub_144e72d10(a1->f0x20_64) != 0) break;
        if (a1->f0xfa_8 != 4) {
            v3 = (struct s_144e72c80_32 *)sub_144f855e0(v1);
            if (v3 == NULL || v3->f0x1e0_8 != 14) break;
        }
        a1 = NULL;
        return (uint64_t)a1;
    continue_144e72cdb:
        if (v2 == a2) break;
        a1 = v2;
    }
    return (uint64_t)a1;
}
