#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dcabc0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

void sub_142dcabc0(struct s_142dcabc0_0 *a1)
{
    struct s_140c1cc10_0 *v1;
    uint32_t v2;

    v1 = (struct s_140c1cc10_0 *)sub_140c1bba0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x18_32;
    if (((uint8_t)v2 & 8) == 0) {
        a1->f0x18_32 = v2 | 8;
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 3);
        }
    }
    sub_140a45400(v1, 0x9632b7f1); return;
}
