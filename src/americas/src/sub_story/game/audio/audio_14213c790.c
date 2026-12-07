#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14213c790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_14213c790(struct s_14213c790_0 *a1)
{
    uint32_t v1;
    struct s_14213c790_32 *v2;
    struct s_14213c790_33 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14213c790_32 *)sub_1450e1520(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_14213c790_33 *)v2->f0x90_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v1 = v3->f0x28_32;
            } else {
                v1 = 0;
            }
        }
    }
    return v1;
}
