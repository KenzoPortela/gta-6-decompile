#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1eb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"

void sub_140e1eb90(struct s_140e1eb90_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    int8_t v1;
    struct s_140e1eb90_32 *v2;
    struct s_140e1eb90_33 *v3;

    v1 = a5;
    if (__builtin_expect(!!(a2 == 0 && a3 == 0 && a4 == 0 && v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_140e1eb90_32 *)sub_14549d080(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((a2 | a4) == 1) {
            v2->f0x14_8 = v2->f0x14_8 | 1;
        }
        if ((a3 | v1) == 1) {
            v2->f0x14_8 = v2->f0x14_8 | 8;
        }
    }
    if (a4 != 0) {
        v3 = (struct s_140e1eb90_33 *)sub_144f12500(a1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x219_8 = v3->f0x219_8 | 0x40;
        }
    }
    return;
}
