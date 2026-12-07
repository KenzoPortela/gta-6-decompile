#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aabef0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"

void sub_144aabef0(void *a1, struct s_144aabef0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (void *)sub_140d35050(local_20);
        if (v3 != NULL) {
            VCALL(v3, 138)(v3, a1, a3); return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
