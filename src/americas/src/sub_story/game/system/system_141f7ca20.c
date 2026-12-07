#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7ca20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_141f7ca20(struct s_141f7ca20_0 *a1, void *a2, uint32_t a3)
{
    struct s_141f7ca20_32 *v1;
    struct s_141f7ca20_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141f7ca20_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141f7ca20_33 *)v1->f0x1d00_64;
    if (v2 != NULL) {
        if (a3 == 0 || v2->f0x0_32 == a3) {
            *(uint8_t *)a2 = (v2->f0x4_8 >> 4) & 1;
            return 1;
        }
    }
    return 0;
}
