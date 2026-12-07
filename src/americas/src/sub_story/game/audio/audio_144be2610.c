#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/peds/peds_142fd9660.h"
#include "americas/src/sub_story/game/peds/peds_142fd96a0.h"

int32_t sub_144be2610(struct s_144be2610_0 *a1, struct s_140e8d610_0 *a2, uint8_t a3)
{
    struct s_142fd96a0_0 *v1;

    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        v1 = (struct s_142fd96a0_0 *)sub_142fd9660(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_142fd96a0(v1, a2, a3);
        }
    }
    return 0;
}
