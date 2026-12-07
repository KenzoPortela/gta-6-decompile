#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa8610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"

int8_t sub_144aa8610(struct s_144aa8610_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa8610_32 *v3;
    struct s_144aa8610_33 *v4;
    struct s_144aa8610_34 *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0 & 1;
    }
    v3 = (struct s_144aa8610_32 *)sub_14133bbd0(local_10);
    if (v3 != NULL) {
        v4 = (struct s_144aa8610_33 *)sub_144eaa5a0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144aa8610_34 *)sub_145050850(v4->f0x754_32, v4->f0x758_64, 0xa370096);
            if (v5 != NULL) {
                return v5->f0x2c_8 & 1;
            }
        }
    }
    return 0 & 1;
}
