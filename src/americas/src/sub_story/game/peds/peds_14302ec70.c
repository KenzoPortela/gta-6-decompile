#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302ec70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ff470.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/audio/audio_14186dc90.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

int8_t sub_14302ec70(struct s_14302ec70_0 *a1, struct s_14302ec70_1 *a2)
{
    struct s_14302ec70_32 *v1;
    uint64_t v2;
    struct s_14302ec70_33 *v3;
    struct s_1452fbe00_1 *v4;
    struct s_14302ec70_34 *v5;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14003d050(a1, 19) != 0) {
        sub_1415a22c0(a1, 0);
        v1 = (struct s_14302ec70_32 *)sub_144fa4e80(a1->f0x9c_32);
        if (v1 == NULL) {
            if (a2 == NULL) goto L_b9;
        } else {
            sub_14003d990(v1->f0x10_32, v1->f0x108_32, &local_14);
            if (a2 == NULL) goto L_b9;
            if ((local_14 & 2) != 0) goto L_b9;
        }
        if (a2->f0x30_8 == 3) {
            v2 = sub_14186df00(a2, a1, 129);
            if ((uint32_t)v2 == 1) {
                return 1;
            }
        }
    }
L_b9:
    v3 = (struct s_14302ec70_33 *)sub_144de6230(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1452fbe00_1 *)sub_144f3f020(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_14302ec70_34 *)sub_1452fb970(v4, a1);
        if (v5->f0x0_64 != 0 && (v5->f0x34_8 & 2) != 0) {
            if ((a1->f0xed_8 & 1) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
