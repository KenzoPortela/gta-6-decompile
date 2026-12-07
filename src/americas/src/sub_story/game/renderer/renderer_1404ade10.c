#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ade10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"

void sub_1404ade10(struct s_1452b8c20_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1452b8c20_3 *v1;
    uint64_t v2;
    bool v3;
    uint8_t local_40;
    uint64_t local_30;

    v1 = (struct s_1452b8c20_3 *)sub_144e6b070();
    if (a2 != 0) {
        if (a4 == 0) {
            v1 = *(ptr_u *)&g_1491aca00;
        } else {
            v1 = *(ptr_u *)&g_149188b78;
        }
    }
    v2 = sub_1452b8c10();
    v3 = v2 != 0;
    if ((uint8_t)a3 != 0) {
        local_30 = v2;
        local_40 = 1;
    } else {
        local_30 = v2;
        local_40 = 0;
    }
    sub_1452b8c20(a1, v3, &local_30, v1, 0, 0, 0, local_40);
    return;
}
