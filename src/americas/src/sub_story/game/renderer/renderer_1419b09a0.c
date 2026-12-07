#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b09a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_1419b09a0(struct s_1419b09a0_0 *a1, uint32_t a2)
{
    struct s_1419b09a0_32 *v1;
    struct s_140872980_1 *v2;
    struct s_1419b09a0_33 *v3;
    uint32_t v4;
    struct s_1419b09a0_34 *v5;
    void *v6;

    v1 = (struct s_1419b09a0_32 *)sub_144f1f810(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = NULL;
        a1->f0x4_32 = a2;
        sub_140872980((void *)a1 + 16, v2); return;
    }
    v3 = (struct s_1419b09a0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 120);
    if (v3 == NULL) {
        v2 = NULL;
        a1->f0x4_32 = a2;
        sub_140872980((void *)a1 + 16, v2); return;
    }
    v4 = v3->f0x50_32;
    a1->f0x0_32 = v4;
    if (v4 != 0) {
        v5 = (struct s_1419b09a0_34 *)sub_144f1f810(v4);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x18_64;
            if (v6 != NULL) {
                v2 = (struct s_140872980_1 *)VCALL(v6, 22)(v6);
                goto L_b9;
            }
        }
        v2 = NULL;
    L_b9:;
    } else {
        v2 = NULL;
    }
    a1->f0x8_32 = v3->f0x54_32;
    a1->f0x4_32 = a2;
    sub_140872980((void *)a1 + 16, v2); return;
}
