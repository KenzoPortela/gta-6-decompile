#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404376b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e7da80.h"

int8_t sub_1404376b0(struct s_1404376b0_0 *a1)
{
    struct s_1404376b0_32 *v1;
    struct s_1404376b0_35 *v2;
    struct s_1404376b0_34 *v3;

    if ((a1->f0xb0_8 & 0x10) == 0) {
        return 0;
    }
    if (sub_144e258f0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1404376b0_32 *)sub_144e7da80(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1404376b0_35 *)v1->f0x10_64;
        if (0.001f > v2->f0x40_f32) {
            return 1;
        }
    }
    v3 = *(ptr_u *)(sub_144e258f0(a1) + 368);
    if (v3 != NULL) {
        return v3->f0x154_16 == 0;
    }
    return 0;
}
