#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141980ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void sub_141980ca0(struct s_141980ca0_0 *a1)
{
    struct s_141980ca0_33 *v1;
    struct s_141980ca0_34 *v2;
    uint32_t v3;

    v1 = (struct s_141980ca0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x160_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_141980ca0_34 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            if (v2->f0x2a70_8 == 1) {
                if ((int32_t)v2->f0x2a20_32 < 0 || v2->f0x2a28_8 == 1) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v2 + 0x2a30))) & 7) == 0 || (int32_t)v2->f0x2a4c_32 < 0 || (int32_t)v2->f0x2a44_32 < 0 || v2->f0x2a50_8 == 1) {
                        v2->f0x2a70_16 = 256;
                    }
                }
            }
        }
    }
    a1->f0x136_8 = 0;
    v3 = *(uint32_u *)&g_14abbef40;
    a1->f0x124_32 = v3;
    a1->f0x11c_32 = v3;
    return;
}
