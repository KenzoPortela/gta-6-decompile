#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141754cc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/script/script_140aeb720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141754cc0(uint64_t a1, void *a2, int32_t a3)
{
    struct s_141754cc0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9, v10, v11;
    struct s_141754cc0_33 *v6;
    uint8_t local_90[24];
    uint8_t local_78[56];

    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 != NULL) {
        sub_140004b40(&g_14ab7f9a0);
        sub_140004b40(&g_14ab7f9a0);
        v2 = v1->f0xa0c_32;
        sub_144d9dab0(&g_14ab7f9a0);
        if (v2 == 0) {
            v3 = 0;
            sub_144d9dab0(&g_14ab7f9a0);
            return v3;
        }
        v4 = (void *)v1 + 8;
        *(uint64_u *)&local_90[16] = a1;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + ((uint32_t)*(uint16_u *)((void *)v1 + (v5 << 1) + 2316) << 4) + 8);
            if (v6 == NULL || v6->f0x10_32 != 416) goto continue_b5;
            *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            VCALL(v6, 7)(v6, local_78, 56);
            if (*(uint64_u *)&local_78[48] != (uint64_t)a3) goto continue_b5;
            v7 = *(uint64_u *)local_78;
            v8 = *(uint64_u *)&local_78[8];
            *(uint64_u *)local_90 = v7;
            *(uint64_u *)&local_90[8] = v8;
            if (v7 == 0) {
                v3 = 0;
                sub_144d9dab0(&g_14ab7f9a0);
                return v3;
            }
            if (sub_140350170(local_90) != (uint64_t)a2) {
                v3 = 0;
                sub_144d9dab0(&g_14ab7f9a0);
                return v3;
            }
            v9 = *(uint64_u *)&local_78[32];
            v10 = *(uint64_u *)&local_78[40];
            *(uint64_u *)local_90 = v9;
            *(uint64_u *)&local_90[8] = v10;
            if (v9 == 0) {
                v11 = 0;
            } else {
                v11 = sub_140350170(local_90);
            }
            v3 = (a1 & 0xffffffffffffff00) | (uint8_t)(v11 == *(uint64_u *)&local_90[16]);
            sub_144d9dab0(&g_14ab7f9a0);
            return v3;
        continue_b5:
            v5 = v5 + 1;
            sub_140004b40(&g_14ab7f9a0);
            a1 = v1->f0xa0c_32;
            sub_144d9dab0(&g_14ab7f9a0);
        } while (v5 < a1);
        v3 = 0;
        sub_144d9dab0(&g_14ab7f9a0);
        return v3;
    }
    return 0;
}
