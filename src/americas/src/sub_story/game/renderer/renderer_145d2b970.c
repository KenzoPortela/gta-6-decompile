#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_145d2b970(struct s_145d2b970_0 *a1)
{
    uint64_t rsi;
    struct s_145d2b970_32 *v1;
    struct s_145d2b970_33 *v2;
    uint32_t v3;
    uint64_t local_428;

    v1 = (struct s_145d2b970_32 *)sub_140aaaec0(a1->f0x20_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_145d2b970_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)v2->f0x1c8_32 < 1) {
        return v3;
    }
    if ((uint8_t)sub_144ead9e0(v2->f0x264_32) != 0) {
        local_428 = 256;
        sub_1430d55e0(&local_428, v1, 0xa49bbd43);
        sub_1430d55e0(&local_428, v1, 0xb35aba83);
        sub_1430d55e0(&local_428, v1, 0x3ec3bb37);
        sub_1430d55e0(&local_428, v1, 0xafce3373);
        sub_1430d55e0(&local_428, v1, 0x52ea8fa);
        sub_1430d55e0(&local_428, v1, 0xb409b89d);
        if ((uint8_t)sub_1430d5790(a1, &local_428, v1) != 0) {
            return v3;
        }
    }
    return 0;
}
