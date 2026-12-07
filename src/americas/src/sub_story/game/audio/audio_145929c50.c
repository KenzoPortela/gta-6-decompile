#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145929c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_1430119e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_145929c50(struct s_145929c50_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_145929c50_32 *v3;
    struct s_145929c50_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145929c50_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    if (as_f32((uint32_t)a2) >= 0.0f) {
        if (1.0f >= as_f32((uint32_t)a2)) {
            v4 = (struct s_145929c50_33 *)sub_1450572a0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_145929ce0(v4->f0xc4_32, v4->f0xc8_64, a2); return;
            }
        }
    }
    return;
}

void sub_145929ce0(uint32_t a1, struct s_145929ce0_1 *a2, uint128_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        do {
            sub_14004a980(a2, insert128(a3, as_u32(as_f32((uint32_t)a3) * a2->f0x0_f32), 0, 32));
            a2 = (void *)a2 + 20;
            v2 = v2 - 20;
        } while (v2 != 0);
    }
    return;
}
