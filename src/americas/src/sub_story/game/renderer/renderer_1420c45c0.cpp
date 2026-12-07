#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c45c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1465c78c0::vf6()
{
    uint32_t v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    if (v2 != 0) {
        v2 = sub_144e6ea40(v1);
        if (v2 != 0) {
            v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
            local_19 = 0;
            sub_140264ac0(v3, 0x35104be48, &local_19, 10);
            local_1a = 0;
            sub_140264ac0(v3, 0x3a08ecb7f, &local_1a, 10);
            local_1b = 0;
            v2 = sub_140264ac0(v3, 0x332d26262, &local_1b, 10);
        }
    }
    return v2;
}
