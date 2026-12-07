#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141fec340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int8_t sub_141fec340(void *a1, struct s_14059ed50_1 *a2, struct s_140dcf0a0_2 *a3)
{
    uint32_t local_24;

    if (a2 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(a1 + 333) & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14530eff0(a2, 59) != 0) {
        return 0;
    }
    sub_14059ed50(&local_24, a2);
    if (local_24 != 0) {
        return 1;
    }
    if ((*(uint8_t *)(a1 + 330) & 8) != 0 || (*(uint8_t *)(a1 + 332) & 0x20) != 0) {
        return sub_142f91810(a2, a3);
    }
    return 0;
}
