#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int8_t sub_1456ac200(struct s_144ef4040_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_144ef4040(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
