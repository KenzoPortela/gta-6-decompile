#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c25f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int8_t sub_1451c25f0(uint32_t a1, uint8_t a2, struct s_144eb6c10_0 *a3)
{
    struct s_1451c25f0_33 *v1;
    uint32_t v2, v3;
    struct s_1451c25f0_32 *v4;

    if ((uint8_t)(a2 - 9) < 3) {
        v1 = (struct s_1451c25f0_33 *)sub_144eb3750(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    v2 = 0;
    v3 = 0xffffffff;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)sub_144eb6c10(a3)) {
            return 0;
        }
        v4 = (struct s_1451c25f0_32 *)sub_144eb7050(a3, v2);
        if (v4 == NULL) {
            return 0;
        }
        if ((v4->f0x10_8 & 0x20) == 0) goto continue_b5;
        if (v3 != -1) {
            return 1;
        }
        v3 = v2;
    continue_b5:
        v2 = v2 + 1;
    }
}
