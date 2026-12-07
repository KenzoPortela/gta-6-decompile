#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1436832c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/task/ai_14363e1c0.h"
#include "americas/src/sub_story/game/peds/peds_1436539d0.h"
#include "americas/src/sub_story/game/peds/peds_143653a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436832c0(struct s_1436832c0_0 *a1, struct s_1436832c0_1 *a2)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint64_t v3, v6;

    if (a2 == NULL) {
        if (sub_14363e370(a1->f0xac_32, a1->f0xb0_64, *(uint64_u *)8) != 0) {
            sub_1436539d0(a1); return;
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 0x674959ec)   == 0) {
            return;
        }
        v1 = a1->f0xac_32;
        v2 = (void *)a1->f0xb0_64;
        if (sub_14363e370(v1, v2, a2->f0x8_64) != 0) {
            sub_143653a40(v1, v2, a2); return;
        }
        if (v1 != a1->f0xa8_32) {
            v3 = v1;
        } else {
            v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            v2 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
            v5 = a1->f0xac_32;
            if (v5 != 0) {
                memcpy(v2, a1->f0xb0_64, (uint64_t)v5 << 3);
            }
            v6 = a1->f0xb0_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0xb0_64 = (uint64_t)v2;
            a1->f0xa8_32 = v4;
            v3 = a1->f0xac_32;
        }
        a1->f0xac_32 = v3 + 1;
        *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    }
    return;
}
