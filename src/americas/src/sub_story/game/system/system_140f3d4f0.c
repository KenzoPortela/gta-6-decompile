#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3d4f0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/system/system_140f3d620.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

int8_t sub_140f3d4f0(struct s_140f3d620_0 *a1, uint8_t a2, struct s_140f3d4f0_2 *a3)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6;
    uint64_t v4;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[44];

    if (a3 == NULL) {
        return 0;
    }
    if ((a3->f0x18_8 & 1) != 0 && (a2 & 1) != 0) {
        return 1;
    }
    *(uint64_u *)&local_98[32] = 0;
    *(uint32_u *)&local_98[40] = 0;
    sub_140f3d620(a1, local_98);
    v1 = *(uint32_u *)&local_98[40];
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&local_98[32];
    v3 = v2;
    v4 = 0;
    do {
        sub_144dd3330(*(uint32_u *)v3, &local_ac);
        v5 = local_ac;
        *(uint128_t *)local_a8 = 0;
        if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v5, local_a8) != 0) {
            if ((uint8_t)sub_1450865c0(local_a8) == 0) {
                v6 = NULL;
            } else {
                v6 = *(ptr_u *)local_a8;
                if ((uint8_t)sub_144dd33e0(v6, *(uint64_u *)&local_a8[8], 28, 2) == 0) {
                    v6 = NULL;
                }
            }
        } else {
            v6 = NULL;
        }
        if (v6 == a3) {
            return *(uint8_t *)(v2 + v4 * 12 + 8) & 1;
        }
        v4 = v4 + 1;
        v3 = v3 + 12;
    } while (v1 != v4);
    return 0;
}
