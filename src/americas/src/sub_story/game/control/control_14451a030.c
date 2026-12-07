#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1430fd270.h"

int8_t sub_14451a030(struct s_14451a030_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1430fd270_0 *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1430fd270_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            *(uint32_u *)local_18 = 0xffffffff;
            if ((uint8_t)sub_1430fd270(v3, local_18) != 0) {
                v4 = *(uint32_u *)local_18;
                *(uint32_u *)a2 = v4;
                return 1;
            }
        }
    }
    return 0;
}
