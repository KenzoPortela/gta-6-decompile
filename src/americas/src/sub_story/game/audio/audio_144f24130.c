#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f24130.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_144f24230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_144f24130(void *a1, void *a2)
{
    struct s_144f24130_32 *v1;
    int32_t v2;
    void *v3, *v8, *v9;
    uint32_t v4, v5, v6, v7, v10, v12;
    struct s_144f24130_33 *v11;

    v1 = *(ptr_u *)&g_149e576c8;
    v2 = v1->f0xc_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x28_64;
        v4 = v1->f0x30_32;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v5 & 0xffffff;
            if ((~*(uint32_u *)(v3 + ((uint64_t)v7 << 2)) & v4) != 0) goto continue_b2;
            v8 = (void *)v1->f0x0_64;
            if (v8 == NULL) goto continue_b2;
            v9 = v8 + v7 * v1->f0x8_32;
            v10 = *(uint32_u *)(v9 + 160);
            if ((~v10 & 0x3fffff) == 0) goto continue_b2;
            if ((uint8_t)sub_144f24230(v10) == 0) goto continue_b2;
            if ((v_fcmp_ugt32x4(insert128(*(uint128_t *)(v9 + 96), (uint64_t)(*(uint128_u *)(v9 + 80) ^ u128(0x8000000080000000, 0x8000000080000000)), 64, 64) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v6 = v6 + 1;
                v11 = (struct s_144f24130_33 *)sub_144f97130(16);
                v11->f0x0_64 = (uint64_t)v9;
                v11->f0x8_64 = *(uint64_u *)a2;
                *(ptr_u *)a2 = v11;
            }
        continue_b2:
            v12 = v5 + 1;
            if ((uint32_t)v2 == v12) {
                return v6;
            }
            v5 = v12;
        }
    }
    return 0;
}
