#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722c00.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int32_t sub_141722b70(struct class_146663950 *a1)
{
    struct s_141722b70_32 *v1;
    uint32_t v2;

    v1 = (struct s_141722b70_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144f1bf10(v1->f0x9c_32) == 0) {
        return 0;
    }
    if ((a1->f0x1b9_8 & 8) != 0) {
        if (sub_1410eaa40(a1, 1) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x310_32;
    if ((uint8_t)sub_14092e5d0(v1, v2) != 0) {
        if ((uint8_t)sub_141722c00(v1, v2, 0) == 0) {
            return 0;
        }
        return (uint32_t)((a1->f0x1c6_8 & 8) >> 3);
    }
    return 0;
}
