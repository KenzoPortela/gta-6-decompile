#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bae480.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7f30.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int32_t sub_141bae480(struct s_1401ef860_0 *a1, void *a2, uint32_t a3)
{
    struct s_141bae480_32 *v1;
    struct s_141bae480_33 *v2;
    uint64_t v3;
    uint32_t local_24;

    local_24 = a3;
    if (a1 != NULL) {
        v1 = (struct s_141bae480_32 *)sub_1401ef860(a1, &local_24);
        if (v1 == NULL) {
            return sub_1430c7f30(a1, a2, a3, 1);
        }
        v2 = (struct s_141bae480_33 *)v1->f0x8_64;
        if ((uint32_t)sub_144db6ef0(v2->f0x20_32) == 0) {
            v3 = sub_144dd0bd0(*(uint32_u *)(v2->f0x18_64 + 40));
            if (v3 == (uint64_t)a2) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
        sub_140665a50(a1, &local_24);
        return sub_1430c7f30(a1, a2, a3, 1);
    }
    return 0;
}
