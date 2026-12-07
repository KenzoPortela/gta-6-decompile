#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bdf50.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1457bdf50(struct class_1463b0070 *a1)
{
    uint64_t v1;
    struct s_1457bdf50_32 *v2;

    sub_144ecf9d0(a1);
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        sub_14177a330(a1, 0);
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x150_64;
    if ((v1 >> 37) & 1) {
        v2 = (struct s_1457bdf50_32 *)sub_1410bf0a0(a1->f0x10_64, a1->f0x5f0_32);
        if (v2 != NULL) {
            v2->f0x14_8 = v2->f0x14_8 | 1;
        }
        a1->f0x150_64 = v1 & 0xffffffdfffffffff;
    }
    sub_14177a330(a1, 0);
    sub_144ecf9b0(); return;
}
