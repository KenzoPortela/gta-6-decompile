#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5850.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_140ea5850(uint32_t a1, uint32_t a2)
{
    struct s_140ea5850_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140ea5850_33 *v4;

    v1 = (struct s_140ea5850_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v3, a2) == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_140ea5850_33 *)sub_140ea58b0(v3, v1->f0xf40_32, a2);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x24_32;
            }
        }
    }
    return v2;
}
