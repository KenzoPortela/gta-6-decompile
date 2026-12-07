#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/peds/peds_1450ec560.h"
#include "americas/src/sub_story/game/system/system_145514f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_14011ca90(struct s_14011ca90_0 *a1, uint8_t a2, struct s_1421f8960_0 *a3)
{
    uint64_t v1, v3, v5;
    void *v2, *v6;
    uint32_t v4;

    if (a1 == NULL) {
        return;
    }
    if ((((a2 & 0xa) == 2) & (uint8_t)sub_1450ec630(a1)) != 1) {
        return;
    }
    sub_145514f10(a1);
    if (a1->f0xd49_8 == 1) {
        v1 = (uint64_t)*(uint32_u *)&g_14a210d10 << 4;
        v2 = (void *)g_14999e470 + v1;
        v3 = v1 + (uint64_t)g_14999e474;
        v4 = *(uint32_u *)v3;
        if (v4 == *(uint32_u *)v2) {
            sub_145761eb0(v2, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = *(uint32_u *)v3;
        } else {
            v5 = v4;
        }
        v6 = *(ptr_u *)(g_14999e478 + v1);
        *(uint32_u *)v3 = v5 + 1;
        *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a1;
        sub_143287e00(a1, a3); return;
    }
    return;
}
