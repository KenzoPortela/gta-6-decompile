#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cf300.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1433cf300(struct class_1463fba30 *a1)
{
    struct s_1433cf300_33 *v1;
    uint64_t v2;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1433cf300_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
        if (v1->f0x898_64 != 0) {
            v2 = 13;
            sub_140ecd880(a1, v2);
            sub_144ecf9b0(); return;
        }
    }
    v2 = 0;
    sub_140ecd880(a1, v2);
    sub_144ecf9b0(); return;
}
