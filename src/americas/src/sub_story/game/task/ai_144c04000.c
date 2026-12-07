#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c04000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_144c04000(struct s_140a60be0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_144c04000_32 *v2;
    struct s_144dd33e0_1 *v3;
    uint32_t v4;
    struct s_144dd3550_0 *v5;
    struct s_142a94950_0 *v6;
    uint8_t local_38[16];
    uint8_t local_28[12];

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)sub_140a60af0(a1, 8);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_140194450(sub_144ddb100(0), a2, local_38) == 0) {
        return;
    }
    v2 = *(ptr_u *)local_38;
    v3 = *(ptr_u *)&local_38[8];
    v4 = (uint32_t)sub_144dd3460(v2, v3);
    if (v4 == 30) {
        if (((v2 != NULL) & (uint8_t)sub_144dd33e0(v2, v3, 30, 0)) != 1 || v2->f0xe_8 != 1) {
            return;
        }
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v2->f0xf_32, local_28);
        v2 = (struct s_144c04000_32 *)sub_144dd3550(v5, *(uint32_u *)local_28, 31);
    } else {
        if (v4 != 31) {
            return;
        }
        if ((uint8_t)sub_144dd33e0(v2, v3, 31, 0) == 0) {
            return;
        }
    }
    if (v2 != NULL) {
        v6 = (struct s_142a94950_0 *)VCALL(v1, 9)(v1);
        if (v6 != NULL) {
            *(ptr_u *)local_28 = (void *)&g_1466e5690;
            *(uint32_u *)&local_28[8] = 0;
            sub_142a94950(v6, v2, 1, 1, local_28);
        }
    }
    return;
}
