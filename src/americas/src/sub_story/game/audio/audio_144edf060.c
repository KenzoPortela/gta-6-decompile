#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141650590.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_144edf060(struct s_144edf060_0 *a1)
{
    uint64_t rdi;
    struct s_144edf060_32 *v1;
    uint64_t v2;
    struct s_144edf060_33 *v3;

    for (;;) {
        if (a1->f0x14c_8 != 0 && (int16_t)a1->f0x148_16 > -1) {
            rdi = 0;
            return rdi;
        }
        v1 = (struct s_144edf060_32 *)a1->f0x18_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = sub_1450ed6c0(v1->f0x9c_32);
            if (v2 != 0) {
                if ((uint8_t)sub_144edf060(v2)   == 0) {
                    rdi = 0;
                    return rdi;
                }
            }
        }
        v3 = (struct s_144edf060_33 *)a1->f0x20_64;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (v3 == NULL) break;
        a1 = (struct s_144edf060_0 *)sub_1450ed6c0(v3->f0x9c_32);
        if (a1 == NULL) break;
    }
    return rdi;
}
