#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141951940.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/network/network_1419518a0.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t sub_141951940(struct s_141951940_0 *a1, void *a2, struct s_1448efca0_1 *a3, float a4, uint64_t a5)
{
    struct s_1448efca0_2 *v1;
    uint32_t v2, v5;
    struct s_141951940_33 *v3;
    struct s_1448efca0_1 *v4;
    float v6, v8, v9, v12;
    int64_t v7;
    uint64_t v10;
    v256_t v11;
    uint32_t local_78;
    uint8_t local_74[12];

    v1 = (struct s_1448efca0_2 *)a5;
    if (*(float_u *)a2 > 0.0f) {
        *(uint32_u *)local_74 = 0xbf800000;
        if ((uint8_t)sub_1448efca0(a1, a3, v1, local_74) != 0) {
            v2 = *(uint32_u *)local_74;
        } else {
            v2 = 0xbf800000;
        }
        *(uint32_u *)a2 = v2;
    }
    v3 = *(ptr_u *)(sub_144f62370(*(uint64_u *)(a1->f0x3b30_64 + 8)) + 144);
    if ((int32_t)v3->f0x690_32 > 0) {
        v4 = (void *)v3 + 1360;
        *(ptr_u *)&local_74[4] = v4;
        v5 = 0xffffffff;
        v6 = -1.0f;
        v7 = 0;
        do {
            local_78 = 0xbf800000;
            if ((uint8_t)sub_1448efca0(a1, v4, v1, &local_78) == 0) goto continue_b10;
            v8 = as_f32(local_78);
            if (v8 > v6) {
                v5 = v7;
                v6 = v8;
            }
        continue_b10:
            v7 = v7 + 1;
            v4 = (void *)v4 + 64;
        } while (v7 < (int32_t)v3->f0x690_32);
        v9 = *(float_u *)a2;
        if (((v6 > v9) & ((int32_t)v5 > -1)) == 0) {
            v6 = v9;
        } else {
            v10 = *(uint64_u *)&local_74[4] + ((uint64_t)v5 << 6);
            v11 = *(v256_u *)(v10 + 32);
            *(v256_u *)a3 = *(v256_u *)v10;
            *(v256_u *)((void *)a3 + 32) = v11;
            *(float_u *)a2 = v6;
        }
    } else {
        v6 = *(float_u *)a2;
    }
    v12 = f32_fma(a4, -0.2f, 0.5f);
    return v6 > as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(100.0f, v12)));
}
