#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14379cae0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int8_t class_14650b060__vf5(uint64_t a1, struct s_14379cae0_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v6;
    struct s_14379cae0_33 *v4;
    uint64_t v5, v8;
    struct s_141520f60_0 *v7;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
    v4 = (struct s_14379cae0_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v5 = sub_144f14c70(v4->f0x14_32, 1);
        if ((uint8_t)v5 == 0) {
            return 1;
        }
    }
    v6 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
    v7 = (struct s_141520f60_0 *)sub_144e63d10(v6);
    if (v7 == NULL) {
        return 2;
    }
    v8 = sub_141520f60(v7);
    return 2 - (uint8_t)v8;
}
