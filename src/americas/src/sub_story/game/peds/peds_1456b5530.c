#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5530.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void sub_1456b5530(struct class_1466cd2f0 *a1)
{
    struct s_1456b5530_32 *v1;
    struct s_140a8dc90_0 *v2;
    uint8_t v3;

    a1->f0x48_32 = 0xbf800000;
    v1 = (struct s_1456b5530_32 *)a1->f0x10_64;
    v2 = (struct s_140a8dc90_0 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 != NULL) {
        v3 = a1->f0x40_8;
        if (v3 != 255) {
            sub_140a8dc90(v2, v3);
            a1->f0x40_8 = 255;
        }
    }
    return;
}
