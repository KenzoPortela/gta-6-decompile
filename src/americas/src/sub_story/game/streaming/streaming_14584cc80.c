#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584cc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/peds/peds_141aba360.h"
#include "americas/src/sub_story/game/task/ai_142b6daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_14584cc80(struct class_146333ee0 *a1, struct s_14584cc80_1 *a2)
{
    uint64_t v1, v5;
    struct s_14584cc80_32 *v2;
    struct s_14584cc80_33 *v3;
    void *v4;
    struct s_14584cc80_34 *v6;

    sub_144ecf9d0(a1);
    sub_141aba360(a1);
    v1 = sub_1450da490(a2->f0x9c_32);
    if (v1 == 0) {
        sub_14584cd40(a1, a2);
        sub_144ecf9b0(); return;
    }
    v2 = *(ptr_u *)(v1 + ((uint64_t)((a1->f0x2d0_8 & 2) >> 1) << 3) + 368);
    if (v2 == NULL || v2->f0x0_32 == a1->f0x240_32) {
        sub_14584cd40(a1, a2);
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_14584cc80_33 *)sub_140ded9c0(v2->f0x38_32);
    if (v3 == NULL) {
        sub_14584cd40(a1, a2);
        sub_144ecf9b0(); return;
    }
    v4 = (void *)v3->f0x2298_64;
    if (v4 == NULL) {
        sub_14584cd40(a1, a2);
        sub_144ecf9b0(); return;
    }
    v5 = VCALL(v4, 5)(v4);
    if ((uint8_t)sub_14138dc70((uint32_t)v5) != 0) {
        v6 = *(ptr_u *)(v4 + ((uint64_t)((uint8_t)sub_140ded9a0(a1->f0x278_32) ^ 1) << 3) + 752);
        if (v6 != NULL) {
            if ((v6->f0x50_8 & 4) != 0) {
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_14584cd40(a1, a2);
    sub_144ecf9b0(); return;
}

void sub_14584cd40(struct class_146333ee0 *a1, struct s_14584cd40_1 *a2)
{
    if ((int8_t)a1->f0x2d4_8 < 0) {
        sub_142ff4850(a2);
        if (a2->f0x30_8 == 3) {
            sub_142b6db70(a1, a2, 1);
        }
        a1->f0x2d4_32 = a1->f0x2d4_32 & 0xfffffe7f;
    }
    return;
}
