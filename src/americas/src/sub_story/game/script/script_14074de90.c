#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074de90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_14074de90(struct s_14074de90_0 *a1)
{
    return sub_14074dea0(a1->f0x9c_32);
}

int8_t sub_14074dea0(uint32_t a1)
{
    struct s_14074dea0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14074dea0_32 *)sub_144db6340(a1);
    if (v1 == NULL || v1->f0x288_32 == 0) {
        v2 = 1;
    } else {
        v2 = 3;
    }
    return v2;
}
