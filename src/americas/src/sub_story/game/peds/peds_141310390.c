#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141310390.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_141310420.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_141310390(void *a1, void *a2, void *a3)
{
    struct s_141310420_0 *v1;
    uint32_t v2;
    struct s_141310390_32 *v3;
    uint64_t v4;
    uint32_t local_3c;
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_141310420_0 *)sub_140445600(&local_38);
    if (v1 != NULL) {
        sub_140bea090(v1, &local_3c);
        v2 = local_3c;
        if (v2 != 0) {
            v3 = (struct s_141310390_32 *)sub_144f61f30(v2);
            if (v3 != NULL && v3->f0x344_8 != 7) {
                *(uint32_u *)a2 = *(uint32_u *)(sub_144f61f30(local_3c) + 840);
                v4 = sub_141310420(v1);
                *(uint8_t *)a3 = v4;
                return (uint8_t)v4 != 254;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    *(uint8_t *)a3 = 255;
    return 0;
}
