#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4c00.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/text/text_1410fbfb0.h"
#include "americas/src/sub_story/game/network/network_1418747f0.h"

uint64_t class_1461bd0c0::vf5(uint64_t a2, struct s_140063cc0_0 *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_18[6];

    v1 = (void *)sub_1418748a0(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(uint32_u *)local_18 = a3->f0x0_32;
        *(uint8_t *)&local_18[4] = a3->f0x4_8;
        *(uint8_t *)&local_18[5] = a3->f0x5_8;
        v2 = sub_1410fbfb0(v1, (uint32_t)a2, ((struct s_140063cc0_0 *)(local_18)));
    }
    return v2;
}
