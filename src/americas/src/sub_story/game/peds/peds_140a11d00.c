#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a11d00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/peds/peds_140b9c7f0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"

void sub_140a11d00(struct class_1463fc300 *a1, uint128_t a2)
{
    struct s_140a11d00_32 *v1;

    v1 = (struct s_140a11d00_32 *)sub_140a11da0(a1->f0x10_64);
    if ((uint8_t)sub_140a11d80(v1->f0x200_64) == 0) {
        if ((uint8_t)sub_140b9d730(v1, a1->f0x110_16, a1->f0x5b0_32) != 0) {
            if ((uint8_t)sub_1408d8570(v1->f0x200_64) != 0) {
                sub_140b9c880(v1, a2); return;
            }
        }
    }
    return;
}
