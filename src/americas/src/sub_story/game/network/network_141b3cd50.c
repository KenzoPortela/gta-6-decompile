#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3cd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t sub_141b3cd50(struct s_14522cfc0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_14546d520_0 *v4;
    uint8_t local_78[32];
    uint8_t local_58[56];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)sub_14522cfa0(a1, local_58, 6);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(local_78 + (v2 << 3) + 32);
        if (v4 == NULL) goto continue_b6;
        v5 = (uint32_t)sub_1401e85d0(v4);
        if (v5 > 10 || !(((uint32_t)1157 >> (v5 & 0x1f)) & 1)) {
            v3 = v3 + 1;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v1 != v2);
    return v3;
}
