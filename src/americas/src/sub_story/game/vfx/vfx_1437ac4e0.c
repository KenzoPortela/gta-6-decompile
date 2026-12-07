#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ac4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"

int8_t sub_1437ac4e0(struct s_1437ac4e0_0 *a1, struct s_1437ac4e0_1 *a2)
{
    struct s_1437ac4e0_32 *v1;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
        v1 = (struct s_1437ac4e0_32 *)sub_144edcc30(a1, 0);
        if (v1 != NULL) {
            v1 = (struct s_1437ac4e0_32 *)v1->f0x10_64;
            if ((v1->f0x34c_8 & 0x18) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
