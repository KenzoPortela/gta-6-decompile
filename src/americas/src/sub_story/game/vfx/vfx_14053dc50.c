#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f62d70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t sub_14053dc50(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14053dc50_32 *v3;
    struct s_14053dc50_33 *v4;

    v1 = class_1462e6510__vf36(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            v4 = (struct s_14053dc50_33 *)sub_144f62d70(v3->f0x28_64);
            if (v4 != NULL) {
                return v4->f0xf8_8;
            }
        }
    }
    return 0;
}
