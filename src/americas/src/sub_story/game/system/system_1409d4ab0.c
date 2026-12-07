#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d4ab0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_14412e650.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_1409d4ab0(struct s_1409d4ab0_0 *a1)
{
    void *v1;
    struct s_1409d4ab0_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)sub_144dd30b0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (sub_144dd9c70(VCALL(v1, 44)(v1), 0xe61709e7) != 0) {
            return sub_14412e650(*(uint64_u *)(sub_144dd9c70(VCALL(v1, 44)(v1), 0xe61709e7) + 104), 0xcffc8d0b);
        }
    }
    v2 = (struct s_1409d4ab0_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0x188_32;
        v4 = sub_144e7e0f0(sub_144ddb100(0), v3, 76);
        if (v4 != 0) {
            return sub_14412e660(v4, 0xcffc8d0b);
        }
    }
    return 0;
}
