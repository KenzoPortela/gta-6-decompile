#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/audio/audio_141febf10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1457bff70(struct class_1463b0070 *a1, struct s_1457bff70_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_141bffbd0_0 *v4;

    sub_144ecf9d0(a1);
    if (a1->f0x5f0_32 != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x200000) {
            v1 = (void *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
            if (v1 != NULL) {
                v2 = VCALL(v1, 5)(v1);
                if ((uint8_t)sub_14138dc70((uint32_t)v2) != 0) goto L_b1;
            }
            sub_1417807f0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 0);
            sub_141febf10(a1);
        } else {
            sub_1417807f0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1, 0);
        }
    }
L_b1:
    v3 = a1->f0x158_64;
    v4 = (struct s_141bffbd0_0 *)sub_141778ed0(v3, a1->f0x3a4_32);
    if (v4 != NULL && a2->f0x30_8 == 3) {
        sub_141bffbd0(v4, a2->f0x9c_32, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 0, 0, 0, 0);
        sub_141bffbd0(v4, a2->f0x9c_32, 0, 0, 1, 0, 0, 0, 0, 0);
        v3 = a1->f0x158_64;
    }
    a1->f0x158_64 = v3 & 0xffffb7fffffffdf7;
    sub_14177a330(a1, 0);
    sub_144ecf9b0(); return;
}
