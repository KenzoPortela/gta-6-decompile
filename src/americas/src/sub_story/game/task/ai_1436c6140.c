#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/task/ai_1436c6120.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

uint64_t sub_1436c6140(struct s_1436c6140_0 *a1)
{
    struct s_1436c6140_33 *v1;
    struct s_1439a4d80_2 *v2;
    struct s_140fb21f0_0 *v3;
    uint64_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1436c6140_33 *)sub_145226dc0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1439a4d80_2 *)a1->f0x38_64;
    if ((uint8_t)sub_1439a4d80(v1->f0x8_64, v1->f0x680_32, v2) != 0) {
        v3 = *(ptr_u *)&g_14ab769a0;
        if (v3 != NULL) {
            local_48 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_48, local_28);
            v4 = sub_140fb21f0(v3, local_28);
            if ((uint8_t)v4 != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_58, local_38);
            v5 = sub_140fb21f0(v3, local_38);
            return v5;
        }
    }
    return 0;
}
