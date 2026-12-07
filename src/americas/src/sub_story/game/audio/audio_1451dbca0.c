#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"

int32_t sub_1451dbca0(uint32_t a1)
{
    struct s_1451dbca0_32 *v1;
    uint32_t v2;
    struct s_1451dbce0_0 *v3;
    struct s_1451dbca0_33 *v4;

    v1 = (struct s_1451dbca0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1451dbce0_0 *)v1->f0x1db0_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1451dbca0_33 *)sub_1451dbce0(v3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x48_32;
            }
        }
    }
    return v2;
}
