#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d1800.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d210.h"
#include "americas/src/sub_story/game/text/text_1444d1860.h"

float sub_1444d1800(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1444d1800_32 *v3;
    struct s_1444d1800_33 *v4;

    if (a1 == 0) {
        v1 = 0xbf800000;
    } else {
        v2 = sub_1444d1860(a2);
        v3 = (struct s_1444d1800_32 *)sub_141f7d210(a1, (uint32_t)v2);
        if (v3 == NULL) {
            v1 = 0xbf800000;
        } else {
            v4 = (struct s_1444d1800_33 *)v3->f0x18_64;
            if (v4 == NULL) {
                v1 = 0xbf800000;
            } else {
                v1 = v4->f0xd8_32;
            }
        }
    }
    return as_f32(v1);
}
