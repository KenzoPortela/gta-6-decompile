#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ead0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b8000.h"
#include "americas/src/sub_story/game/peds/peds_1404b8040.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

int8_t sub_14286ead0(struct s_14504fd40_0 *a1, uint64_t a2)
{
    struct s_14286ead0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14286ead0_32 *)sub_1404b8040(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x360_64 == a2;
    }
    return v2;
}
