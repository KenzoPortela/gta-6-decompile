#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089b2f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int32_t sub_14089b2f0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_14089b2f0_32 *v1;

    if (a3 != 0) {
        if (sub_144eb3750(a2) != (uint64_t)a1) {
            return 0;
        }
    }
    v1 = (struct s_14089b2f0_32 *)sub_1450572a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143d30dd0(v1->f0x10_32);
}
