#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143995de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_143995de0(struct s_143995de0_0 *a1, struct s_1401ef860_0 *a2)
{
    struct s_143995de0_32 *v1;
    struct s_143995de0_33 *v2;
    struct s_143995de0_35 *v3;

    v1 = (struct s_143995de0_32 *)sub_1401ef860(a2, a1->f0x0_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143995de0_33 *)v1->f0x8_64;
    if ((uint32_t)sub_144db6ef0(v2->f0x20_32) == 0) {
        v3 = (struct s_143995de0_35 *)sub_144dd0bd0(*(uint32_u *)(v2->f0x18_64 + 40));
        if (v3 != NULL && v3->f0x30_8 == 2) {
            *(ptr_u *)a1->f0x8_64 = v3;
            return 1;
        }
    }
    return 0;
}
