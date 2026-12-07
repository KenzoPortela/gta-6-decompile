#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26170.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_1418ab780.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_140d26170(struct s_140d26170_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a1->f0x2ee_8 == 0 || a1->f0x2ec_16 == 0) {
        if (a1->f0x2ea_8 != 0) {
            if (a1->f0x2e8_16 != 0) {
                local_60 = (uint64_t)sub_14369c7a0;
                sub_144dd57c0(local_58, a1, 0, &local_60, 8);
                *(ptr_u *)&local_58[24] = (void *)sub_14369c910;
                v1 = *(uint128_u *)local_58;
                v2 = *(uint64_u *)&local_58[24];
                *(uint64_u *)&local_38[16] = *(uint64_u *)&local_58[16];
                *(uint64_u *)&local_38[24] = v2;
                *(uint128_u *)local_38 = v1;
                v3 = a1->f0x2ea_8;
                *(uint16_u *)local_58 = a1->f0x2e8_16;
                *(uint8_t *)&local_58[2] = v3;
                *(uint8_t *)&local_58[3] = 0;
                sub_1418ab780(local_58, local_38);
                a1->f0x2ee_8 = a1->f0x2ea_8;
                a1->f0x2ec_16 = a1->f0x2e8_16;
                a1->f0x2ef_8 = 0;
            }
        }
    }
    return;
}
