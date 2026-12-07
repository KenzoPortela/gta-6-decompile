#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140128b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"

void sub_140128b90(struct s_144fd5630_0 *a1, struct s_1402096b0_0 *a2, struct s_140128c60_0 *a3)
{
    uint64_t v1, v6;
    uint8_t v2, v3;
    struct s_140083460_0 *v4;
    struct s_140083460_0 *v5;

    v1 = sub_140128c60(a3, a2);
    v2 = 1;
    if ((int32_t)v1 > 0) {
        if ((uint32_t)v1 != 1) {
            v2 = 0;
            v3 = 0;
            goto L_b2;
        }
        v3 = (uint8_t)sub_144ef6160(a3);
    } else {
        v3 = 1;
    }
    if ((uint8_t)sub_144ef6160(a3) == 0) {
        v4 = (struct s_140083460_0 *)sub_1402096b0(a2, 0, 0, __noarg);
        if (v4 != NULL) {
            if ((uint8_t)sub_140083460(v4) != 0) {
                v5 = (struct s_140083460_0 *)sub_1402096b0(a3, 0, 0, __noarg);
                if ((((void *)v4 == v5) | (v5 == NULL)) == 0) {
                    v6 = sub_140083460(v5);
                    v2 = (uint8_t)v6 ^ 1;
                }
            }
        }
    }
L_b2:
    sub_144fd5630(a1, a2, (uint32_t)v1, v2, v3);
    return;
}
