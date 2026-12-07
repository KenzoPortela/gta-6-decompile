#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void sub_140193ed0(struct s_140193ed0_0 *a1, struct s_140193ed0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    int32_t v4;
    uint8_t local_48[16];
    uint128_t local_30;

    *(uint128_t *)local_48 = *(uint128_u *)a1;
    v1 = *(uint64_u *)local_48;
    for (;;) {
        v2 = *(uint32_u *)&local_48[8];
        a2->f0x0_64 = v1;
        a2->f0x8_32 = v2;
        if (v1 != 0) {
            if ((int16_t)sub_1451e8ce0(a2) >= 0) break;
        }
        sub_14505ef20(local_48, &local_30);
        *(uint128_t *)local_48 = local_30;
        v1 = *(uint64_u *)local_48;
        if (v1 == 0) {
            v3 = (void *)a1->f0x0_64;
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 30))(v3, a1->f0x8_32);
            if (v4 != -1) {
                v5 = (void *)a1->f0x0_64;
                VCALL(v5, 6)(v5, a2, 0);
                v6 = (void *)a2->f0x0_64;
                if (v4 < ((int32_t (*)(FD_ANYARGS))VCALL(v6, 30))(v6, a2->f0x8_32)) break;
            }
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0xffffffff;
            break;
        }
    }
    return;
}
