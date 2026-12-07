#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140876250.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"

int32_t sub_140876250(struct s_140876250_0 *a1)
{
    struct s_140cc2840_0 *v1;
    struct s_140cc2840_2 *v2;
    uint32_t v3;
    uint8_t local_18[13];

    v1 = (struct s_140cc2840_0 *)a1->f0x40_64;
    if (v1 == NULL) {
        if (a1->f0x71_8 != 1) {
            v1 = (struct s_140cc2840_0 *)sub_14260c730(a1);
        } else {
            v1 = (struct s_140cc2840_0 *)sub_142608bc0();
        }
        a1->f0x40_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
    }
    if (a1->f0x50_64 == 0) {
        *(uint64_u *)local_18 = 0;
        *(uint32_u *)&local_18[8] = 4095;
        *(uint8_t *)&local_18[12] = *(uint8_t *)((void *)a1 + ((uint64_t)((a1->f0x6e_8 & 2) == 0) << 2) + 40);
        v2 = (struct s_140cc2840_2 *)sub_140cc2840(v1, local_18, 0);
        a1->f0x50_64 = (uint64_t)v2;
        if (v2 == NULL) {
            sub_1408764b0(a1);
            return 0;
        }
    }
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_14260c950(1);
    return v3;
}
