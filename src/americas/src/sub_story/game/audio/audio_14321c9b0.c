#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t sub_14321c9b0(void)
{
    uint64_t v1;

    if ((uint8_t)sub_14321ca10() == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(sub_144ea4d00() + 232);
    }
    return v1;
}

uint64_t sub_14321c9e0(void)
{
    uint64_t v1;

    if ((uint8_t)sub_14321ca10() == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(sub_144ea4d00() + 248);
    }
    return v1;
}

int32_t sub_14321ca10(void)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14321ca10_33 *v2;
    struct s_14321ca10_34 *v3;
    struct s_14321ca10_35 *v4;

    if (*(uint64_u *)(sub_144ea4d00() + 232) == 0) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14416a020() != 0) {
            return v1;
        }
        v2 = (struct s_14321ca10_33 *)sub_14520d610();
        if (v2 == NULL) {
            v1 = (rsi & 0xffffffffffffff00) | ((*(uint8_t *)(sub_144ed2680() + 663) & 4) >> 2);
            return v1;
        }
        v3 = (struct s_14321ca10_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14321ca10_35 *)v3->f0x898_64;
            if (v4 != NULL) {
                if ((uint8_t)(v4->f0xfa_8 - 13) <= 1) {
                    if (sub_144eb3750(v4->f0x9c_32) == (uint64_t)v2) {
                        return v1;
                    }
                }
            }
        }
        v1 = (rsi & 0xffffffffffffff00) | ((*(uint8_t *)(sub_144ed2680() + 663) & 4) >> 2);
    }
    return v1;
}
