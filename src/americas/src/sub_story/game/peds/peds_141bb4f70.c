#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb4f70.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/control/control_140c1d910.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/peds/peds_141bb5040.h"

void sub_141bb4f70(struct s_140a92c40_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct s_141bb4f70_33 *v5;

    v1 = *(uint32_u *)&g_14a17e2d4;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (uint64_t)*(uint32_u *)(*(uint64_u *)(g_14a17e2d8 + (v2 << 3)) + 4) * 1168;
            if (*(uint8_t *)(g_14a172cf9 + v4) != a2) goto continue_b5;
            if ((uint8_t)sub_141bb5040(v4 + 0x14a172c50, a1, 1.0f, 1) != 0) {
                sub_140a92fd0(); return;
            }
            v3 = *(uint32_u *)&g_14a17e2d4;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (struct s_141bb4f70_33 *)sub_140c1d910();
    if (v5 == NULL) {
        sub_140a92c40(a1); return;
    }
    sub_140a92b40(v5, a1);
    v5->f0xa9_8 = a2;
    sub_140a92b60(v5);
    sub_140a92fd0(); return;
}
