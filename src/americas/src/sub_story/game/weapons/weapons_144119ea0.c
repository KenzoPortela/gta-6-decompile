#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144119ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ac10.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_144119ea0(void *a1, struct s_144119ea0_1 *a2)
{
    struct s_144119ea0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6;
    uint8_t v5;

    v1 = (struct s_144119ea0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x8_64;
    if ((uint32_t)sub_144db6280(v2) == 0) {
        return 1;
    }
    v3 = *(uint32_u *)a1;
    v4 = 0;
    for (;;) {
        v5 = (uint8_t)sub_14150ac10(v4, v1, v3);
        if (v5 != 0) break;
        v6 = v4 + 1;
        if (v6 < (uint32_t)sub_144db6280(v2)) {
            v4 = v6;
        } else {
            break;
        }
    }
    return (uint32_t)(v5 ^ 1);
}
