#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc6060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"

int32_t class_14632f570::vf28()
{
    struct s_141fc6060_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_68[32];
    uint8_t local_48[56];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141fc6060_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = (uint32_t)sub_14522cfa0(v1, local_48, 6);
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1425f6a50(((struct s_14003d350_38 *)(*(uint64_u *)(local_68 + (v3 << 3) + 32))));
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    sub_144ecf9b0();
    return 0;
}
