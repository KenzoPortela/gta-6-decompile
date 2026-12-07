#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int8_t sub_14504c200(struct s_14504c210_0 *a1)
{
    return sub_14504c210(a1);
}

int8_t sub_14504c210(struct s_14504c210_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x30_8 == 3) {
        v1 = sub_144da28f0(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            return 3;
        }
    }
    v2 = sub_144ef3f80(a1);
    return 2 - (uint8_t)v2;
}
