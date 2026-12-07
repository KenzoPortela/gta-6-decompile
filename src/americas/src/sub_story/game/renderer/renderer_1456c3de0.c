#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3de0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407e2bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456c3de0(struct s_1456c3de0_0 *a1)
{
    struct s_1456c3de0_32 *v1;
    struct s_1456c3de0_33 *v2;
    uint64_t v3;
    uint8_t local_18[16];

    v1 = (struct s_1456c3de0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_1456c3de0_33 *)v1->f0xb010_64;
        if (v2 != NULL) {
            *(uint128_t *)local_18 = 0;
            sub_1414a5530(v2->f0x10_32, (void *)a1 + 32, local_18, 0xffffffff);
            sub_1407b0760(local_18);
            v3 = *(uint64_u *)&local_18[8];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
    }
    return;
}
