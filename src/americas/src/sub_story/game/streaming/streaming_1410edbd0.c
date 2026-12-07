#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1410edbd0(struct s_1410edbd0_0 *a1)
{
    struct s_1410ec390_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;
    struct s_1410edbd0_32 *v5;
    uint128_t local_38;
    uint8_t local_28[16];

    if ((int8_t)a1->f0xa31_8 < 0) {
        return 0;
    }
    v1 = (struct s_1410ec390_0 *)a1->f0x10_64;
    v2 = sub_1410ec380(v1);
    if (v2 != 0) {
        local_38 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_38, local_28);
        v2 = sub_140d4a3f0(v2, local_28);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 16))) & 7) != 0) {
            v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
            v4 = ~(uint8_t)v3;
            if ((v4 & 7) != 0) {
                return 0;
            }
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
        }
    }
    if ((a1->f0xb6c_8 & 4) != 0) {
        return 1;
    }
    v5 = (struct s_1410edbd0_32 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    return (v5->f0xff_8 & 4) >> 2;
}
