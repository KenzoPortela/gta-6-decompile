#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/script/script_1429e0cb0.h"
#include "americas/src/sub_story/game/network/network_14512aea0.h"

void sub_143eaf4e0(struct s_143eaf4e0_0 *a1, uint32_t a2)
{
    struct s_14512aea0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = (struct s_14512aea0_0 *)sub_1429e0cb0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14512aea0(v1, local_28, 2);
        v2 = *(uint64_u *)local_28;
        if (v2 == 0) {
            sub_140445690(v1, local_28);
            v2 = *(uint64_u *)local_28;
        }
    }
    v3 = *(uint64_u *)&local_28[8];
    a1->f0x0_32 = v2;
    a1->f0x4_32 = (uint32_t)(v2 >> 32);
    a1->f0x8_32 = v3;
    a1->f0xc_32 = (uint32_t)(v3 >> 32);
    return;
}
