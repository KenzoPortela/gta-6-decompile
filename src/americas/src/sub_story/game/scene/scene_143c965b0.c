#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c965b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"

int32_t sub_143c965b0(struct s_143c965b0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14537e520(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if (a1 != NULL) {
            if ((uint8_t)sub_1406d3bd0(a1->f0x24_32, 0x4c539cd1) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

void sub_143c965f0(struct s_143c965f0_0 *a1)
{
    struct s_14049c360_0 *v1;

    v1 = (struct s_14049c360_0 *)a1->f0x6e68_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_143c965b0(v1) != 0) {
            sub_14049c360(v1, 0x4c539cd1);
            a1->f0x6dfc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}
