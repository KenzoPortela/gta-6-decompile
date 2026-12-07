#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fb7d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_141fb7d10(struct s_141fb7d10_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint8_t v2;
    struct s_141fb7d10_33 *v3;
    struct s_141fb7d10_34 *v4;
    struct s_141fb7d10_32 *v5;
    uint32_t v6;

    v1 = a1->f0x18_32;
    if (v1 > 0) {
        v2 = a1->f0x14_8;
        v3 = (struct s_141fb7d10_33 *)sub_144f02e60(v2);
        if (v3 != NULL) {
            if (v3->f0x12e0_8 == a2) {
                a1->f0x14_8 = a2;
                return;
            }
        }
        a1->f0x18_32 = 2;
        v4 = (struct s_141fb7d10_34 *)sub_144f02e60(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_144e23ca0(v4->f0xe80_32, a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
                a1->f0x15_8 = v2;
                a1->f0x14_8 = a2;
                return;
            }
        }
        a1->f0x15_8 = a2;
    } else {
        a1->f0x18_32 = v1 + 1;
        *(uint8_t *)((void *)a1 + v1 + 20) = a2;
        v5 = (struct s_141fb7d10_32 *)sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v5 != NULL) {
            v6 = v5->f0x6118_32 | 0x80;
            v5->f0x6118_32 = v6;
            v5->f0x611d_8 = (v5->f0x611d_8 & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v6) != 0);
        }
    }
    return;
}
