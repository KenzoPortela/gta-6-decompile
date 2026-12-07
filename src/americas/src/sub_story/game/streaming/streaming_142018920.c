#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142018920.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

int32_t sub_142018920(uint32_t a1)
{
    struct s_142018920_32 *v1;
    struct s_142018920_33 *v2;
    struct s_142018920_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_142018920_32 *)sub_144e40400(a1);
    if (v1 == NULL) {
        return 0xffff;
    }
    v2 = (struct s_142018920_33 *)v1->f0x0_64;
    if (v2->f0x40_16 != 1) {
        return 0xffff;
    }
    v3 = *(ptr_u *)v2->f0x38_64;
    if (v3 == NULL || v3->f0xc_32 != 0 || v3->f0x80_8 != 1) {
        v4 = 0xffff;
    } else {
        v5 = sub_144ed1510(v1->f0x8_32);
        if (v5 == 0) {
            v4 = 0xffff;
        } else {
            v4 = *(uint32_u *)(v5 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748);
        }
    }
    return v4;
}
