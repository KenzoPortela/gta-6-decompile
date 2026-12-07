#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143019620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"

int8_t sub_143019620(void *a1, struct s_143019620_1 *a2)
{
    uint32_t v1;
    struct s_143019620_32 *v2;
    struct s_143019620_33 *v3;
    uint64_t v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_143019620_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x14_8 & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_143019620_33 *)sub_144eb3750(v1);
    v4 = sub_144eb37f0((void *)v2 + 64);
    if (v4 == (uint64_t)a1) {
        if (v3 == NULL) {
            return 1;
        }
        v4 = sub_144fc0db0(v3, a2);
    } else {
        if (v3 == NULL) {
            return 0;
        }
        v4 = sub_144e72580(v3->f0x9c_32);
    }
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}
