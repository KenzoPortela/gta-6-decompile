#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144691850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"

int32_t sub_144691850(struct s_144691850_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144691850_32 *v3;
    void *v4;
    uint32_t local_1c;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e72580(a1->f0x9c_32) != 0) {
        return 0;
    }
    sub_140dcf0a0(&local_1c, a2, a1);
    v1 = sub_140087aa0(local_1c);
    v2 = v1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_144691850_32 *)sub_144ef65c0(a1->f0x20_64, a1->f0x9c_32, 0, 1, 1);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if ((*(uint8_t *)(v4 + 840) & 0x10) != 0) {
            return v2;
        }
        if ((*(uint8_t *)(v4 + 844) & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}
