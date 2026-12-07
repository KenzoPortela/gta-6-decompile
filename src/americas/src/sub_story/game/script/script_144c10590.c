#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144c10590(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1;
    struct s_141b118f0_1 *v2;
    struct s_141b118f0_0 *v3;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    local_1c = a1;
    local_20 = a3;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_141b118f0_1 *)sub_14526e340(local_18);
        if (v2 != NULL) {
            v3 = (struct s_141b118f0_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_1c);
            if (v3 != NULL) {
                sub_141b118f0(v3, v2, &local_20);
            }
        }
    }
    return;
}
